# A function is deleted

**Rules:** C5

## What changed

`ring_used`, the last function of `ring.c`, is deleted.

## What tree-diff should show

`ring_used` as deleted, its lines as changed (old side only); no moves.

## Expected

```expect
none
change deleted ring_used
unchanged ring_get
lines chg old ring.c:34-37
```
