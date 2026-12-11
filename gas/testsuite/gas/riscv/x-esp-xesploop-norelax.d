#as: -march=rv32i_xesploop -mno-relax
#objdump: -dr

.*:[ 	]+file format .*


Disassembly of section .text:

0+000 <.*>:
[ 	]+0:[ 	]+0042502b[ 	]+esp.lp.setupi[ 	]+0,4,8 # 8 <.*>
[ 	]+4:[ 	]+00000013[ 	]+nop
[ 	]+8:[ 	]+000540ab[ 	]+esp.lp.setup[ 	]+1,a0,0 # 8 <.*>
[ 	]+8: R_RISCV_VENDOR[ 	]+esp
[ 	]+8: R_RISCV_ESP_LP_OFFSET_12[ 	]+ext_end
[ 	]+c:[ 	]+0000102b[ 	]+esp.lp.endi[ 	]+0,0 # c <.*>
[ 	]+c: R_RISCV_VENDOR[ 	]+esp
[ 	]+c: R_RISCV_ESP_LP_OFFSET_12[ 	]+other_end
[ 	]+10:[ 	]+00000013[ 	]+nop
#pass
