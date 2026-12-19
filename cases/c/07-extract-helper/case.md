# Code extracted into a helper

**Rules:** M5, F1

## What changed

Six lines of `send_frame` move into a new helper, `send_header`, below it. The two lines after them moving up is the same change, so that is accepted too.

## What tree-diff should show

The six lines as moved (or the two), and `send_header` as extracted from `send_frame`.

## Expected

```expect
move frame.c:7-12 -> frame.c:14-19
or
move frame.c:13-14 -> frame.c:8-9
fragment extracted send_frame -> send_header
```
