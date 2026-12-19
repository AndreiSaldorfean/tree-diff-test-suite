# An enum moves to a header

**Rules:** M1

## What changed

`enum link_state` moves from `link.c` into `link.h`, above the struct that uses it.

## What tree-diff should show

The enum as moved.

## Expected

```expect
move link.c:5-10 -> link.h:8-13
change moved link_state
```
