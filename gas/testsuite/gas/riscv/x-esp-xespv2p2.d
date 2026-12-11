#as: -march=rv32i_xespv2p2
#source: x-esp-xespv.s
#objdump: -d

.*:[ 	]+file format .*

Disassembly of section .text:

0+000 <target>:
[ 	]+[0-9a-f]+:[ 	]+0000001b[ 	]+esp.zero.xacc
[ 	]+[0-9a-f]+:[ 	]+0311009f[ 	]+esp.vld.128.ip[ 	]+q0,a0,16
[ 	]+[0-9a-f]+:[ 	]+8080221b[ 	]+esp.movx.r.cfg[ 	]+a2
[ 	]+[0-9a-f]+:[ 	]+91042c1b[ 	]+esp.vsl.u32[ 	]+q3,q4
