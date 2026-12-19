# A function moves and is edited in three places

**Rules:** M1, M4

## What changed

`link_recv` moves from `link.c` to `rx.c`. On the way it gains a `limit` variable, its loop condition uses it, and it gains a `stats_add_rx` call: three of its thirteen lines are new or changed.

## What tree-diff should show

The whole function as moved, the three edits shown inside the move.

## Expected

```expect
move link.c:25-36 -> rx.c:14-27
change moved link_recv
```
