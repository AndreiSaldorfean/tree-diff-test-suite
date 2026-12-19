# A #define's value changes

**Rules:** C7

## What changed

`LINK_TIMEOUT_MS` goes from 150 to 300.

## What tree-diff should show

A top-level change in `link.c`, on that line; the functions not listed; no moves.

## Expected

```expect
none
change toplevel link.c
unchanged link_init
unchanged link_send
lines chg new link.c:6
lines eq new link.c:5
```
