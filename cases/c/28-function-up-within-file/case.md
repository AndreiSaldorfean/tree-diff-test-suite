# A function moves up its file

**Rules:** M2

## What changed

`frame_checksum`, the last function of `link.c`, moves to the top, above `link_init`.

## What tree-diff should show

Only `frame_checksum` as moved: the three functions it jumped over stay where they are.

## Expected

```expect
move link.c:38-45 -> link.c:5-12
unchanged link_init
unchanged link_send
unchanged link_recv
```
