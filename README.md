# strycast-qwen35moe-gufo-extension

A [Gufo](https://github.com/gufo-org/gufo) extension that serves
**Qwen3.6-35B-A3B** and **Ornith 1.5 122B** (GGUF architecture `qwen35moe`) on
AMD Strix Halo (gfx1151), with MTP and DFlash2 speculative decoding, image
input and an optional 8-bit KV cache. It is the 35B runner from
[Strycast](https://github.com/slimsami/strycast) packaged as an external
extension, so stock Gufo can load it without a fork.

**Status: community extension, listed in Gufo's reviewed registry
([gufo-org/gufo-extension](https://github.com/gufo-org/gufo-extension)).** This
tree is generated from Strycast and built against the Gufo revision in
`GUFO_REVISION` (v0.44.0, extension API 0.3.122). Linux and ROCm only: the
providers need HIP.

## Install

With Gufo v0.44.0, installed with its SDK:

```sh
gufo extension install https://github.com/slimsami/strycast-qwen35moe-gufo-extension@<commit>
gufo extension list
```

Pin a commit or a Strycast release tag. `install` builds the module locally
with your Gufo's toolchain.

You can also build it into Gufo:

```sh
cmake --preset gpu-test -DGUFO_EXTENSION_DIRS=/absolute/path/to/strycast-qwen35moe-gufo-extension
cmake --build --preset gpu-test --target gufo --parallel
build/gpu-test/gufo diagnose --section extensions --json
```

`diagnose` should list the extension `strycast_qwen35moe` with provider
`qwen35moe` available. It only claims `gguf:qwen35moe`, so Gufo's own providers
are unaffected.

## Serve

```sh
gufo serve --sessions 4 llm --model Qwen3.6-35B-A3B-UD-Q4_K_XL.gguf --context 262144 \
  --speculative mtp --mtp-model Qwen3.6-35B-A3B-UD-Q4_K_XL.gguf --draft-tokens 2
```

For DFlash2, use `--speculative dflash2 --dflash-model
Qwen3.6-35B-A3B-DFlash2-Q8_0.gguf --draft-tokens 7 --draft-policy adaptive`.
Add `--kv-cache q8_0` to store the attention KV cache in 8 bits: about half
the KV memory (2.34 GiB less per session at 262K), the same quality, and
slightly faster decode at long context.

### Images

Both models take images in chat requests when their vision projector is given
with `--mmproj` or sits beside the model as `mmproj-BF16.gguf`: unsloth's
`mmproj-BF16.gguf` for Qwen3.6-35B-A3B, `mmproj-Ornith-1.5-122B-BF16.gguf` for
Ornith.

### Not supported

LoRA and steering adapters: both models are mixtures of experts, and the
runner rejects an adapter on them.

## Benchmarks

Measured with Gufo's model-bench on Strix Halo:
[`docs/bench/benchmarks.json`](docs/bench/benchmarks.json) (Qwen3.6-35B-A3B,
UD-Q4_K_XL and UD-Q8_K_XL, AR, DFlash2 and MTP) and
[`docs/bench/ornith/benchmarks.json`](docs/bench/ornith/benchmarks.json)
(Ornith 1.5 122B Q4_K_M, AR and MTP, one to eight users).

On Ornith, MTP (`--speculative mtp`, 2 draft tokens) gains little. With one
or two users at short contexts it decodes up to about 20% faster than plain
decoding (32.4 against 29.9 tok/s at depth 0); at 65,536 tokens or with four
or more users it is no faster, and in a few cells it is slightly slower
(repetitive text at 32,768 tokens: 22.8 against 24.6 tok/s). Serve Ornith
without `--speculative` unless your traffic is mostly one user at short
contexts. On the 35B, MTP and DFlash2 are clearly faster than plain decoding.

The supported GGUFs, memory use and benchmarks are in Strycast's
[35B guide](https://github.com/slimsami/strycast/tree/main/docs/models/qwen3.6-35b-a3b)
and [Ornith guide](https://github.com/slimsami/strycast/tree/main/docs/models/ornith-1.5-122b).

## Checked

Each port is checked on Strix Halo (ROCm 10.1) by installing the module into
stock Gufo with `gufo extension install` and comparing it with Strycast's own
build of the same code. For 0.5.0 (Gufo v0.42.0), the last such check, greedy
outputs were byte-identical to Strycast's at the same speed: 35B Q8 plain,
MTP, DFlash2 and `--kv-cache q8_0`, and Q4_K_M plain. Ornith 1.5 122B
aborted on its first request from about 0.4.0 to 0.6.1 (the quantized decode
route was built without its kernel); 0.6.2 fixes that, and Ornith was checked
on 0.6.2 with text and image prompts. The benchmarks above are runs of the
published code.

## How it is made

Strycast is the source. Its `tools/extension/qwen35moe/generate.sh` copies the
Qwen code, moves it to namespace `strycast`, and applies a few patches that
adapt Strycast's core API additions to Gufo's public extension API; see its
[README](https://github.com/slimsami/strycast/tree/staging/tools/extension/qwen35moe)
(added in slimsami/strycast#51). Strycast's CI builds the result as a module
against `GUFO_REVISION` and publishes it here after each Strycast release,
tagged with the release's tag. Changes belong in Strycast, not here.

## License

MIT, see `LICENSE`. Third-party notices are in `NOTICE` and `licenses/`.
