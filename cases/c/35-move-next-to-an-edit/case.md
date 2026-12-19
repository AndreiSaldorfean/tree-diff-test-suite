# A function moves down past an edited one

**Rules:** M2, C1

## What changed

`frame_checksum` moves from the top of `link.c` to the bottom. `link_send`, one of the functions it jumps over, gains a line.

## What tree-diff should show

`frame_checksum` as moved; `link_send` as modified in place, not moved.

## Expected

```expect
move link.c:14-21 -> link.c:39-46
change modified link_send
unchanged link_recv
lines chg new link.c:22
```
