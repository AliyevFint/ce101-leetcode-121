# CE101 — LeetCode 121

## Best Time to Buy and Sell Stock

Find the largest profit from buying once and selling on a later day. Return `0` if every legal trade breaks even or loses money. [Problem statement](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)

## Files

| File | Purpose |
| --- | --- |
| `original.c` | Starter program from the assignment handout |
| `optimized_time.c` | Single pass with the lowest earlier price and best profit |
| `optimized_space.c` | Two-loop version with a running best profit and no temporary array |
| `extra_tests.c` | Runs the two extra cases against any of the three implementations |
| `report.pdf` | Answers, trace, complexity comparison, test evidence, and AI disclosure |
| `screenshots/test_original.png` | Compilation and execution of the exact starter program |
| `screenshots/extra_tests.png` | Extra tests against all three implementations |

## Build and run with GCC

```sh
gcc -std=c99 -Wall -Wextra original.c -o original
gcc -std=c99 -Wall -Wextra optimized_time.c -o optimized_time
gcc -std=c99 -Wall -Wextra optimized_space.c -o optimized_space
./original
./optimized_time
./optimized_space
```

On Windows, use `.exe` on the output names and run, for example, `./original.exe` in PowerShell. Each standalone program should print `Test 1: 5` and `Test 2: 0`.

## Extra test cases

| Prices | Expected profit | Reason |
| --- | ---: | --- |
| `[9]` | 0 | One day gives no later day on which to sell. |
| `[9, 1, 6, 0, 4]` | 5 | Buying at `1` and selling at `6` earns `5`. Buying at the later `0` can earn `4`. |

The test driver calls the selected `maxProfit` directly. The first command renames the tested program's `main` in its object file so the test driver's `main` can be used. Repeat the first command with `optimized_time.c` or `optimized_space.c` to test the other implementations.

```sh
gcc -std=c99 -Wall -Wextra -Dmain=demo_main -c original.c -o tested.o
gcc -std=c99 -Wall -Wextra extra_tests.c tested.o -o extra_tests
./extra_tests
```

## Complexity

| Implementation | Worst-case time | Auxiliary space |
| --- | --- | --- |
| Original | O(n²) | O(n) |
| Optimized time | O(n) | O(1) |
| Optimized space | O(n²) | O(1) |
