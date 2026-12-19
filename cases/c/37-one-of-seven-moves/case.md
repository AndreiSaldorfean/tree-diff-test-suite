# One of seven functions moves to the end

**Rules:** M2

## What changed

`ring.c` has seven functions. The second, `ring_empty`, moves to the end; the other six keep their order.

## What tree-diff should show

Only `ring_empty` as moved.

## Expected

```expect
move ring.c:13-16 -> ring.c:53-56
change moved-within ring_empty
unchanged ring_put
unchanged ring_peek
```
