# A function is added

**Rules:** C5

## What changed

`ring_clear` is added between `ring_get` and `ring_used`.

## What tree-diff should show

`ring_clear` as added, its lines as changed (new side only); the other functions not listed; no moves.

## Expected

```expect
none
change added ring_clear
unchanged ring_get
unchanged ring_used
lines chg new ring.c:34-38
```
