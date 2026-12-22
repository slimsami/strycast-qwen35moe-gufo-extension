# Qwen3.6 35B-A3B benchmarks (strycast_qwen35moe 0.6.0)

Stock Gufo v0.44.0 with the strycast_qwen35moe 0.6.0 extension on AMD Strix Halo
`gfx1151`, 128 GB unified memory. Unsloth UD-Q4_K_XL and UD-Q8_K_XL targets,
the DFlash2 Q8_0 draft and each target's own MTP head. HTTP, greedy, thinking off.

<!-- bench:single-ar-q4 -->
| Depth (tokens) | Gufo Prefill (tok/s) | llama.cpp Prefill (tok/s) | Gain | Gufo Decode (tok/s) | llama.cpp Decode (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0 | 3,463.51 | TODO | TODO | 60.87 | TODO | TODO |
| 4,096 | 3,189.76 | TODO | TODO | 59.30 | TODO | TODO |
| 8,192 | 2,932.19 | TODO | TODO | 58.11 | TODO | TODO |
| 16,384 | 2,556.08 | TODO | TODO | 55.89 | TODO | TODO |
| 32,768 | 2,022.79 | TODO | TODO | 51.69 | TODO | TODO |
| 65,536 | 1,438.87 | TODO | TODO | 44.95 | TODO | TODO |
<!-- /bench -->

<!-- bench:single-drafter-q4 -->
| Qwen3.6 35B-A3B UD-Q4_K_XL DFlash2<br>Depth (tokens) | Gufo pp (tok/s) | llama.cpp pp (tok/s) | Gain pp | Gufo tg mixed (tok/s) | llama.cpp tg mixed (tok/s) | Gain mixed | Gufo tg repetitive (tok/s) | llama.cpp tg repetitive (tok/s) | Gain repetitive |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0 | 3193.86 | TODO | TODO | 96.30 | TODO | TODO | 264.34 | TODO | TODO |
| 4,096 | 2891.85 | TODO | TODO | 80.97 | TODO | TODO | 246.65 | TODO | TODO |
| 8,192 | 2621.28 | TODO | TODO | 86.36 | TODO | TODO | 229.77 | TODO | TODO |
| 16,384 | 2356.88 | TODO | TODO | 76.94 | TODO | TODO | 200.66 | TODO | TODO |
| 32,768 | 1891.27 | TODO | TODO | 71.08 | TODO | TODO | 205.57 | TODO | TODO |
| 65,536 | 1361.42 | TODO | TODO | 62.88 | TODO | TODO | 178.49 | TODO | TODO |
<!-- /bench -->

<!-- bench:single-drafter-mtp-q4 -->
| Depth (tokens) | Gufo Prefill (tok/s) | llama.cpp Prefill (tok/s) | Gain | Gufo Decode (tok/s) | llama.cpp Decode (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0 | 3,445.76 | TODO | TODO | 85.97 | TODO | TODO |
| 4,096 | 3,080.44 | TODO | TODO | 80.88 | TODO | TODO |
| 8,192 | 2,850.78 | TODO | TODO | 92.91 | TODO | TODO |
| 16,384 | 2,431.64 | TODO | TODO | 69.18 | TODO | TODO |
| 32,768 | 1,947.43 | TODO | TODO | 65.65 | TODO | TODO |
| 65,536 | 1,384.54 | TODO | TODO | 56.83 | TODO | TODO |
<!-- /bench -->

<!-- bench:multi-ar-q4 -->
| Qwen3.6 35B-A3B UD-Q4_K_XL AR<br>Users | Gufo AR (tok/s) | llama.cpp AR (tok/s) | Gain |
| ---: | ---: | ---: | ---: |
| 1 | 60.87 | TODO | TODO |
| 2 | 107.06 | TODO | TODO |
| 4 | 173.94 | TODO | TODO |
| 6 | 222.21 | TODO | TODO |
| 8 | 261.84 | TODO | TODO |
<!-- /bench -->

<!-- bench:multi-drafter-q4 -->
| Qwen3.6 35B-A3B UD-Q4_K_XL DFlash2<br>Users | Gufo mixed (tok/s) | llama.cpp mixed (tok/s) | Gain | Gufo repetitive (tok/s) | llama.cpp repetitive (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 1 | 87.16 | TODO | TODO | 261.00 | TODO | TODO |
| 2 | 127.26 | TODO | TODO | 222.58 | TODO | TODO |
| 4 | 183.35 | TODO | TODO | 261.27 | TODO | TODO |
| 6 | 192.11 | TODO | TODO | 252.72 | TODO | TODO |
| 8 | 214.31 | TODO | TODO | 301.87 | TODO | TODO |
<!-- /bench -->

<!-- bench:multi-drafter-mtp-q4 -->
| Qwen3.6 35B-A3B UD-Q4_K_XL MTP<br>Users | Gufo mixed (tok/s) | llama.cpp mixed (tok/s) | Gain | Gufo repetitive (tok/s) | llama.cpp repetitive (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 1 | 83.91 | TODO | TODO | 123.80 | TODO | TODO |
| 2 | 130.61 | TODO | TODO | 146.18 | TODO | TODO |
| 4 | 167.75 | TODO | TODO | 159.25 | TODO | TODO |
| 6 | 211.11 | TODO | TODO | 204.78 | TODO | TODO |
| 8 | 246.38 | TODO | TODO | 235.91 | TODO | TODO |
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
| 0 | 2,997.56 | TODO | TODO | 52.04 | TODO | TODO |
| 4,096 | 2,738.73 | TODO | TODO | 50.79 | TODO | TODO |
| 8,192 | 2,505.40 | TODO | TODO | 49.77 | TODO | TODO |
| 16,384 | 2,282.17 | TODO | TODO | 48.40 | TODO | TODO |
| 32,768 | 1,847.83 | TODO | TODO | 45.17 | TODO | TODO |
| 65,536 | 1,343.00 | TODO | TODO | 39.98 | TODO | TODO |
<!-- /bench -->

<!-- bench:single-drafter-q8 -->
| Qwen3.6 35B-A3B UD-Q8_K_XL DFlash2<br>Depth (tokens) | Gufo pp (tok/s) | llama.cpp pp (tok/s) | Gain pp | Gufo tg mixed (tok/s) | llama.cpp tg mixed (tok/s) | Gain mixed | Gufo tg repetitive (tok/s) | llama.cpp tg repetitive (tok/s) | Gain repetitive |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0 | 2811.17 | TODO | TODO | 49.86 | TODO | TODO | 202.21 | TODO | TODO |
| 4,096 | 2550.89 | TODO | TODO | 60.77 | TODO | TODO | 145.71 | TODO | TODO |
| 8,192 | 2375.17 | TODO | TODO | 69.50 | TODO | TODO | 125.54 | TODO | TODO |
| 16,384 | 2089.50 | TODO | TODO | 60.98 | TODO | TODO | 159.43 | TODO | TODO |
| 32,768 | 1746.82 | TODO | TODO | 60.88 | TODO | TODO | 165.23 | TODO | TODO |
| 65,536 | 1293.74 | TODO | TODO | 59.66 | TODO | TODO | 136.03 | TODO | TODO |
<!-- /bench -->

<!-- bench:single-drafter-mtp-q8 -->
| Depth (tokens) | Gufo Prefill (tok/s) | llama.cpp Prefill (tok/s) | Gain | Gufo Decode (tok/s) | llama.cpp Decode (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0 | 2,963.02 | TODO | TODO | 68.01 | TODO | TODO |
| 4,096 | 2,673.14 | TODO | TODO | 64.54 | TODO | TODO |
| 8,192 | 2,490.98 | TODO | TODO | 59.93 | TODO | TODO |
| 16,384 | 1,979.97 | TODO | TODO | 60.51 | TODO | TODO |
| 32,768 | 1,795.67 | TODO | TODO | 57.67 | TODO | TODO |
| 65,536 | 1,307.69 | TODO | TODO | 47.83 | TODO | TODO |
<!-- /bench -->

<!-- bench:multi-ar-q8 -->
| Qwen3.6 35B-A3B UD-Q8_K_XL AR<br>Users | Gufo AR (tok/s) | llama.cpp AR (tok/s) | Gain |
| ---: | ---: | ---: | ---: |
| 1 | 52.04 | TODO | TODO |
| 2 | 91.10 | TODO | TODO |
| 4 | 154.15 | TODO | TODO |
| 6 | 199.17 | TODO | TODO |
| 8 | 234.68 | TODO | TODO |
<!-- /bench -->

<!-- bench:multi-drafter-q8 -->
| Qwen3.6 35B-A3B UD-Q8_K_XL DFlash2<br>Users | Gufo mixed (tok/s) | llama.cpp mixed (tok/s) | Gain | Gufo repetitive (tok/s) | llama.cpp repetitive (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 1 | 72.65 | TODO | TODO | 199.49 | TODO | TODO |
| 2 | 119.62 | TODO | TODO | 176.76 | TODO | TODO |
| 4 | 165.00 | TODO | TODO | 199.32 | TODO | TODO |
| 6 | 174.33 | TODO | TODO | 214.98 | TODO | TODO |
| 8 | 188.33 | TODO | TODO | 222.36 | TODO | TODO |
<!-- /bench -->

<!-- bench:multi-drafter-mtp-q8 -->
| Qwen3.6 35B-A3B UD-Q8_K_XL MTP<br>Users | Gufo mixed (tok/s) | llama.cpp mixed (tok/s) | Gain | Gufo repetitive (tok/s) | llama.cpp repetitive (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 1 | 65.09 | TODO | TODO | 98.37 | TODO | TODO |
| 2 | 107.12 | TODO | TODO | 122.98 | TODO | TODO |
| 4 | 147.23 | TODO | TODO | 147.50 | TODO | TODO |
| 6 | 191.20 | TODO | TODO | 175.59 | TODO | TODO |
| 8 | 222.81 | TODO | TODO | 207.80 | TODO | TODO |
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
| UD-Q4_K_XL | 10.82 | TODO | TODO |
| UD-Q8_K_XL | 17.13 | TODO | TODO |
<!-- /bench -->
