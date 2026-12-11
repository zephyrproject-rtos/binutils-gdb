#as: -march=rv32i_xesploop
#objdump: -dr

.*:[ 	]+file format .*


Disassembly of section .text:

0+000 <.*>:
[ 	]+0:[ 	]+0042502b[ 	]+esp.lp.setupi[ 	]+0,4,8 # 8 <.*>
[ 	]+0: R_RISCV_VENDOR[ 	]+esp
[ 	]+0: R_RISCV_ESP_LP_OFFSET_9[ 	]+.*
[ 	]+4:[ 	]+00000013[ 	]+nop

0+008 <.*>:
[ 	]+8:[ 	]+006540ab[ 	]+esp.lp.setup[ 	]+1,a0,12 # 14 <.*>
[ 	]+8: R_RISCV_VENDOR[ 	]+esp
[ 	]+8: R_RISCV_ESP_LP_OFFSET_12[ 	]+.*
[ 	]+c:[ 	]+00000013[ 	]+nop
[ 	]+10:[ 	]+00000013[ 	]+nop

0+014 <.*>:
[ 	]+14:[ 	]+00a0002b[ 	]+esp.lp.starti[ 	]+0,20 # 28 <.*>
[ 	]+14: R_RISCV_VENDOR[ 	]+esp
[ 	]+14: R_RISCV_ESP_LP_OFFSET_12[ 	]+.*
[ 	]+18:[ 	]+00a0102b[ 	]+esp.lp.endi[ 	]+0,20 # 2c <.*>
[ 	]+18: R_RISCV_VENDOR[ 	]+esp
[ 	]+18: R_RISCV_ESP_LP_OFFSET_12[ 	]+.*\+0x4
[ 	]+1c:[ 	]+00a030ab[ 	]+esp.lp.counti[ 	]+1,10
[ 	]+20:[ 	]+0005a02b[ 	]+esp.lp.count[ 	]+0,a1
[ 	]+24:[ 	]+00000013[ 	]+nop

0+028 <.*>:
[ 	]+28:[ 	]+00000013[ 	]+nop
