# A helper is inlined into its caller

**Rules:** M5, F2

## What changed

`put_header`'s six lines are pasted into `send_frame`, its only caller, in place of the call; `put_header` is deleted. (Case 07 the other way round.)

## What tree-diff should show

The six lines as moved into `send_frame` (or `send_frame`'s signature as moved up: the same change; its `{` may go with it or line up with `put_header`'s), and `put_header` as inlined into `send_frame`.

## Expected

```expect
move frame.c:7-12 -> frame.c:7-12
or
move frame.c:15-16 -> frame.c:5-6
or
move frame.c:15-15 -> frame.c:5-5
fragment inlined put_header -> send_frame
```
