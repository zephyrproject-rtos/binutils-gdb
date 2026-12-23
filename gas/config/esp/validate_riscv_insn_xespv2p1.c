/* Espressif xespv 2.1 operand validation for the RISC-V assembler.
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
                       case '2': used_bits |= ENCODE_ESP21_IMM2 (-1U); break;    /* Xpdi2 */
                       case '5':
                         switch (*++oparg)
                           {
                           case '0': used_bits |= ENCODE_ESP21_IMM5_0 (-1U); break;      /* Xpdi50 */
                           case '1': used_bits |= ENCODE_ESP21_IMM5_1 (-1U); break;      /* Xpdi51 */
                           default:    /* Xpdi5[.] */
                             goto unknown_validate_operand;
                           }
                         break;
                       default:        /* Xpdi[.] */
                         goto unknown_validate_operand;
                       }
                     break;
                   case 's':
                     switch (*++oparg)
                       {
                       case '0': used_bits |= ENCODE_ESP21_SHAMT_0 (-1U); break; /* Xpds0 */
                       case '1': used_bits |= ENCODE_ESP21_SHAMT_1 (-1U); break; /* Xpds1 */
                       default:        /* Xpds[.] */
                         goto unknown_validate_operand;
                       }
                     break;
                   default:    /* Xpd[.] */
                     goto unknown_validate_operand;
                   }
                 break;
               case 'l':
                 switch (*++oparg)
                   {
                   case 'c': used_bits |= ENCODE_ESP21_LP_COUNT (-1U); break;    /* Xplc */
                   case 'i': used_bits |= ENCODE_ESP21_LP_ID (-1U); break;       /* Xpli */
                   default:    /* Xpl[.] */
                     goto unknown_validate_operand;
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
                           case '0': used_bits |= ENCODE_ESP21_OFFSET_16_16_0 (-1U); break;      /* Xpo440 */
                           case '1': used_bits |= ENCODE_ESP21_OFFSET_16_16_1 (-1U); break;      /* Xpo441 */
                           case '2': used_bits |= ENCODE_ESP21_OFFSET_16_16_2 (-1U); break;      /* Xpo442 */
                           default:    /* Xpo44[.] */
                             goto unknown_validate_operand;
                           }
                         break;
                       default:        /* Xpo4[.] */
                         goto unknown_validate_operand;
                       }
                     break;
                   case '8':
                     switch (*++oparg)
                       {
                       case '4':
                         switch (*++oparg)
                           {
                           case '0': used_bits |= ENCODE_ESP21_OFFSET_256_16_0 (-1U); break;     /* Xpo840 */
                           case '1': used_bits |= ENCODE_ESP21_OFFSET_256_16_1 (-1U); break;     /* Xpo841 */
                           case '2': used_bits |= ENCODE_ESP21_OFFSET_256_16_2 (-1U); break;     /* Xpo842 */
                           case '3': used_bits |= ENCODE_ESP21_OFFSET_256_16_3 (-1U); break;     /* Xpo843 */
                           default:    /* Xpo84[.] */
                             goto unknown_validate_operand;
                           }
                         break;
                       case '0':
                         switch (*++oparg)
                           {
                           case '0': used_bits |= ENCODE_ESP21_OFFSET_256_1_0 (-1U); break;      /* Xpo800 */
                           default:    /* Xpo80[.] */
                             goto unknown_validate_operand;
                           }
                         break;
                       case '1':
                         switch (*++oparg)
                           {
                           case '0': used_bits |= ENCODE_ESP21_OFFSET_256_2_0 (-1U); break;      /* Xpo810 */
                           default:    /* Xpo81[.] */
                             goto unknown_validate_operand;
                           }
                         break;
                       case '2':
                         switch (*++oparg)
                           {
                           case '0': used_bits |= ENCODE_ESP21_OFFSET_256_4_0 (-1U); break;      /* Xpo820 */
                           default:    /* Xpo82[.] */
                             goto unknown_validate_operand;
                           }
                         break;
                       case '3':
                         switch (*++oparg)
                           {
                           case '0': used_bits |= ENCODE_ESP21_OFFSET_256_8_0 (-1U); break;      /* Xpo830 */
                           case '1': used_bits |= ENCODE_ESP21_OFFSET_256_8_1 (-1U); break;      /* Xpo831 */
                           case '2': used_bits |= ENCODE_ESP21_OFFSET_256_8_2 (-1U); break;      /* Xpo832 */
                           default:    /* Xpo83[.] */
                             goto unknown_validate_operand;
                           }
                         break;
                       default:        /* Xpo8[.] */
                         goto unknown_validate_operand;
                       }
                     break;
                   default:    /* Xpo[.] */
                     goto unknown_validate_operand;
                   }
                 break;
               case 'q':
                 switch (*++oparg)
                   {
                   case 'u': used_bits |= ENCODE_ESP21_QU (-1U); break;  /* Xpqu */
                   case 'v': used_bits |= ENCODE_ESP21_QV (-1U); break;  /* Xpqv */
                   case 'w': used_bits |= ENCODE_ESP21_QW (-1U); break;  /* Xpqw */
                   case 'x': used_bits |= ENCODE_ESP21_QX (-1U); break;  /* Xpqx */
                   case 'y': used_bits |= ENCODE_ESP21_QY (-1U); break;  /* Xpqy */
                   case 'z': used_bits |= ENCODE_ESP21_QZ (-1U); break;  /* Xpqz */
                   default:    /* Xpq[.] */
                     goto unknown_validate_operand;
                   }
                 break;
               case 'r':
                 switch (*++oparg)
                   {
                   case 'c': used_bits |= ENCODE_ESP21_RD (-1U); break;  /* Xprc */
                   case 'a':
                     switch (*++oparg)
                       {
                       case '0': used_bits |= ENCODE_ESP21_RS1_0 (-1U); break;   /* Xpra0 */
                       case '1': used_bits |= ENCODE_ESP21_RS1_1 (-1U); break;   /* Xpra1 */
                       default:        /* Xpra[.] */
                         goto unknown_validate_operand;
                       }
                     break;
                   case 'b':
                     switch (*++oparg)
                       {
                       case '0': used_bits |= ENCODE_ESP21_RS2_0 (-1U); break;   /* Xprb0 */
                       case '1': used_bits |= ENCODE_ESP21_RS2_1 (-1U); break;   /* Xprb1 */
                       default:        /* Xprb[.] */
                         goto unknown_validate_operand;
                       }
                     break;
                   default:    /* Xpr[.] */
                     goto unknown_validate_operand;
                   }
                 break;
               case 's':
                 switch (*++oparg)
                   {
                   case '4':
                     switch (*++oparg)
                       {
                       case '0': used_bits |= ENCODE_ESP21_SELECT_16_0 (-1U); break;     /* Xps40 */
                       case '1': used_bits |= ENCODE_ESP21_SELECT_16_1 (-1U); break;     /* Xps41 */
                       case '2': used_bits |= ENCODE_ESP21_SELECT_16_2 (-1U); break;     /* Xps42 */
                       case '3': used_bits |= ENCODE_ESP21_SELECT_16_3 (-1U); break;     /* Xps43 */
                       case '4': used_bits |= ENCODE_ESP21_SELECT_16_4 (-1U); break;     /* Xps44 */
                       default:        /* Xps4[.] */
                         goto unknown_validate_operand;
                       }
                     break;
                   case '1':
                     switch (*++oparg)
                       {
                       case '0': used_bits |= ENCODE_ESP21_SELECT_2_0 (-1U); break;      /* Xps10 */
                       case '1': used_bits |= ENCODE_ESP21_SELECT_2_1 (-1U); break;      /* Xps11 */
                       case '2': used_bits |= ENCODE_ESP21_SELECT_2_2 (-1U); break;      /* Xps12 */
                       case '3': used_bits |= ENCODE_ESP21_SELECT_2_3 (-1U); break;      /* Xps13 */
                       case '4': used_bits |= ENCODE_ESP21_SELECT_2_4 (-1U); break;      /* Xps14 */
                       case '5': used_bits |= ENCODE_ESP21_SELECT_2_5 (-1U); break;      /* Xps15 */
                       default:        /* Xps1[.] */
                         goto unknown_validate_operand;
                       }
                     break;
                   case '2':
                     switch (*++oparg)
                       {
                       case '0': used_bits |= ENCODE_ESP21_SELECT_4_0 (-1U); break;      /* Xps20 */
                       case '1': used_bits |= ENCODE_ESP21_SELECT_4_1 (-1U); break;      /* Xps21 */
                       case '2': used_bits |= ENCODE_ESP21_SELECT_4_2 (-1U); break;      /* Xps22 */
                       case '3': used_bits |= ENCODE_ESP21_SELECT_4_3 (-1U); break;      /* Xps23 */
                       case '4': used_bits |= ENCODE_ESP21_SELECT_4_4 (-1U); break;      /* Xps24 */
                       case '5': used_bits |= ENCODE_ESP21_SELECT_4_5 (-1U); break;      /* Xps25 */
                       case '6': used_bits |= ENCODE_ESP21_SELECT_4_6 (-1U); break;      /* Xps26 */
                       default:        /* Xps2[.] */
                         goto unknown_validate_operand;
                       }
                     break;
                   case '3':
                     switch (*++oparg)
                       {
                       case '0': used_bits |= ENCODE_ESP21_SELECT_8_0 (-1U); break;      /* Xps30 */
                       case '1': used_bits |= ENCODE_ESP21_SELECT_8_1 (-1U); break;      /* Xps31 */
                       case '2': used_bits |= ENCODE_ESP21_SELECT_8_2 (-1U); break;      /* Xps32 */
                       default:        /* Xps3[.] */
                         goto unknown_validate_operand;
                       }
                     break;
                   default:    /* Xps[.] */
                     goto unknown_validate_operand;
                   }
                 break;
               case 'u': used_bits |= ENCODE_ESP21_UPD_4 (-1U); break;   /* Xpu */
               default:        /* Xp[.] */
                 goto unknown_validate_operand;
               }
             break;

