# Spaces change inside two lines

**Rules:** C2

## What changed

Two lines of `ring_put` get different spacing (`( r->head+1 )`, `r->mem[ r->head ]   =`). The tokens are the same.

## What tree-diff should show

Those two lines as whitespace-only (`ws`); `ring_put` as `formatting`, not modified.

## Expected

```expect
none
change formatting ring_put
lines ws new ring.c:15
lines ws new ring.c:19
```
