# A function moves to a header as static inline

**Rules:** M1, M3, M4

## What changed

A function moves into a new header, becoming `static inline`, with its comment reworded. Both edited lines (the comment and the signature) moved with it.

## What tree-diff should show

The function, comment included, as moved.

## Expected

```expect
move link.c:5-17 -> crc.h:5-17
```
