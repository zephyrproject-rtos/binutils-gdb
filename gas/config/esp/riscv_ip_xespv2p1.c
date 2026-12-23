/* Espressif xespv 2.1 operand parsing for the RISC-V assembler.
   Copyright (C) 2026 Espressif Systems (Shanghai) Co., Ltd.

   This file is part of GAS.

   GAS is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 3, or (at your option)
   any later version.

   GAS is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program; see the file COPYING3. If not,
   see <http://www.gnu.org/licenses/>.  */

               case 'p':
                 switch (*++oparg)
                   {
                   case 'd':
                     switch (*++oparg)
                       {
                       case 'i':
                         switch (*++oparg)
                           {
                           case '2':   /* Xpdi2 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 3
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_IMM2 (imm_expr->X_add_number))
                               {
                                 as_bad (_("bad value for imm2, "
                                           "must be in range 0..3 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_IMM2 (imm_expr->X_add_number);
                           esp21_imm_done:
                             asarg = expr_parse_end;
                             imm_expr->X_op = O_absent;
                             continue;
                           case '5':
                             switch (*++oparg)
                               {
                               case '0':       /* Xpdi50 */
                                 if (my_getSmallExpression
                                     (imm_expr, imm_reloc, asarg, p)
                                     || imm_expr->X_op != O_constant
                                     || imm_expr->X_add_number > 15
                                     || imm_expr->X_add_number < -16
                                     || !VALID_ESP21_IMM5_0 (imm_expr->
                                                           X_add_number))
                                   {
                                     as_bad (_("bad value for imm5, "
                                               "must be in range -16..15 with step 1"));
                                     break;
                                   }
                                 ip->insn_opcode |=
                                   ENCODE_ESP21_IMM5_0 (imm_expr->
                                                      X_add_number);
                                 goto esp21_imm_done;
                               case '1':       /* Xpdi51 */
                                 if (my_getSmallExpression
                                     (imm_expr, imm_reloc, asarg, p)
                                     || imm_expr->X_op != O_constant
                                     || imm_expr->X_add_number > 15
                                     || imm_expr->X_add_number < -16
                                     || !VALID_ESP21_IMM5_1 (imm_expr->
                                                           X_add_number))
                                   {
                                     as_bad (_("bad value for imm5, "
                                               "must be in range -16..15 with step 1"));
                                     break;
                                   }
                                 ip->insn_opcode |=
                                   ENCODE_ESP21_IMM5_1 (imm_expr->
                                                      X_add_number);
                                 goto esp21_imm_done;
                               default:        /* Xpdi5[.] */
                                 goto unknown_riscv_ip_operand;
                               }
                             break;
                           default:    /* Xpdi[.] */
                             goto unknown_riscv_ip_operand;
                           }
                         break;
                       case 's':
                         switch (*++oparg)
                           {
                           case '0':   /* Xpds0 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 32
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SHAMT_0 (imm_expr->
                                                        X_add_number))
                               {
                                 as_bad (_("bad value for shamt, "
                                           "must be in range 0..32 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SHAMT_0 (imm_expr->X_add_number);
                             goto esp21_imm_done;
                           case '1':   /* Xpds1 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 32
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SHAMT_1 (imm_expr->
                                                        X_add_number))
                               {
                                 as_bad (_("bad value for shamt, "
                                           "must be in range 0..32 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SHAMT_1 (imm_expr->X_add_number);
                             goto esp21_imm_done;
                           default:    /* Xpds[.] */
                             goto unknown_riscv_ip_operand;
                           }
                         break;
                       default:        /* Xpd[.] */
                         goto unknown_riscv_ip_operand;
                       }
                     break;
                   case 'l':
                     switch (*++oparg)
                       {
                       case 'c':       /* Xplc */
                         if (my_getSmallExpression
                             (imm_expr, imm_reloc, asarg, p)
                             || imm_expr->X_op != O_constant
                             || imm_expr->X_add_number > 4095
                             || imm_expr->X_add_number < 0
                             || !VALID_ESP21_LP_COUNT (imm_expr->X_add_number))
                           {
                             as_bad (_("bad value for lp_count, "
                                       "must be in range 0..4095 with step 1"));
                             break;
                           }
                         ip->insn_opcode |=
                           ENCODE_ESP21_LP_COUNT (imm_expr->X_add_number);
                         goto esp21_imm_done;
                       case 'i':       /* Xpli */
                         if (my_getSmallExpression
                             (imm_expr, imm_reloc, asarg, p)
                             || imm_expr->X_op != O_constant
                             || imm_expr->X_add_number > 1
                             || imm_expr->X_add_number < 0
                             || !VALID_ESP21_LP_ID (imm_expr->X_add_number))
                           {
                             as_bad (_("bad value for lp_id, "
                                       "must be in range 0..1 with step 1"));
                             break;
                           }
                         ip->insn_opcode |=
                           ENCODE_ESP21_LP_ID (imm_expr->X_add_number);
                         goto esp21_imm_done;
                       default:        /* Xpl[.] */
                         goto unknown_riscv_ip_operand;
                       }
                     break;
                   case 'o':
                     switch (*++oparg)
                       {
                       case '4':
                         switch (*++oparg)
                           {
                           case '4':
                             switch (*++oparg)
                               {
                               case '0':       /* Xpo440 */
                                 if (my_getSmallExpression
                                     (imm_expr, imm_reloc, asarg, p)
                                     || imm_expr->X_op != O_constant
                                     || imm_expr->X_add_number > 112
                                     || imm_expr->X_add_number < -128
                                     || !VALID_ESP21_OFFSET_16_16_0 (imm_expr->
                                                                   X_add_number))
                                   {
                                     as_bad (_("bad value for offset_16_16, "
                                               "must be in range -128..112 with step 16"));
                                     break;
                                   }
                                 ip->insn_opcode |=
                                   ENCODE_ESP21_OFFSET_16_16_0 (imm_expr->
                                                              X_add_number);
                                 goto esp21_imm_done;
                               case '1':       /* Xpo441 */
                                 if (my_getSmallExpression
                                     (imm_expr, imm_reloc, asarg, p)
                                     || imm_expr->X_op != O_constant
                                     || imm_expr->X_add_number > 112
                                     || imm_expr->X_add_number < -128
                                     || !VALID_ESP21_OFFSET_16_16_1 (imm_expr->
                                                                   X_add_number))
                                   {
                                     as_bad (_("bad value for offset_16_16, "
                                               "must be in range -128..112 with step 16"));
                                     break;
                                   }
                                 ip->insn_opcode |=
                                   ENCODE_ESP21_OFFSET_16_16_1 (imm_expr->
                                                              X_add_number);
                                 goto esp21_imm_done;
                               case '2':       /* Xpo442 */
                                 if (my_getSmallExpression
                                     (imm_expr, imm_reloc, asarg, p)
                                     || imm_expr->X_op != O_constant
                                     || imm_expr->X_add_number > 112
                                     || imm_expr->X_add_number < -128
                                     || !VALID_ESP21_OFFSET_16_16_2 (imm_expr->
                                                                   X_add_number))
                                   {
                                     as_bad (_("bad value for offset_16_16, "
                                               "must be in range -128..112 with step 16"));
                                     break;
                                   }
                                 ip->insn_opcode |=
                                   ENCODE_ESP21_OFFSET_16_16_2 (imm_expr->
                                                              X_add_number);
                                 goto esp21_imm_done;
                               default:        /* Xpo44[.] */
                                 goto unknown_riscv_ip_operand;
                               }
                             break;
                           default:    /* Xpo4[.] */
                             goto unknown_riscv_ip_operand;
                           }
                         break;
                       case '8':
                         switch (*++oparg)
                           {
                           case '4':
                             switch (*++oparg)
                               {
                               case '0':       /* Xpo840 */
                                 if (my_getSmallExpression
                                     (imm_expr, imm_reloc, asarg, p)
                                     || imm_expr->X_op != O_constant
                                     || imm_expr->X_add_number > 2032
                                     || imm_expr->X_add_number < -2048
                                     ||
                                     !VALID_ESP21_OFFSET_256_16_0 (imm_expr->
                                                                 X_add_number))
                                   {
                                     as_bad (_
                                             ("bad value for offset_256_16, "
                                              "must be in range -2048..2032 with step 16"));
                                     break;
                                   }
                                 ip->insn_opcode |=
                                   ENCODE_ESP21_OFFSET_256_16_0 (imm_expr->
                                                               X_add_number);
                                 goto esp21_imm_done;
                               case '1':       /* Xpo841 */
                                 if (my_getSmallExpression
                                     (imm_expr, imm_reloc, asarg, p)
                                     || imm_expr->X_op != O_constant
                                     || imm_expr->X_add_number > 2032
                                     || imm_expr->X_add_number < -2048
                                     ||
                                     !VALID_ESP21_OFFSET_256_16_1 (imm_expr->
                                                                 X_add_number))
                                   {
                                     as_bad (_
                                             ("bad value for offset_256_16, "
                                              "must be in range -2048..2032 with step 16"));
                                     break;
                                   }
                                 ip->insn_opcode |=
                                   ENCODE_ESP21_OFFSET_256_16_1 (imm_expr->
                                                               X_add_number);
                                 goto esp21_imm_done;
                               case '2':       /* Xpo842 */
                                 if (my_getSmallExpression
                                     (imm_expr, imm_reloc, asarg, p)
                                     || imm_expr->X_op != O_constant
                                     || imm_expr->X_add_number > 2032
                                     || imm_expr->X_add_number < -2048
                                     ||
                                     !VALID_ESP21_OFFSET_256_16_2 (imm_expr->
                                                                 X_add_number))
                                   {
                                     as_bad (_
                                             ("bad value for offset_256_16, "
                                              "must be in range -2048..2032 with step 16"));
                                     break;
                                   }
                                 ip->insn_opcode |=
                                   ENCODE_ESP21_OFFSET_256_16_2 (imm_expr->
                                                               X_add_number);
                                 goto esp21_imm_done;
                               case '3':       /* Xpo843 */
                                 if (my_getSmallExpression
                                     (imm_expr, imm_reloc, asarg, p)
                                     || imm_expr->X_op != O_constant
                                     || imm_expr->X_add_number > 2032
                                     || imm_expr->X_add_number < -2048
                                     ||
                                     !VALID_ESP21_OFFSET_256_16_3 (imm_expr->
                                                                 X_add_number))
                                   {
                                     as_bad (_
                                             ("bad value for offset_256_16, "
                                              "must be in range -2048..2032 with step 16"));
                                     break;
                                   }
                                 ip->insn_opcode |=
                                   ENCODE_ESP21_OFFSET_256_16_3 (imm_expr->
                                                               X_add_number);
                                 goto esp21_imm_done;
                               default:        /* Xpo84[.] */
                                 goto unknown_riscv_ip_operand;
                               }
                             break;
                           case '0':
                             switch (*++oparg)
                               {
                               case '0':       /* Xpo800 */
                                 if (my_getSmallExpression
                                     (imm_expr, imm_reloc, asarg, p)
                                     || imm_expr->X_op != O_constant
                                     || imm_expr->X_add_number > 127
                                     || imm_expr->X_add_number < -128
                                     || !VALID_ESP21_OFFSET_256_1_0 (imm_expr->
                                                                   X_add_number))
                                   {
                                     as_bad (_("bad value for offset_256_1, "
                                               "must be in range -128..127 with step 1"));
                                     break;
                                   }
                                 ip->insn_opcode |=
                                   ENCODE_ESP21_OFFSET_256_1_0 (imm_expr->
                                                              X_add_number);
                                 goto esp21_imm_done;
                               default:        /* Xpo80[.] */
                                 goto unknown_riscv_ip_operand;
                               }
                             break;
                           case '1':
                             switch (*++oparg)
                               {
                               case '0':       /* Xpo810 */
                                 if (my_getSmallExpression
                                     (imm_expr, imm_reloc, asarg, p)
                                     || imm_expr->X_op != O_constant
                                     || imm_expr->X_add_number > 254
                                     || imm_expr->X_add_number < -256
                                     || !VALID_ESP21_OFFSET_256_2_0 (imm_expr->
                                                                   X_add_number))
                                   {
                                     as_bad (_("bad value for offset_256_2, "
                                               "must be in range -256..254 with step 2"));
                                     break;
                                   }
                                 ip->insn_opcode |=
                                   ENCODE_ESP21_OFFSET_256_2_0 (imm_expr->
                                                              X_add_number);
                                 goto esp21_imm_done;
                               default:        /* Xpo81[.] */
                                 goto unknown_riscv_ip_operand;
                               }
                             break;
                           case '2':
                             switch (*++oparg)
                               {
                               case '0':       /* Xpo820 */
                                 if (my_getSmallExpression
                                     (imm_expr, imm_reloc, asarg, p)
                                     || imm_expr->X_op != O_constant
                                     || imm_expr->X_add_number > 508
                                     || imm_expr->X_add_number < -512
                                     || !VALID_ESP21_OFFSET_256_4_0 (imm_expr->
                                                                   X_add_number))
                                   {
                                     as_bad (_("bad value for offset_256_4, "
                                               "must be in range -512..508 with step 4"));
                                     break;
                                   }
                                 ip->insn_opcode |=
                                   ENCODE_ESP21_OFFSET_256_4_0 (imm_expr->
                                                              X_add_number);
                                 goto esp21_imm_done;
                               default:        /* Xpo82[.] */
                                 goto unknown_riscv_ip_operand;
                               }
                             break;
                           case '3':
                             switch (*++oparg)
                               {
                               case '0':       /* Xpo830 */
                                 if (my_getSmallExpression
                                     (imm_expr, imm_reloc, asarg, p)
                                     || imm_expr->X_op != O_constant
                                     || imm_expr->X_add_number > 1016
                                     || imm_expr->X_add_number < -1024
                                     || !VALID_ESP21_OFFSET_256_8_0 (imm_expr->
                                                                   X_add_number))
                                   {
                                     as_bad (_("bad value for offset_256_8, "
                                               "must be in range -1024..1016 with step 8"));
                                     break;
                                   }
                                 ip->insn_opcode |=
                                   ENCODE_ESP21_OFFSET_256_8_0 (imm_expr->
                                                              X_add_number);
                                 goto esp21_imm_done;
                               case '1':       /* Xpo831 */
                                 if (my_getSmallExpression
                                     (imm_expr, imm_reloc, asarg, p)
                                     || imm_expr->X_op != O_constant
                                     || imm_expr->X_add_number > 1016
                                     || imm_expr->X_add_number < -1024
                                     || !VALID_ESP21_OFFSET_256_8_1 (imm_expr->
                                                                   X_add_number))
                                   {
                                     as_bad (_("bad value for offset_256_8, "
                                               "must be in range -1024..1016 with step 8"));
                                     break;
                                   }
                                 ip->insn_opcode |=
                                   ENCODE_ESP21_OFFSET_256_8_1 (imm_expr->
                                                              X_add_number);
                                 goto esp21_imm_done;
                               case '2':       /* Xpo832 */
                                 if (my_getSmallExpression
                                     (imm_expr, imm_reloc, asarg, p)
                                     || imm_expr->X_op != O_constant
                                     || imm_expr->X_add_number > 1016
                                     || imm_expr->X_add_number < -1024
                                     || !VALID_ESP21_OFFSET_256_8_2 (imm_expr->
                                                                   X_add_number))
                                   {
                                     as_bad (_("bad value for offset_256_8, "
                                               "must be in range -1024..1016 with step 8"));
                                     break;
                                   }
                                 ip->insn_opcode |=
                                   ENCODE_ESP21_OFFSET_256_8_2 (imm_expr->
                                                              X_add_number);
                                 goto esp21_imm_done;
                               default:        /* Xpo83[.] */
                                 goto unknown_riscv_ip_operand;
                               }
                             break;
                           default:    /* Xpo8[.] */
                             goto unknown_riscv_ip_operand;
                           }
                         break;
                       default:        /* Xpo[.] */
                         goto unknown_riscv_ip_operand;
                       }
                     break;
                   case 'q':
                     switch (*++oparg)
                       {
                       case 'u':       /* Xpqu */
                         if (!reg_lookup (&asarg, RCLASS_ESPV, &regno))
                           break;
                         INSERT_OPERAND (ESP_QU, *ip, regno);
                         continue;
                       case 'v':       /* Xpqv */
                         if (!reg_lookup (&asarg, RCLASS_ESPV, &regno))
                           break;
                         INSERT_OPERAND (ESP_QV, *ip, regno);
                         continue;
                       case 'w':       /* Xpqw */
                         if (!reg_lookup (&asarg, RCLASS_ESPV, &regno))
                           break;
                         ip->insn_opcode |= ENCODE_ESP21_QW (regno);
                         continue;
                       case 'x':       /* Xpqx */
                         if (!reg_lookup (&asarg, RCLASS_ESPV, &regno))
                           break;
                         INSERT_OPERAND (ESP_QX, *ip, regno);
                         continue;
                       case 'y':       /* Xpqy */
                         if (!reg_lookup (&asarg, RCLASS_ESPV, &regno))
                           break;
                         INSERT_OPERAND (ESP_QY, *ip, regno);
                         continue;
                       case 'z':       /* Xpqz */
                         if (!reg_lookup (&asarg, RCLASS_ESPV, &regno))
                           break;
                         INSERT_OPERAND (ESP_QZ, *ip, regno);
                         continue;
                       default:        /* Xpq[.] */
                         goto unknown_riscv_ip_operand;
                       }
                     break;
                   case 'r':
                     switch (*++oparg)
                       {
                       case 'c':       /* Xprc */
                         if (!reg_lookup (&asarg, RCLASS_GPR, &regno)
                             || !((regno >= 8 && regno <= 15)
                                  || (regno >= 24 && regno <= 31)))
                           break;
                         ip->insn_opcode |= ENCODE_ESP21_RD (regno);
                         continue;
                       case 'a':
                         switch (*++oparg)
                           {
                           case '0':   /* Xpra0 */
                             if (!reg_lookup (&asarg, RCLASS_GPR, &regno)
                                 || !((regno >= 8 && regno <= 15)
                                      || (regno >= 24 && regno <= 31)))
                               break;
                             ip->insn_opcode |= ENCODE_ESP21_RS1_0 (regno);
                             continue;
                           case '1':   /* Xpra1 */
                             if (!reg_lookup (&asarg, RCLASS_GPR, &regno)
                                 || !((regno >= 8 && regno <= 15)
                                      || (regno >= 24 && regno <= 31)))
                               break;
                             ip->insn_opcode |= ENCODE_ESP21_RS1_1 (regno);
                             continue;
                           default:    /* Xpra[.] */
                             goto unknown_riscv_ip_operand;
                           }
                         break;
                       case 'b':
                         switch (*++oparg)
                           {
                           case '0':   /* Xprb0 */
                             if (!reg_lookup (&asarg, RCLASS_GPR, &regno)
                                 || !((regno >= 8 && regno <= 15)
                                      || (regno >= 24 && regno <= 31)))
                               break;
                             ip->insn_opcode |= ENCODE_ESP21_RS2_0 (regno);
                             continue;
                           case '1':   /* Xprb1 */
                             if (!reg_lookup (&asarg, RCLASS_GPR, &regno)
                                 || !((regno >= 8 && regno <= 15)
                                      || (regno >= 24 && regno <= 31)))
                               break;
                             ip->insn_opcode |= ENCODE_ESP21_RS2_1 (regno);
                             continue;
                           default:    /* Xprb[.] */
                             goto unknown_riscv_ip_operand;
                           }
                         break;
                       default:        /* Xpr[.] */
                         goto unknown_riscv_ip_operand;
                       }
                     break;
                   case 's':
                     switch (*++oparg)
                       {
                       case '4':
                         switch (*++oparg)
                           {
                           case '0':   /* Xps40 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 15
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_16_0 (imm_expr->
                                                            X_add_number))
                               {
                                 as_bad (_("bad value for select_16, "
                                           "must be in range 0..15 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_16_0 (imm_expr->
                                                       X_add_number);
                             goto esp21_imm_done;
                           case '1':   /* Xps41 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 15
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_16_1 (imm_expr->
                                                            X_add_number))
                               {
                                 as_bad (_("bad value for select_16, "
                                           "must be in range 0..15 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_16_1 (imm_expr->
                                                       X_add_number);
                             goto esp21_imm_done;
                           case '2':   /* Xps42 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 15
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_16_2 (imm_expr->
                                                            X_add_number))
                               {
                                 as_bad (_("bad value for select_16, "
                                           "must be in range 0..15 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_16_2 (imm_expr->
                                                       X_add_number);
                             goto esp21_imm_done;
                           case '3':   /* Xps43 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 15
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_16_3 (imm_expr->
                                                            X_add_number))
                               {
                                 as_bad (_("bad value for select_16, "
                                           "must be in range 0..15 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_16_3 (imm_expr->
                                                       X_add_number);
                             goto esp21_imm_done;
                           case '4':   /* Xps44 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 15
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_16_4 (imm_expr->
                                                            X_add_number))
                               {
                                 as_bad (_("bad value for select_16, "
                                           "must be in range 0..15 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_16_4 (imm_expr->
                                                       X_add_number);
                             goto esp21_imm_done;
                           default:    /* Xps4[.] */
                             goto unknown_riscv_ip_operand;
                           }
                         break;
                       case '1':
                         switch (*++oparg)
                           {
                           case '0':   /* Xps10 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 1
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_2_0 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_2, "
                                           "must be in range 0..1 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_2_0 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           case '1':   /* Xps11 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 1
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_2_1 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_2, "
                                           "must be in range 0..1 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_2_1 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           case '2':   /* Xps12 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 1
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_2_2 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_2, "
                                           "must be in range 0..1 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_2_2 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           case '3':   /* Xps13 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 1
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_2_3 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_2, "
                                           "must be in range 0..1 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_2_3 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           case '4':   /* Xps14 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 1
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_2_4 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_2, "
                                           "must be in range 0..1 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_2_4 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           case '5':   /* Xps15 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 1
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_2_5 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_2, "
                                           "must be in range 0..1 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_2_5 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           default:    /* Xps1[.] */
                             goto unknown_riscv_ip_operand;
                           }
                         break;
                       case '2':
                         switch (*++oparg)
                           {
                           case '0':   /* Xps20 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 3
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_4_0 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_4, "
                                           "must be in range 0..3 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_4_0 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           case '1':   /* Xps21 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 3
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_4_1 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_4, "
                                           "must be in range 0..3 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_4_1 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           case '2':   /* Xps22 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 3
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_4_2 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_4, "
                                           "must be in range 0..3 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_4_2 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           case '3':   /* Xps23 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 3
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_4_3 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_4, "
                                           "must be in range 0..3 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_4_3 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           case '4':   /* Xps24 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 3
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_4_4 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_4, "
                                           "must be in range 0..3 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_4_4 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           case '5':   /* Xps25 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 3
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_4_5 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_4, "
                                           "must be in range 0..3 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_4_5 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           case '6':   /* Xps26 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 3
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_4_6 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_4, "
                                           "must be in range 0..3 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_4_6 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           default:    /* Xps2[.] */
                             goto unknown_riscv_ip_operand;
                           }
                         break;
                       case '3':
                         switch (*++oparg)
                           {
                           case '0':   /* Xps30 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 7
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_8_0 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_8, "
                                           "must be in range 0..7 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_8_0 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           case '1':   /* Xps31 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 7
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_8_1 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_8, "
                                           "must be in range 0..7 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_8_1 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           case '2':   /* Xps32 */
                             if (my_getSmallExpression
                                 (imm_expr, imm_reloc, asarg, p)
                                 || imm_expr->X_op != O_constant
                                 || imm_expr->X_add_number > 7
                                 || imm_expr->X_add_number < 0
                                 || !VALID_ESP21_SELECT_8_2 (imm_expr->
                                                           X_add_number))
                               {
                                 as_bad (_("bad value for select_8, "
                                           "must be in range 0..7 with step 1"));
                                 break;
                               }
                             ip->insn_opcode |=
                               ENCODE_ESP21_SELECT_8_2 (imm_expr->
                                                      X_add_number);
                             goto esp21_imm_done;
                           default:    /* Xps3[.] */
                             goto unknown_riscv_ip_operand;
                           }
                         break;
                       default:        /* Xps[.] */
                         goto unknown_riscv_ip_operand;
                       }
                     break;
                   case 'u':   /* Xpu */
                     if (my_getSmallExpression
                         (imm_expr, imm_reloc, asarg, p)
                         || imm_expr->X_op != O_constant
                         || imm_expr->X_add_number > 3
                         || imm_expr->X_add_number < 0
                         || !VALID_ESP21_UPD_4 (imm_expr->X_add_number))
                       {
                         as_bad (_("bad value for upd_4, "
                                   "must be in range 0..3 with step 1"));
                         break;
                       }
                     ip->insn_opcode |=
                       ENCODE_ESP21_UPD_4 (imm_expr->X_add_number);
                     goto esp21_imm_done;
                   default:    /* Xp[.] */
                     goto unknown_riscv_ip_operand;
                   }
                 break;
