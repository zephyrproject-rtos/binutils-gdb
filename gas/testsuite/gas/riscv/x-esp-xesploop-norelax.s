target:
	esp.lp.setupi	0, 4, 1f
	nop
1:
	esp.lp.setup	1, a0, ext_end
	esp.lp.endi	0, other_end
	nop

	.section .text.other, "ax"
	nop
other_end:
	nop
