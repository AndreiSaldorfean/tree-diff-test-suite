# Two neighbouring functions move together

**Rules:** M1

## What changed

`ring_get` and `ring_used`, next to each other at the end of `ring.c`, move together into a new file, `ring_read.c`.

## What tree-diff should show

Both functions as moved, to the same place in `ring_read.c` (as one move or two).

## Expected

```expect
move ring.c:24-37 -> ring_read.c:5-18
```
