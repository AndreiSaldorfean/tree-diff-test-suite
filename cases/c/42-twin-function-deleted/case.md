# One of two twin functions is deleted

**Rules:** M9, C5

## What changed

`uart0_irq` and `uart1_irq` are the same apart from the port number. `uart1_irq` is deleted.

## What tree-diff should show

`uart1_irq` as deleted. Nothing moved: `uart0_irq` stayed.

## Expected

```expect
none
change deleted uart1_irq
unchanged uart0_irq
```
