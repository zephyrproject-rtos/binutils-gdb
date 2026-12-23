	.text
	.globl	_start
_start:
	esp.lp.setupi	0, 4, 1f
	lui	a0, %hi(small)
	addi	a0, a0, %lo(small)
1:
	esp.lp.setup	1, a1, 2f
	lui	a0, %hi(small)
	addi	a0, a0, %lo(small)
	nop
2:
	ret
