# Two parts of a function become helpers in another file

**Rules:** M4, M5, F1

## What changed

`process_response` keeps its length check; its checksum part becomes `check_sum` and its decoding becomes `store_value`, both in a new file, `decode.c`. On the way, one line of the checksum loop is rewritten (`sum = (uint8_t)(sum + rsp[i]);`).

## What tree-diff should show

Both parts as moved to `decode.c` (the checksum part with its edit inside the move), and both helpers as extracted from `process_response`.

## Expected

```expect
move response.c:10-17 -> decode.c:7-14
move response.c:18-23 -> decode.c:20-25
fragment extracted process_response -> check_sum
fragment extracted process_response -> store_value
```
