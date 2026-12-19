# A loop moves into the next function

**Rules:** M5

## What changed

The loop at the end of `read_status` moves into `count_codes`, the function below it, which also changes how it counts `nconfirmed`.

## What tree-diff should show

The seven lines of the loop as moved, from `read_status` to `count_codes`.

## Expected

```expect
move status.c:9-15 -> status.c:14-20
```
