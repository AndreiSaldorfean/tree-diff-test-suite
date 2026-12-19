# A function gains a parameter

**Rules:** C6

## What changed

`link_send` gains a `timeout_ms` parameter and passes it on to `uart_write_timeout`.

## What tree-diff should show

`link_send` as modified (the same function, not a new one); no moves.

## Expected

```expect
none
change modified link_send
unchanged link_recv
lines chg new link.c:14
```
