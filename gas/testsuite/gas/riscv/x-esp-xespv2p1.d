#as: -march=rv32i_xespv2p1
#source: x-esp-xespv.s
#objdump: -d

.*:[ 	]+file format .*

Disassembly of section .text:

0+000 <target>:
[ 	]+[0-9a-f]+:[ 	]+0000005b[ 	]+esp.zero.xacc
[ 	]+[0-9a-f]+:[ 	]+0201223b[ 	]+esp.vld.128.ip[ 	]+q0,a0,16
[ 	]+[0-9a-f]+:[ 	]+80d0025f[ 	]+esp.movx.r.cfg[ 	]+a2
[ 	]+[0-9a-f]+:[ 	]+90040c5b[ 	]+esp.vsl.32[ 	]+q3,q4
