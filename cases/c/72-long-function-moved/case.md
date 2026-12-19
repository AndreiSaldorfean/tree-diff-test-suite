# A 43-line state machine moves

**Rules:** M1, M9

## What changed

`iso9141_step`, a 43-line `switch` with many look-alike lines (`break;`, `k->deadline_ms = ...`), moves from `obd.c` to `iso9141.c`.

## What tree-diff should show

The whole function as one move, not cut into pieces.

## Expected

```expect
move obd.c:18-60 -> iso9141.c:10-52
change moved iso9141_step
```
