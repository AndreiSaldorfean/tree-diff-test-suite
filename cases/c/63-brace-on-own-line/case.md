# A brace moves to its own line

**Rules:** C4

## What changed

In `ring_put`, `if (next == r->tail) {` puts its brace on the next line.

## What tree-diff should show

Those lines as re-flowed (`fmt`); `ring_put` as `formatting`; no moves.

## Expected

```expect
none
change formatting ring_put
lines fmt new ring.c:16-17
```
