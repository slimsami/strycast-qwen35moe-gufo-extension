# Ornith 1.5 122B benchmarks (strycast_qwen35moe 0.6.2)

Stock Gufo v0.44.0 with the strycast_qwen35moe 0.6.2 extension on AMD Strix Halo
`gfx1151`, 128 GB unified memory. Ornith-1.5-122B Q4_K_M (ornith-ai) and its own
MTP layer. HTTP, greedy, thinking off.

## Single user, autoregressive

<!-- bench:single-ar-q4km -->
| Ornith 1.5 122B Q4_K_M AR<br>Depth (tokens) | Gufo pp (tok/s) | llama.cpp pp (tok/s) | Gain | Gufo tg (tok/s) | llama.cpp tg (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0 | 1098.20 | TODO | TODO | 29.93 | TODO | TODO |
| 4,096 | 1021.15 | TODO | TODO | 29.15 | TODO | TODO |
| 8,192 | 954.96 | TODO | TODO | 28.47 | TODO | TODO |
| 16,384 | 786.39 | TODO | TODO | 27.23 | TODO | TODO |
| 32,768 | 642.83 | TODO | TODO | 24.61 | TODO | TODO |
| 65,536 | 455.63 | TODO | TODO | 20.96 | TODO | TODO |
<!-- /bench -->

## Single user, MTP

<!-- bench:single-drafter-q4km -->
| Ornith 1.5 122B Q4_K_M MTP<br>Depth (tokens) | Gufo pp (tok/s) | Gufo tg mixed (tok/s) | llama.cpp AR tg mixed (tok/s) | Gain mixed | Gufo tg repetitive (tok/s) | llama.cpp AR tg repetitive (tok/s) | Gain repetitive |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0 | 1154.42 | 32.38 | TODO | TODO | 32.58 | TODO | TODO |
| 4,096 | 1032.56 | 31.38 | TODO | TODO | 28.60 | TODO | TODO |
| 8,192 | 966.60 | 32.94 | TODO | TODO | 35.30 | TODO | TODO |
| 16,384 | 862.65 | 27.68 | TODO | TODO | 33.17 | TODO | TODO |
| 32,768 | 711.53 | 26.14 | TODO | TODO | 22.81 | TODO | TODO |
| 65,536 | 522.71 | 20.73 | TODO | TODO | 19.97 | TODO | TODO |
<!-- /bench -->

## Multiple users, autoregressive

<!-- bench:multi-ar-q4km -->
| Ornith 1.5 122B Q4_K_M AR<br>Users | Gufo AR (tok/s) | llama.cpp AR (tok/s) | Gain |
| ---: | ---: | ---: | ---: |
| 1 | 29.91 | TODO | TODO |
| 2 | 51.63 | TODO | TODO |
| 4 | 81.11 | TODO | TODO |
| 6 | 93.34 | TODO | TODO |
| 8 | 101.51 | TODO | TODO |
<!-- /bench -->

## Multiple users, MTP

<!-- bench:multi-drafter-q4km -->
| Ornith 1.5 122B Q4_K_M MTP<br>Users | Gufo mixed (tok/s) | llama.cpp mixed (tok/s) | Gain | Gufo repetitive (tok/s) | llama.cpp repetitive (tok/s) | Gain |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 1 | 35.82 | TODO | TODO | 32.10 | TODO | TODO |
| 2 | 58.76 | TODO | TODO | 51.31 | TODO | TODO |
| 4 | 79.59 | TODO | TODO | 79.72 | TODO | TODO |
| 6 | 92.41 | TODO | TODO | 92.84 | TODO | TODO |
| 8 | 100.96 | TODO | TODO | 100.75 | TODO | TODO |
<!-- /bench -->

## Memory

<!-- bench:memory-q4km -->
| Ornith 1.5 122B Q4_K_M AR<br>Workload | Gufo GiB | llama.cpp GiB | Gain |
| --- | ---: | ---: | ---: |
| pp2048 + tg128 | 81.65 | TODO | TODO |
| 16K prefix, pp4096 + tg128 | 83.78 | TODO | TODO |
<!-- /bench -->

## Loading

<!-- bench:loading -->
| Ornith 1.5 122B<br>Target | Gufo ready (s) | llama.cpp ready (s) | Gain |
| --- | ---: | ---: | ---: |
| Q4_K_M | 31.41 | TODO | TODO |
<!-- /bench -->
