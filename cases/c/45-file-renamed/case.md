# A file is renamed, nothing else

**Rules:** R2

## What changed

`link.c` is renamed `transport.c`. Its content does not change.

## What tree-diff should show

One renamed file, all its lines unchanged; no moves.

## Expected

```expect
none
file renamed link.c -> transport.c
lines eq new transport.c:1-36
```
