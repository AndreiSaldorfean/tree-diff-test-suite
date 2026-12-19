# A move next to an unrelated edit

**Rules:** M1, C1

## What changed

`link_stats` moves to `diag.c` while `link_send`, which stays, gains a line.

## What tree-diff should show

`link_stats` as moved; `link_send` as modified, not moved.

## Expected

```expect
move link.c:25-31 -> diag.c:12-18
change modified link_send
```
