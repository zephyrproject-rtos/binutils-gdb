	.globl	esp
esp:
	nop
	call	esp
	esp.lp.setupi	0, 4, 1f+4
	nop
1:
	nop
	nop
