# #defines move to a header

**Rules:** M6

## What changed

A block of `#define`s moves from `obd.c` to `pids.h`.

## What tree-diff should show

The `#define` block as moved.

## Expected

```expect
move obd.c:5-9 -> pids.h:4-8
```
