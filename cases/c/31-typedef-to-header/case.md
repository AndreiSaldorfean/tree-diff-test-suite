# A typedef struct moves to a header

**Rules:** M1

## What changed

`pid_sample_t`, a typedef of an anonymous struct, moves from `obd.c` to the end of `obd.h`.

## What tree-diff should show

The typedef as moved.

## Expected

```expect
move obd.c:5-10 -> obd.h:11-16
```
