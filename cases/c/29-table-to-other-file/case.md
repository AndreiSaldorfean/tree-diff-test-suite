# A lookup table moves to another file

**Rules:** M6

## What changed

The global `pid_table` (eight rows) moves from `obd.c` into a new file, `pids.c`.

## What tree-diff should show

The whole table as moved, though it is a global, not a function.

## Expected

```expect
move obd.c:5-14 -> pids.c:3-12
```
