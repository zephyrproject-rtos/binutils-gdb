target:
	esp.lp.setupi	0, 4, 1f
	nop
1:
	esp.lp.setup	1, a0, 2f
	nop
	nop
2:
	esp.lp.starti	0, 3f
	esp.lp.endi	0, 3f+4
	esp.lp.counti	1, 10
	esp.lp.count	0, a1
	nop
3:
	nop
