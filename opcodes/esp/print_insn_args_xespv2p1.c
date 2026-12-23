/* Espressif xespv 2.1 operand printing for the RISC-V disassembler.
   Copyright (C) 2026 Espressif Systems (Shanghai) Co., Ltd.

   This file is part of the GNU opcodes library.

   This library is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 3, or (at your option)
   any later version.

   It is distributed in the hope that it will be useful, but WITHOUT
   ANY WARRANTY; without even the implied warranty of MERCHANTABILITY
   or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU General Public
   License for more details.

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
                       case '2':       /* Xpdi2 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_IMM2 ((int32_t) l));
                         break;        /* Xpdi2 */
                       case '5':
                         switch (*++oparg)
                           {
                           case '0':   /* Xpdi50 */
                             print (info->stream, dis_style_immediate, "%d",
                                    EXTRACT_ESP21_IMM5_0 ((int32_t) l));
                             break;    /* Xpdi50 */
                           case '1':   /* Xpdi51 */
                             print (info->stream, dis_style_immediate, "%d",
                                    EXTRACT_ESP21_IMM5_1 ((int32_t) l));
                             break;    /* Xpdi51 */
                           default:    /* Xpdi5[.] */
                             goto undefined_modifier;
                           }
                         break;
                       default:        /* Xpdi[.] */
                         goto undefined_modifier;
                       }
                     break;
                   case 's':
                     switch (*++oparg)
                       {
                       case '0':       /* Xpds0 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SHAMT_0 ((int32_t) l));
                         break;        /* Xpds0 */
                       case '1':       /* Xpds1 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SHAMT_1 ((int32_t) l));
                         break;        /* Xpds1 */
                       default:        /* Xpds[.] */
                         goto undefined_modifier;
                       }
                     break;
                   default:    /* Xpd[.] */
                     goto undefined_modifier;
                   }
                 break;
               case 'l':
                 switch (*++oparg)
                   {
                   case 'c':   /* Xplc */
                     print (info->stream, dis_style_immediate, "%d",
                            EXTRACT_ESP21_LP_COUNT ((int32_t) l));
                     break;    /* Xplc */
                   case 'i':   /* Xpli */
                     print (info->stream, dis_style_immediate, "%d",
                            EXTRACT_ESP21_LP_ID ((int32_t) l));
                     break;    /* Xpli */
                   default:    /* Xpl[.] */
                     goto undefined_modifier;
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
                           case '0':   /* Xpo440 */
                             print (info->stream, dis_style_immediate, "%d",
                                    EXTRACT_ESP21_OFFSET_16_16_0 ((int32_t)
                                                                l));
                             break;    /* Xpo440 */
                           case '1':   /* Xpo441 */
                             print (info->stream, dis_style_immediate, "%d",
                                    EXTRACT_ESP21_OFFSET_16_16_1 ((int32_t)
                                                                l));
                             break;    /* Xpo441 */
                           case '2':   /* Xpo442 */
                             print (info->stream, dis_style_immediate, "%d",
                                    EXTRACT_ESP21_OFFSET_16_16_2 ((int32_t)
                                                                l));
                             break;    /* Xpo442 */
                           default:    /* Xpo44[.] */
                             goto undefined_modifier;
                           }
                         break;
                       default:        /* Xpo4[.] */
                         goto undefined_modifier;
                       }
                     break;
                   case '8':
                     switch (*++oparg)
                       {
                       case '4':
                         switch (*++oparg)
                           {
                           case '0':   /* Xpo840 */
                             print (info->stream, dis_style_immediate, "%d",
                                    EXTRACT_ESP21_OFFSET_256_16_0 ((int32_t)
                                                                 l));
                             break;    /* Xpo840 */
                           case '1':   /* Xpo841 */
                             print (info->stream, dis_style_immediate, "%d",
                                    EXTRACT_ESP21_OFFSET_256_16_1 ((int32_t)
                                                                 l));
                             break;    /* Xpo841 */
                           case '2':   /* Xpo842 */
                             print (info->stream, dis_style_immediate, "%d",
                                    EXTRACT_ESP21_OFFSET_256_16_2 ((int32_t)
                                                                 l));
                             break;    /* Xpo842 */
                           case '3':   /* Xpo843 */
                             print (info->stream, dis_style_immediate, "%d",
                                    EXTRACT_ESP21_OFFSET_256_16_3 ((int32_t)
                                                                 l));
                             break;    /* Xpo843 */
                           default:    /* Xpo84[.] */
                             goto undefined_modifier;
                           }
                         break;
                       case '0':
                         switch (*++oparg)
                           {
                           case '0':   /* Xpo800 */
                             print (info->stream, dis_style_immediate, "%d",
                                    EXTRACT_ESP21_OFFSET_256_1_0 ((int32_t)
                                                                l));
                             break;    /* Xpo800 */
                           default:    /* Xpo80[.] */
                             goto undefined_modifier;
                           }
                         break;
                       case '1':
                         switch (*++oparg)
                           {
                           case '0':   /* Xpo810 */
                             print (info->stream, dis_style_immediate, "%d",
                                    EXTRACT_ESP21_OFFSET_256_2_0 ((int32_t)
                                                                l));
                             break;    /* Xpo810 */
                           default:    /* Xpo81[.] */
                             goto undefined_modifier;
                           }
                         break;
                       case '2':
                         switch (*++oparg)
                           {
                           case '0':   /* Xpo820 */
                             print (info->stream, dis_style_immediate, "%d",
                                    EXTRACT_ESP21_OFFSET_256_4_0 ((int32_t)
                                                                l));
                             break;    /* Xpo820 */
                           default:    /* Xpo82[.] */
                             goto undefined_modifier;
                           }
                         break;
                       case '3':
                         switch (*++oparg)
                           {
                           case '0':   /* Xpo830 */
                             print (info->stream, dis_style_immediate, "%d",
                                    EXTRACT_ESP21_OFFSET_256_8_0 ((int32_t)
                                                                l));
                             break;    /* Xpo830 */
                           case '1':   /* Xpo831 */
                             print (info->stream, dis_style_immediate, "%d",
                                    EXTRACT_ESP21_OFFSET_256_8_1 ((int32_t)
                                                                l));
                             break;    /* Xpo831 */
                           case '2':   /* Xpo832 */
                             print (info->stream, dis_style_immediate, "%d",
                                    EXTRACT_ESP21_OFFSET_256_8_2 ((int32_t)
                                                                l));
                             break;    /* Xpo832 */
                           default:    /* Xpo83[.] */
                             goto undefined_modifier;
                           }
                         break;
                       default:        /* Xpo8[.] */
                         goto undefined_modifier;
                       }
                     break;
                   default:    /* Xpo[.] */
                     goto undefined_modifier;
                   }
                 break;
               case 'q':
                 switch (*++oparg)
                   {
                   case 'u':   /* Xpqu */
                     print (info->stream, dis_style_register, "%s",
                            riscv_espv_qr_names_numeric[EXTRACT_ESP21_QU (l)]);
                     break;    /* Xpqu */
                   case 'v':   /* Xpqv */
                     print (info->stream, dis_style_register, "%s",
                            riscv_espv_qr_names_numeric[EXTRACT_ESP21_QV (l)]);
                     break;    /* Xpqv */
                   case 'w':   /* Xpqw */
                     print (info->stream, dis_style_register, "%s",
                            riscv_espv_qr_names_numeric[EXTRACT_ESP21_QW (l)]);
                     break;    /* Xpqw */
                   case 'x':   /* Xpqx */
                     print (info->stream, dis_style_register, "%s",
                            riscv_espv_qr_names_numeric[EXTRACT_ESP21_QX (l)]);
                     break;    /* Xpqx */
                   case 'y':   /* Xpqy */
                     print (info->stream, dis_style_register, "%s",
                            riscv_espv_qr_names_numeric[EXTRACT_ESP21_QY (l)]);
                     break;    /* Xpqy */
                   case 'z':   /* Xpqz */
                     print (info->stream, dis_style_register, "%s",
                            riscv_espv_qr_names_numeric[EXTRACT_ESP21_QZ (l)]);
                     break;    /* Xpqz */
                   default:    /* Xpq[.] */
                     goto undefined_modifier;
                   }
                 break;
               case 'r':
                 switch (*++oparg)
                   {
                   case 'c':   /* Xprc */
                     /* 3rd bit of rd/rs1/rs2 absent in PIE instructions and assumed to be '1' */
                     print (info->stream, dis_style_register, "%s",
                            riscv_gpr_names_abi[EXTRACT_ESP21_RD (l) | 1 << 3]);
                     break;    /* Xprc */
                   case 'a':
                     switch (*++oparg)
                       {
                       case '0':       /* Xpra0 */
                         /* 3rd bit of rd/rs1/rs2 absent in PIE instructions and assumed to be '1' */
                         print (info->stream, dis_style_register, "%s",
                                riscv_gpr_names_abi[EXTRACT_ESP21_RS1_0 (l) | 1 <<
                                                3]);
                         break;        /* Xpra0 */
                       case '1':       /* Xpra1 */
                         /* 3rd bit of rd/rs1/rs2 absent in PIE instructions and assumed to be '1' */
                         print (info->stream, dis_style_register, "%s",
                                riscv_gpr_names_abi[EXTRACT_ESP21_RS1_1 (l) | 1 <<
                                                3]);
                         break;        /* Xpra1 */
                       default:        /* Xpra[.] */
                         goto undefined_modifier;
                       }
                     break;
                   case 'b':
                     switch (*++oparg)
                       {
                       case '0':       /* Xprb0 */
                         /* 3rd bit of rd/rs1/rs2 absent in PIE instructions and assumed to be '1' */
                         print (info->stream, dis_style_register, "%s",
                                riscv_gpr_names_abi[EXTRACT_ESP21_RS2_0 (l) | 1 <<
                                                3]);
                         break;        /* Xprb0 */
                       case '1':       /* Xprb1 */
                         /* 3rd bit of rd/rs1/rs2 absent in PIE instructions and assumed to be '1' */
                         print (info->stream, dis_style_register, "%s",
                                riscv_gpr_names_abi[EXTRACT_ESP21_RS2_1 (l) | 1 <<
                                                3]);
                         break;        /* Xprb1 */
                       default:        /* Xprb[.] */
                         goto undefined_modifier;
                       }
                     break;
                   default:    /* Xpr[.] */
                     goto undefined_modifier;
                   }
                 break;
               case 's':
                 switch (*++oparg)
                   {
                   case '4':
                     switch (*++oparg)
                       {
                       case '0':       /* Xps40 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_16_0 ((int32_t) l));
                         break;        /* Xps40 */
                       case '1':       /* Xps41 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_16_1 ((int32_t) l));
                         break;        /* Xps41 */
                       case '2':       /* Xps42 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_16_2 ((int32_t) l));
                         break;        /* Xps42 */
                       case '3':       /* Xps43 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_16_3 ((int32_t) l));
                         break;        /* Xps43 */
                       case '4':       /* Xps44 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_16_4 ((int32_t) l));
                         break;        /* Xps44 */
                       default:        /* Xps4[.] */
                         goto undefined_modifier;
                       }
                     break;
                   case '1':
                     switch (*++oparg)
                       {
                       case '0':       /* Xps10 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_2_0 ((int32_t) l));
                         break;        /* Xps10 */
                       case '1':       /* Xps11 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_2_1 ((int32_t) l));
                         break;        /* Xps11 */
                       case '2':       /* Xps12 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_2_2 ((int32_t) l));
                         break;        /* Xps12 */
                       case '3':       /* Xps13 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_2_3 ((int32_t) l));
                         break;        /* Xps13 */
                       case '4':       /* Xps14 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_2_4 ((int32_t) l));
                         break;        /* Xps14 */
                       case '5':       /* Xps15 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_2_5 ((int32_t) l));
                         break;        /* Xps15 */
                       default:        /* Xps1[.] */
                         goto undefined_modifier;
                       }
                     break;
                   case '2':
                     switch (*++oparg)
                       {
                       case '0':       /* Xps20 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_4_0 ((int32_t) l));
                         break;        /* Xps20 */
                       case '1':       /* Xps21 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_4_1 ((int32_t) l));
                         break;        /* Xps21 */
                       case '2':       /* Xps22 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_4_2 ((int32_t) l));
                         break;        /* Xps22 */
                       case '3':       /* Xps23 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_4_3 ((int32_t) l));
                         break;        /* Xps23 */
                       case '4':       /* Xps24 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_4_4 ((int32_t) l));
                         break;        /* Xps24 */
                       case '5':       /* Xps25 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_4_5 ((int32_t) l));
                         break;        /* Xps25 */
                       case '6':       /* Xps26 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_4_6 ((int32_t) l));
                         break;        /* Xps26 */
                       default:        /* Xps2[.] */
                         goto undefined_modifier;
                       }
                     break;
                   case '3':
                     switch (*++oparg)
                       {
                       case '0':       /* Xps30 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_8_0 ((int32_t) l));
                         break;        /* Xps30 */
                       case '1':       /* Xps31 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_8_1 ((int32_t) l));
                         break;        /* Xps31 */
                       case '2':       /* Xps32 */
                         print (info->stream, dis_style_immediate, "%d",
                                EXTRACT_ESP21_SELECT_8_2 ((int32_t) l));
                         break;        /* Xps32 */
                       default:        /* Xps3[.] */
                         goto undefined_modifier;
                       }
                     break;
                   default:    /* Xps[.] */
                     goto undefined_modifier;
                   }
                 break;
               case 'u':       /* Xpu */
                 print (info->stream, dis_style_immediate, "%d",
                        EXTRACT_ESP21_UPD_4 ((int32_t) l));
                 break;        /* Xpu */
               default:        /* Xp[.] */
                 goto undefined_modifier;
               }
             break;
