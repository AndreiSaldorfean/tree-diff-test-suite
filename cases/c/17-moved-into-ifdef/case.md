# A function moves into an #ifdef

**Rules:** M1, M4

## What changed

A function moves to another file, inside a new `#ifdef`.

## What tree-diff should show

The function as moved; the `#ifdef` lines are new code.

## Expected

```expect
move link.c:14-25 -> util.c:15-26
```
