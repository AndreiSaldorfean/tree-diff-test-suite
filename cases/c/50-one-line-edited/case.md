# One line of one function changes

**Rules:** C1

## What changed

In `ring_put`, `return -ENOSPC;` becomes `return -EOVERFLOW;`.

## What tree-diff should show

`ring_put` as modified, that one line changed on both sides; the other functions not listed.

## Expected

```expect
none
change modified ring_put
unchanged ring_init
unchanged ring_get
unchanged ring_used
lines chg old ring.c:17
lines chg new ring.c:17
lines eq new ring.c:18-22
```
