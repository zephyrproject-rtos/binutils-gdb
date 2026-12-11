#as: -march=rv32i_xesploop
#objdump: -d

.*:[ 	]+file format .*


Disassembly of section .text:

0+000 <target>:
[ 	]+0:[ 	]+001f 0000 0000[ 	]+.insn[ 	]+6, 0x001f
[ 	]+6:[ 	]+0000003f 00000000[ 	]+.insn[ 	]+8, 0x003f
[ 	]+e:[ 	]+00a0302b[ 	]+esp.lp.counti[ 	]+0,10
#pass
