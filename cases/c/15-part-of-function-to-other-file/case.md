# A loop moves into a new function in another file

**Rules:** M5, F1

## What changed

The loop at the end of `report()` moves into a new function, `print_dtcs`, in `print.c`.

## What tree-diff should show

The loop as moved, and `print_dtcs` as extracted from `report`.

## Expected

```expect
move report.c:9-14 -> print.c:7-12
fragment extracted report -> print_dtcs
```
