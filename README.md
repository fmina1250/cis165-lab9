# Lab 9: Loops, Largest and Smallest Values

## Course Section
- Section: CIS-165-W198

## Plan (Before Coding)
- **Inputs / Starting Data:** Read a sequence of integers from standard input (`cin`) until the sentinel value `-99` is entered.
- **Variables & Constants:** Use `SENTINEL` (`-99`) as a named constant, `current_value` for each read integer, `smallest` and `largest` to track extrema, and `has_data` to track whether at least one valid number was entered.
- **Calculations / Comparisons & Checks:** Loop while input succeeds and `current_value != SENTINEL`. On the first valid entry (`!has_data`), set both `smallest` and `largest` to `current_value` and mark `has_data = true`. On subsequent valid entries, update `smallest` if `current_value < smallest` and update `largest` if `current_value > largest`. The smallest and largest values are stored in their respective variables and displayed with clear labels after the loop finishes.
- **Expected Output:** If no data values precede `-99`, print a clear no-data message. Otherwise, print clearly labeled smallest and largest values.

## Compile and Run Instructions
Compile with C++17 and warnings enabled:

```bash
g++ -std=c++17 -Wall -Wextra min_max.cpp -o min_max
./min_max or .\min_max
```


## Test Results

| Test / Data | Expected Result | Actual Output | Match? | Notes / Fixes |
| :--- | :--- | :--- | :--- | :--- |
| `8, 3, 12, -99` | Smallest `3`; largest `12` | Smallest value: `3`, Largest value: `12` | Yes | Tested mixed positive integers |
| `-8, -3, -12, -99` | Smallest `-12`; largest `-3` (sentinel excluded) | Smallest value: `-12`, Largest value: `-3` | Yes | Verified negative values and sentinel exclusion |
| `5, -99` | Smallest `5`; largest `5` | Smallest value: `5`, Largest value: `5` | Yes | Single-value series |
| `0, 0, -99` | Smallest `0`; largest `0` | Smallest value: `0`, Largest value: `0` | Yes | Zero-only series |
| `-99` | Clear no-data message | No data values were entered. | Yes | Immediate sentinel entry |
| `25, -4, 0, 19, -4, -99` *(Additional test)* | Smallest `-4`; largest `25` | Smallest value: `-4`, Largest value: `25` | Yes | Checks duplicate minimums, zero mixed with negatives/positives, and out-of-order extrema |


## Code Explanation

- **Loop trace & extrema initialization/updates:** Using `8, 3, 12, -99`: `has_data` starts `false`. Reading `8` triggers initialization (`smallest = 8`, `largest = 8`, `has_data = true`). Reading `3` updates `smallest` to `3` (`3 < 8`). Reading `12` updates `largest` to `12` (`12 > 8`). Reading `-99` ends the loop.
- **Keeping `-99` out of calculations:** The `while` condition checks `current_value != SENTINEL` immediately after reading each integer, so `-99` exits the loop before any initialization or comparison runs.
- **Why initializing both extrema to `0` is wrong:** If all inputs are positive (e.g., `5, -99`), initializing `smallest = 0` would falsely report `0` as the smallest value; if all inputs are negative (e.g., `-8, -3, -12, -99`), initializing `largest = 0` would falsely report `0` instead of `-3`.
- **Distinguishing an empty series from a series containing zero:** The `has_data` boolean only becomes `true` when a non-sentinel value enters the loop. If `-99` is entered first, `has_data` stays `false` and prints the no-data message; if `0` is entered before `-99`, `has_data` becomes `true` and `0` is tracked as valid data.