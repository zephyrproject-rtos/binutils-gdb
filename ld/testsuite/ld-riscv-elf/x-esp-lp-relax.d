#name: Espressif loop offsets after relaxation
#source: x-esp-lp-relax.s
#as: -march=rv32i_xesploop
#ld: -m[riscv_choose_ilp32_emul] --defsym small=0x10
#objdump: -d

.*:[ 	]+file format .*


Disassembly of section \.text:

0+[0-9a-f]+ <_start>:
.*:[ 	]+0042502b[ 	]+esp.lp.setupi[ 	]+0,4,8 .*
.*:[ 	]+01000513[ 	]+li[ 	]+a0,16
.*:[ 	]+0065c0ab[ 	]+esp.lp.setup[ 	]+1,a1,12 .*
.*:[ 	]+01000513[ 	]+li[ 	]+a0,16
.*:[ 	]+00000013[ 	]+nop
.*:[ 	]+00008067[ 	]+ret
#pass
