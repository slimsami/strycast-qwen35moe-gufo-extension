# Qwen3.6 35B-A3B benchmarks (strycast_qwen35moe 0.6.2)

Stock Gufo v0.44.0 with the strycast_qwen35moe 0.6.2 extension on AMD Strix Halo
`gfx1151`, 128 GB unified memory. Unsloth UD-Q4_K_XL and UD-Q8_K_XL targets,
the DFlash2 Q8_0 draft and each target's own MTP head. HTTP, greedy, thinking off.

<!-- bench:single-ar-q4 -->
| Depth (tokens) | Gufo Prefill (tok/s) | llama.cpp Prefill (tok/s) | Gain | Gufo Decode (tok/s) | llama.cpp Decode (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0 | 3,462.02 | TODO | TODO | 60.89 | TODO | TODO |
| 4,096 | 3,208.05 | TODO | TODO | 59.12 | TODO | TODO |
| 8,192 | 2,939.65 | TODO | TODO | 58.16 | TODO | TODO |
| 16,384 | 2,550.15 | TODO | TODO | 55.87 | TODO | TODO |
| 32,768 | 2,018.56 | TODO | TODO | 51.77 | TODO | TODO |
| 65,536 | 1,437.95 | TODO | TODO | 45.01 | TODO | TODO |
<!-- /bench -->

<!-- bench:single-drafter-q4 -->
| Qwen3.6 35B-A3B UD-Q4_K_XL DFlash2<br>Depth (tokens) | Gufo pp (tok/s) | llama.cpp pp (tok/s) | Gain pp | Gufo tg mixed (tok/s) | llama.cpp tg mixed (tok/s) | Gain mixed | Gufo tg repetitive (tok/s) | llama.cpp tg repetitive (tok/s) | Gain repetitive |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0 | 3193.23 | TODO | TODO | 96.42 | TODO | TODO | 264.64 | TODO | TODO |
| 4,096 | 2889.86 | TODO | TODO | 81.20 | TODO | TODO | 246.67 | TODO | TODO |
| 8,192 | 2673.25 | TODO | TODO | 86.57 | TODO | TODO | 229.64 | TODO | TODO |
| 16,384 | 2357.92 | TODO | TODO | 77.06 | TODO | TODO | 200.71 | TODO | TODO |
| 32,768 | 1874.49 | TODO | TODO | 71.29 | TODO | TODO | 205.71 | TODO | TODO |
| 65,536 | 1357.93 | TODO | TODO | 62.93 | TODO | TODO | 178.44 | TODO | TODO |
<!-- /bench -->

<!-- bench:single-drafter-mtp-q4 -->
| Depth (tokens) | Gufo Prefill (tok/s) | llama.cpp Prefill (tok/s) | Gain | Gufo Decode (tok/s) | llama.cpp Decode (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0 | 3,434.20 | TODO | TODO | 86.03 | TODO | TODO |
| 4,096 | 3,082.50 | TODO | TODO | 80.66 | TODO | TODO |
| 8,192 | 2,861.68 | TODO | TODO | 92.85 | TODO | TODO |
| 16,384 | 2,438.18 | TODO | TODO | 69.16 | TODO | TODO |
| 32,768 | 1,951.22 | TODO | TODO | 65.71 | TODO | TODO |
| 65,536 | 1,387.15 | TODO | TODO | 56.71 | TODO | TODO |
<!-- /bench -->

<!-- bench:multi-ar-q4 -->
| Qwen3.6 35B-A3B UD-Q4_K_XL AR<br>Users | Gufo AR (tok/s) | llama.cpp AR (tok/s) | Gain |
| ---: | ---: | ---: | ---: |
| 1 | 60.82 | TODO | TODO |
| 2 | 107.12 | TODO | TODO |
| 4 | 173.99 | TODO | TODO |
| 6 | 221.96 | TODO | TODO |
| 8 | 261.76 | TODO | TODO |
<!-- /bench -->

<!-- bench:multi-drafter-q4 -->
| Qwen3.6 35B-A3B UD-Q4_K_XL DFlash2<br>Users | Gufo mixed (tok/s) | llama.cpp mixed (tok/s) | Gain | Gufo repetitive (tok/s) | llama.cpp repetitive (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 1 | 87.18 | TODO | TODO | 258.67 | TODO | TODO |
| 2 | 126.82 | TODO | TODO | 222.55 | TODO | TODO |
| 4 | 182.85 | TODO | TODO | 241.72 | TODO | TODO |
| 6 | 191.03 | TODO | TODO | 253.73 | TODO | TODO |
| 8 | 215.44 | TODO | TODO | 299.21 | TODO | TODO |
<!-- /bench -->

<!-- bench:multi-drafter-mtp-q4 -->
| Qwen3.6 35B-A3B UD-Q4_K_XL MTP<br>Users | Gufo mixed (tok/s) | llama.cpp mixed (tok/s) | Gain | Gufo repetitive (tok/s) | llama.cpp repetitive (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 1 | 83.86 | TODO | TODO | 123.82 | TODO | TODO |
| 2 | 130.75 | TODO | TODO | 144.46 | TODO | TODO |
| 4 | 164.86 | TODO | TODO | 168.13 | TODO | TODO |
| 6 | 211.50 | TODO | TODO | 201.36 | TODO | TODO |
| 8 | 248.19 | TODO | TODO | 238.84 | TODO | TODO |
<!-- /bench -->

<!-- bench:memory-q4 -->
| Qwen3.6 35B-A3B UD-Q4_K_XL AR<br>Workload | Gufo GiB | llama.cpp GiB | Gain |
| --- | ---: | ---: | ---: |
| pp2048 + tg128 | 31.52 | TODO | TODO |
| 16K prefix, pp4096 + tg128 | 32.65 | TODO | TODO |
<!-- /bench -->

<!-- bench:single-ar-q8 -->
| Depth (tokens) | Gufo Prefill (tok/s) | llama.cpp Prefill (tok/s) | Gain | Gufo Decode (tok/s) | llama.cpp Decode (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0 | 2,980.70 | TODO | TODO | 52.07 | TODO | TODO |
| 4,096 | 2,811.10 | TODO | TODO | 50.79 | TODO | TODO |
| 8,192 | 2,606.78 | TODO | TODO | 50.05 | TODO | TODO |
| 16,384 | 2,304.83 | TODO | TODO | 48.45 | TODO | TODO |
| 32,768 | 1,868.62 | TODO | TODO | 45.20 | TODO | TODO |
| 65,536 | 1,359.74 | TODO | TODO | 39.97 | TODO | TODO |
<!-- /bench -->

<!-- bench:single-drafter-q8 -->
| Qwen3.6 35B-A3B UD-Q8_K_XL DFlash2<br>Depth (tokens) | Gufo pp (tok/s) | llama.cpp pp (tok/s) | Gain pp | Gufo tg mixed (tok/s) | llama.cpp tg mixed (tok/s) | Gain mixed | Gufo tg repetitive (tok/s) | llama.cpp tg repetitive (tok/s) | Gain repetitive |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0 | 2804.09 | TODO | TODO | 71.37 | TODO | TODO | 201.91 | TODO | TODO |
| 4,096 | 2561.63 | TODO | TODO | 60.92 | TODO | TODO | 190.86 | TODO | TODO |
| 8,192 | 2393.80 | TODO | TODO | 69.43 | TODO | TODO | 178.46 | TODO | TODO |
| 16,384 | 2136.06 | TODO | TODO | 62.07 | TODO | TODO | 159.70 | TODO | TODO |
| 32,768 | 1741.50 | TODO | TODO | 60.83 | TODO | TODO | 165.43 | TODO | TODO |
| 65,536 | 1301.28 | TODO | TODO | 59.64 | TODO | TODO | 136.26 | TODO | TODO |
<!-- /bench -->

<!-- bench:single-drafter-mtp-q8 -->
| Depth (tokens) | Gufo Prefill (tok/s) | llama.cpp Prefill (tok/s) | Gain | Gufo Decode (tok/s) | llama.cpp Decode (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0 | 2,984.48 | TODO | TODO | 67.72 | TODO | TODO |
| 4,096 | 2,699.27 | TODO | TODO | 64.59 | TODO | TODO |
| 8,192 | 2,532.50 | TODO | TODO | 59.96 | TODO | TODO |
| 16,384 | 2,245.06 | TODO | TODO | 60.97 | TODO | TODO |
| 32,768 | 1,817.41 | TODO | TODO | 57.67 | TODO | TODO |
| 65,536 | 1,309.32 | TODO | TODO | 47.84 | TODO | TODO |
<!-- /bench -->

<!-- bench:multi-ar-q8 -->
| Qwen3.6 35B-A3B UD-Q8_K_XL AR<br>Users | Gufo AR (tok/s) | llama.cpp AR (tok/s) | Gain |
| ---: | ---: | ---: | ---: |
| 1 | 52.03 | TODO | TODO |
| 2 | 90.77 | TODO | TODO |
| 4 | 154.29 | TODO | TODO |
| 6 | 198.95 | TODO | TODO |
| 8 | 234.84 | TODO | TODO |
<!-- /bench -->

<!-- bench:multi-drafter-q8 -->
| Qwen3.6 35B-A3B UD-Q8_K_XL DFlash2<br>Users | Gufo mixed (tok/s) | llama.cpp mixed (tok/s) | Gain | Gufo repetitive (tok/s) | llama.cpp repetitive (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 1 | 72.68 | TODO | TODO | 199.87 | TODO | TODO |
| 2 | 119.68 | TODO | TODO | 176.82 | TODO | TODO |
| 4 | 165.47 | TODO | TODO | 199.24 | TODO | TODO |
| 6 | 173.60 | TODO | TODO | 215.65 | TODO | TODO |
| 8 | 197.31 | TODO | TODO | 265.95 | TODO | TODO |
<!-- /bench -->

<!-- bench:multi-drafter-mtp-q8 -->
| Qwen3.6 35B-A3B UD-Q8_K_XL MTP<br>Users | Gufo mixed (tok/s) | llama.cpp mixed (tok/s) | Gain | Gufo repetitive (tok/s) | llama.cpp repetitive (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 1 | 65.13 | TODO | TODO | 98.45 | TODO | TODO |
| 2 | 107.51 | TODO | TODO | 121.76 | TODO | TODO |
| 4 | 149.28 | TODO | TODO | 147.59 | TODO | TODO |
| 6 | 190.16 | TODO | TODO | 176.87 | TODO | TODO |
| 8 | 222.67 | TODO | TODO | 222.65 | TODO | TODO |
<!-- /bench -->

<!-- bench:memory-q8 -->
| Qwen3.6 35B-A3B UD-Q8_K_XL AR<br>Workload | Gufo GiB | llama.cpp GiB | Gain |
| --- | ---: | ---: | ---: |
| pp2048 + tg128 | 46.65 | TODO | TODO |
| 16K prefix, pp4096 + tg128 | 47.78 | TODO | TODO |
<!-- /bench -->

<!-- bench:loading -->
| Qwen3.6 35B-A3B<br>Target | Gufo ready (s) | llama.cpp ready (s) | Gain |
| --- | ---: | ---: | ---: |
| UD-Q4_K_XL | 10.66 | TODO | TODO |
| UD-Q8_K_XL | 17.30 | TODO | TODO |
<!-- /bench -->
