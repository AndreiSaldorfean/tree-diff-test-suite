# A long call is split over three lines

**Rules:** C4

## What changed

The `uart_configure(...)` call in `link_open` is split over three lines. The tokens are the same.

## What tree-diff should show

The call as re-flowed (`fmt`) on both sides; `link_open` as `formatting`.

## Expected

```expect
none
change formatting link_open
lines fmt new link.c:16-18
lines fmt old link.c:16
```
