# An #include is added

**Rules:** C7

## What changed

`#include <errno.h>` is added at the top of `link.c`.

## What tree-diff should show

A top-level change, that one line added; the functions not listed; no moves.

## Expected

```expect
none
change toplevel link.c
unchanged link_init
unchanged link_send
lines chg new link.c:1
```
