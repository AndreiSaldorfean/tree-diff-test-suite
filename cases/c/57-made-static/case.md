# A function becomes static

**Rules:** C6

## What changed

`int link_send(...)` becomes `static int link_send(...)`.

## What tree-diff should show

`link_send` as modified; no moves.

## Expected

```expect
none
change modified link_send
unchanged link_init
```
