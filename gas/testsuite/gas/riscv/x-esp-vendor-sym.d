#as: -march=rv32i_xesploop
#readelf: -rW

Relocation section '\.rela\.text' at offset .* contains 4 entries:
#...
0+04[ 	]+[0-9a-f]+[ 	]+R_RISCV_CALL_PLT[ 	]+0+[ 	]+esp \+ 0
0+04[ 	]+[0-9a-f]+[ 	]+R_RISCV_RELAX[ 	]+0
0+0c[ 	]+[0-9a-f]+[ 	]+R_RISCV_VENDOR[ 	]+0+[ 	]+esp \+ 0
0+0c[ 	]+[0-9a-f]+[ 	]+R_RISCV_ESP_LP_OFFSET_9[ 	]+0+14[ 	]+.* \+ 4
