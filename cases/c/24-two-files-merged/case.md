# Two files merged into one

**Rules:** M1, M10

## What changed

`tx.c` and `rx.c` are deleted and their functions land in `io.c`. git may take one of them as renamed to `io.c`; then only the other one's function moved.

## What tree-diff should show

Both functions as moved, or only the one whose file git didn't pair with `io.c`.

## Expected

```expect
move tx.c:5-14 -> io.c:5-14
move rx.c:5-16 -> io.c:16-27
or
move tx.c:5-14 -> io.c:5-14
or
move rx.c:5-16 -> io.c:16-27
```
