# A file is renamed and one function edited

**Rules:** R2, C1

## What changed

`link.c` is renamed `transport.c`, and `link_send` in it gains a line.

## What tree-diff should show

One renamed file; `link_send` as modified; no moves.

## Expected

```expect
none
file renamed link.c -> transport.c
change modified link_send
unchanged link_recv
lines chg new transport.c:22
```
