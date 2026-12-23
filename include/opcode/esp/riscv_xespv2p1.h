/* Espressif xespv 2.1 operand field macros.
   Copyright (C) 2026 Espressif Systems (Shanghai) Co., Ltd.

   This file is part of GDB, GAS, and the GNU binutils.

   GDB, GAS, and the GNU binutils are free software; you can redistribute
   them and/or modify them under the terms of the GNU General Public
   License as published by the Free Software Foundation; either version
   3, or (at your option) any later version.

   GDB, GAS, and the GNU binutils are distributed in the hope that they
   will be useful, but WITHOUT ANY WARRANTY; without even the implied
   warranty of MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See
   the GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program; see the file COPYING3. If not,
   see <http://www.gnu.org/licenses/>.  */

#define EXTRACT_ESP21_IMM2(x) \
  (RV_X(x, 25, 2))
#define EXTRACT_ESP21_IMM5_0(x) \
  ( ( (RV_X(x, 7, 5)) << (sizeof(x) * 8 - 5) ) >> (sizeof(x) * 8 - 5) )
#define EXTRACT_ESP21_IMM5_1(x) \
  ( ( (RV_X(x, 20, 5)) << (sizeof(x) * 8 - 5) ) >> (sizeof(x) * 8 - 5) )
#define EXTRACT_ESP21_LP_COUNT(x) \
  (RV_X(x, 20, 12))
#define EXTRACT_ESP21_LP_ID(x) \
  (RV_X(x, 7, 1))
#define EXTRACT_ESP21_LP_OFFSET_12(x) \
  (RV_X(x, 20, 12) << 1)
#define EXTRACT_ESP21_LP_OFFSET_9(x) \
  ((RV_X(x, 15, 5) << 1) | (RV_X(x, 8, 4) << 6))
#define EXTRACT_ESP21_OFFSET_16_16_0(x) \
  ( ( ((RV_X(x, 19, 3) << 1) | (RV_X(x, 9, 1))) << (sizeof(x) * 8 - 4) ) >> (sizeof(x) * 8 - 8) )
#define EXTRACT_ESP21_OFFSET_16_16_1(x) \
  ( ( (RV_X(x, 19, 4)) << (sizeof(x) * 8 - 4) ) >> (sizeof(x) * 8 - 8) )
#define EXTRACT_ESP21_OFFSET_16_16_2(x) \
  ( ( (RV_X(x, 20, 4)) << (sizeof(x) * 8 - 4) ) >> (sizeof(x) * 8 - 8) )
#define EXTRACT_ESP21_OFFSET_256_16_0(x) \
  ( ( ((RV_X(x, 20, 4) << 4) | (RV_X(x, 9, 4))) << (sizeof(x) * 8 - 8) ) >> (sizeof(x) * 8 - 12) )
#define EXTRACT_ESP21_OFFSET_256_16_1(x) \
  ( ( ((RV_X(x, 28, 3) << 5) | (RV_X(x, 20, 4) << 1) | (RV_X(x, 9, 1))) << (sizeof(x) * 8 - 8) ) >> (sizeof(x) * 8 - 12) )
#define EXTRACT_ESP21_OFFSET_256_16_2(x) \
  ( ( ((RV_X(x, 30, 1) << 7) | (RV_X(x, 20, 4) << 3) | (RV_X(x, 10, 3))) << (sizeof(x) * 8 - 8) ) >> (sizeof(x) * 8 - 12) )
#define EXTRACT_ESP21_OFFSET_256_16_3(x) \
  ( ( ((RV_X(x, 29, 3) << 5) | (RV_X(x, 20, 4) << 1) | (RV_X(x, 9, 1))) << (sizeof(x) * 8 - 8) ) >> (sizeof(x) * 8 - 12) )
#define EXTRACT_ESP21_OFFSET_256_1_0(x) \
  ( ( ((RV_X(x, 28, 3) << 5) | (RV_X(x, 20, 4) << 1) | (RV_X(x, 9, 1))) << (sizeof(x) * 8 - 8) ) >> (sizeof(x) * 8 - 8) )
#define EXTRACT_ESP21_OFFSET_256_2_0(x) \
  ( ( ((RV_X(x, 28, 3) << 5) | (RV_X(x, 20, 4) << 1) | (RV_X(x, 9, 1))) << (sizeof(x) * 8 - 8) ) >> (sizeof(x) * 8 - 9) )
#define EXTRACT_ESP21_OFFSET_256_4_0(x) \
  ( ( ((RV_X(x, 29, 3) << 5) | (RV_X(x, 20, 4) << 1) | (RV_X(x, 9, 1))) << (sizeof(x) * 8 - 8) ) >> (sizeof(x) * 8 - 10) )
#define EXTRACT_ESP21_OFFSET_256_8_0(x) \
  ( ( ((RV_X(x, 27, 3) << 5) | (RV_X(x, 20, 4) << 1) | (RV_X(x, 9, 1))) << (sizeof(x) * 8 - 8) ) >> (sizeof(x) * 8 - 11) )
#define EXTRACT_ESP21_OFFSET_256_8_1(x) \
  ( ( ((RV_X(x, 30, 1) << 7) | (RV_X(x, 20, 4) << 3) | (RV_X(x, 10, 3))) << (sizeof(x) * 8 - 8) ) >> (sizeof(x) * 8 - 11) )
#define EXTRACT_ESP21_OFFSET_256_8_2(x) \
  ( ( ((RV_X(x, 31, 1) << 7) | (RV_X(x, 20, 4) << 3) | (RV_X(x, 10, 3))) << (sizeof(x) * 8 - 8) ) >> (sizeof(x) * 8 - 11) )
#define EXTRACT_ESP21_QU(x) \
  (RV_X(x, 10, 3))
#define EXTRACT_ESP21_QV(x) \
  (RV_X(x, 20, 3))
#define EXTRACT_ESP21_QW(x) \
  ((RV_X(x, 24, 2)) | (RV_X(x, 19, 1) << 2))
#define EXTRACT_ESP21_QX(x) \
  (RV_X(x, 29, 3))
#define EXTRACT_ESP21_QY(x) \
  (RV_X(x, 26, 3))
#define EXTRACT_ESP21_QZ(x) \
  (RV_X(x, 7, 3))
#define EXTRACT_ESP21_RD(x) \
  ((RV_X(x, 10, 1) << 4) | (RV_X(x, 7, 3)))
#define EXTRACT_ESP21_RS1_0(x) \
  ((RV_X(x, 18, 1) << 4) | (RV_X(x, 15, 3)))
#define EXTRACT_ESP21_RS1_1(x) \
  ((RV_X(x, 19, 1) << 4) | (RV_X(x, 15, 3)))
#define EXTRACT_ESP21_RS2_0(x) \
  ((RV_X(x, 23, 1) << 4) | (RV_X(x, 20, 3)))
#define EXTRACT_ESP21_RS2_1(x) \
  ((RV_X(x, 24, 1) << 4) | (RV_X(x, 20, 3)))
#define EXTRACT_ESP21_SELECT_16_0(x) \
  (RV_X(x, 7, 4))
#define EXTRACT_ESP21_SELECT_16_1(x) \
  (RV_X(x, 15, 4))
#define EXTRACT_ESP21_SELECT_16_2(x) \
  (RV_X(x, 19, 4))
#define EXTRACT_ESP21_SELECT_16_3(x) \
  ((RV_X(x, 22, 1) << 3) | (RV_X(x, 7, 3)))
#define EXTRACT_ESP21_SELECT_16_4(x) \
  ((RV_X(x, 24, 2) << 2) | (RV_X(x, 18, 2)))
#define EXTRACT_ESP21_SELECT_2_0(x) \
  (RV_X(x, 14, 1))
#define EXTRACT_ESP21_SELECT_2_1(x) \
  (RV_X(x, 18, 1))
#define EXTRACT_ESP21_SELECT_2_2(x) \
  (RV_X(x, 23, 1))
#define EXTRACT_ESP21_SELECT_2_3(x) \
  (RV_X(x, 26, 1))
#define EXTRACT_ESP21_SELECT_2_4(x) \
  (RV_X(x, 29, 1))
#define EXTRACT_ESP21_SELECT_2_5(x) \
  (RV_X(x, 31, 1))
#define EXTRACT_ESP21_SELECT_4_0(x) \
  (RV_X(x, 9, 2))
#define EXTRACT_ESP21_SELECT_4_1(x) \
  (RV_X(x, 15, 2))
#define EXTRACT_ESP21_SELECT_4_2(x) \
  (RV_X(x, 20, 2))
#define EXTRACT_ESP21_SELECT_4_3(x) \
  ((RV_X(x, 22, 1) << 1) | (RV_X(x, 18, 1)))
#define EXTRACT_ESP21_SELECT_4_4(x) \
  (RV_X(x, 22, 2))
#define EXTRACT_ESP21_SELECT_4_5(x) \
  (RV_X(x, 24, 2))
#define EXTRACT_ESP21_SELECT_4_6(x) \
  (RV_X(x, 29, 2))
#define EXTRACT_ESP21_SELECT_8_0(x) \
  ((RV_X(x, 24, 2) << 1) | (RV_X(x, 19, 1)))
#define EXTRACT_ESP21_SELECT_8_1(x) \
  (RV_X(x, 26, 3))
#define EXTRACT_ESP21_SELECT_8_2(x) \
  (RV_X(x, 7, 3))
#define EXTRACT_ESP21_SHAMT_0(x) \
  ((RV_X(x, 25, 2) << 4) | (RV_X(x, 23, 1) << 3) | (RV_X(x, 18, 1) << 2) | (RV_X(x, 13, 2)))
#define EXTRACT_ESP21_SHAMT_1(x) \
  (RV_X(x, 26, 6))
#define EXTRACT_ESP21_UPD_4(x) \
  ((RV_X(x, 19, 1) << 1) | (RV_X(x, 14, 1)))

#define ENCODE_ESP21_IMM2(x) \
  (RV_X(x, 0, 2) << 25)
#define ENCODE_ESP21_IMM5_0(x) \
  (RV_X(x, 0, 5) << 7)
#define ENCODE_ESP21_IMM5_1(x) \
  (RV_X(x, 0, 5) << 20)
#define ENCODE_ESP21_LP_COUNT(x) \
  (RV_X(x, 0, 12) << 20)
#define ENCODE_ESP21_LP_ID(x) \
  (RV_X(x, 0, 1) << 7)
#define ENCODE_ESP21_LP_OFFSET_12(x) \
  (RV_X(x, 1, 12) << 20)
#define ENCODE_ESP21_LP_OFFSET_9(x) \
  ((RV_X(x, 1, 5) << 15) | (RV_X(x, 6, 4) << 8))
#define ENCODE_ESP21_OFFSET_16_16_0(x) \
  ((RV_X((x >> 4), 1, 3) << 19) | (RV_X((x >> 4), 0, 1) << 9))
#define ENCODE_ESP21_OFFSET_16_16_1(x) \
  (RV_X((x >> 4), 0, 4) << 19)
#define ENCODE_ESP21_OFFSET_16_16_2(x) \
  (RV_X((x >> 4), 0, 4) << 20)
#define ENCODE_ESP21_OFFSET_256_16_0(x) \
  ((RV_X((x >> 4), 4, 4) << 20) | (RV_X((x >> 4), 0, 4) << 9))
#define ENCODE_ESP21_OFFSET_256_16_1(x) \
  ((RV_X((x >> 4), 5, 3) << 28) | (RV_X((x >> 4), 1, 4) << 20) | (RV_X((x >> 4), 0, 1) << 9))
#define ENCODE_ESP21_OFFSET_256_16_2(x) \
  ((RV_X((x >> 4), 7, 1) << 30) | (RV_X((x >> 4), 3, 4) << 20) | (RV_X((x >> 4), 0, 3) << 10))
#define ENCODE_ESP21_OFFSET_256_16_3(x) \
  ((RV_X((x >> 4), 5, 3) << 29) | (RV_X((x >> 4), 1, 4) << 20) | (RV_X((x >> 4), 0, 1) << 9))
#define ENCODE_ESP21_OFFSET_256_1_0(x) \
  ((RV_X((x >> 0), 5, 3) << 28) | (RV_X((x >> 0), 1, 4) << 20) | (RV_X((x >> 0), 0, 1) << 9))
#define ENCODE_ESP21_OFFSET_256_2_0(x) \
  ((RV_X((x >> 1), 5, 3) << 28) | (RV_X((x >> 1), 1, 4) << 20) | (RV_X((x >> 1), 0, 1) << 9))
#define ENCODE_ESP21_OFFSET_256_4_0(x) \
  ((RV_X((x >> 2), 5, 3) << 29) | (RV_X((x >> 2), 1, 4) << 20) | (RV_X((x >> 2), 0, 1) << 9))
#define ENCODE_ESP21_OFFSET_256_8_0(x) \
  ((RV_X((x >> 3), 5, 3) << 27) | (RV_X((x >> 3), 1, 4) << 20) | (RV_X((x >> 3), 0, 1) << 9))
#define ENCODE_ESP21_OFFSET_256_8_1(x) \
  ((RV_X((x >> 3), 7, 1) << 30) | (RV_X((x >> 3), 3, 4) << 20) | (RV_X((x >> 3), 0, 3) << 10))
#define ENCODE_ESP21_OFFSET_256_8_2(x) \
  ((RV_X((x >> 3), 7, 1) << 31) | (RV_X((x >> 3), 3, 4) << 20) | (RV_X((x >> 3), 0, 3) << 10))
#define ENCODE_ESP21_QU(x) \
  (RV_X(x, 0, 3) << 10)
#define ENCODE_ESP21_QV(x) \
  (RV_X(x, 0, 3) << 20)
#define ENCODE_ESP21_QW(x) \
  ((RV_X(x, 0, 2) << 24) | (RV_X(x, 2, 1) << 19))
#define ENCODE_ESP21_QX(x) \
  (RV_X(x, 0, 3) << 29)
#define ENCODE_ESP21_QY(x) \
  (RV_X(x, 0, 3) << 26)
#define ENCODE_ESP21_QZ(x) \
  (RV_X(x, 0, 3) << 7)
#define ENCODE_ESP21_RD(x) \
  ((RV_X(x, 4, 1) << 10) | (RV_X(x, 0, 3) << 7))
#define ENCODE_ESP21_RS1_0(x) \
  ((RV_X(x, 4, 1) << 18) | (RV_X(x, 0, 3) << 15))
#define ENCODE_ESP21_RS1_1(x) \
  ((RV_X(x, 4, 1) << 19) | (RV_X(x, 0, 3) << 15))
#define ENCODE_ESP21_RS2_0(x) \
  ((RV_X(x, 4, 1) << 23) | (RV_X(x, 0, 3) << 20))
#define ENCODE_ESP21_RS2_1(x) \
  ((RV_X(x, 4, 1) << 24) | (RV_X(x, 0, 3) << 20))
#define ENCODE_ESP21_SELECT_16_0(x) \
  (RV_X(x, 0, 4) << 7)
#define ENCODE_ESP21_SELECT_16_1(x) \
  (RV_X(x, 0, 4) << 15)
#define ENCODE_ESP21_SELECT_16_2(x) \
  (RV_X(x, 0, 4) << 19)
#define ENCODE_ESP21_SELECT_16_3(x) \
  ((RV_X(x, 3, 1) << 22) | (RV_X(x, 0, 3) << 7))
#define ENCODE_ESP21_SELECT_16_4(x) \
  ((RV_X(x, 2, 2) << 24) | (RV_X(x, 0, 2) << 18))
#define ENCODE_ESP21_SELECT_2_0(x) \
  (RV_X(x, 0, 1) << 14)
#define ENCODE_ESP21_SELECT_2_1(x) \
  (RV_X(x, 0, 1) << 18)
#define ENCODE_ESP21_SELECT_2_2(x) \
  (RV_X(x, 0, 1) << 23)
#define ENCODE_ESP21_SELECT_2_3(x) \
  (RV_X(x, 0, 1) << 26)
#define ENCODE_ESP21_SELECT_2_4(x) \
  (RV_X(x, 0, 1) << 29)
#define ENCODE_ESP21_SELECT_2_5(x) \
  (RV_X(x, 0, 1) << 31)
#define ENCODE_ESP21_SELECT_4_0(x) \
  (RV_X(x, 0, 2) << 9)
#define ENCODE_ESP21_SELECT_4_1(x) \
  (RV_X(x, 0, 2) << 15)
#define ENCODE_ESP21_SELECT_4_2(x) \
  (RV_X(x, 0, 2) << 20)
#define ENCODE_ESP21_SELECT_4_3(x) \
  ((RV_X(x, 1, 1) << 22) | (RV_X(x, 0, 1) << 18))
#define ENCODE_ESP21_SELECT_4_4(x) \
  (RV_X(x, 0, 2) << 22)
#define ENCODE_ESP21_SELECT_4_5(x) \
  (RV_X(x, 0, 2) << 24)
#define ENCODE_ESP21_SELECT_4_6(x) \
  (RV_X(x, 0, 2) << 29)
#define ENCODE_ESP21_SELECT_8_0(x) \
  ((RV_X(x, 1, 2) << 24) | (RV_X(x, 0, 1) << 19))
#define ENCODE_ESP21_SELECT_8_1(x) \
  (RV_X(x, 0, 3) << 26)
#define ENCODE_ESP21_SELECT_8_2(x) \
  (RV_X(x, 0, 3) << 7)
#define ENCODE_ESP21_SHAMT_0(x) \
  ((RV_X(x, 4, 2) << 25) | (RV_X(x, 3, 1) << 23) | (RV_X(x, 2, 1) << 18) | (RV_X(x, 0, 2) << 13))
#define ENCODE_ESP21_SHAMT_1(x) \
  (RV_X(x, 0, 6) << 26)
#define ENCODE_ESP21_UPD_4(x) \
  ((RV_X(x, 1, 1) << 19) | (RV_X(x, 0, 1) << 14))

#define VALID_ESP21_IMM2(x) (EXTRACT_ESP21_IMM2(ENCODE_ESP21_IMM2(x)) == (x))
#define VALID_ESP21_IMM5_0(x) (EXTRACT_ESP21_IMM5_0(ENCODE_ESP21_IMM5_0(x)) == (x))
#define VALID_ESP21_IMM5_1(x) (EXTRACT_ESP21_IMM5_1(ENCODE_ESP21_IMM5_1(x)) == (x))
#define VALID_ESP21_LP_COUNT(x) (EXTRACT_ESP21_LP_COUNT(ENCODE_ESP21_LP_COUNT(x)) == (x))
#define VALID_ESP21_LP_ID(x) (EXTRACT_ESP21_LP_ID(ENCODE_ESP21_LP_ID(x)) == (x))
#define VALID_ESP21_LP_OFFSET_12(x) (EXTRACT_ESP21_LP_OFFSET_12(ENCODE_ESP21_LP_OFFSET_12(x)) == (x))
#define VALID_ESP21_LP_OFFSET_9(x) (EXTRACT_ESP21_LP_OFFSET_9(ENCODE_ESP21_LP_OFFSET_9(x)) == (x))
#define VALID_ESP21_OFFSET_16_16_0(x) (EXTRACT_ESP21_OFFSET_16_16_0(ENCODE_ESP21_OFFSET_16_16_0(x)) == (x))
#define VALID_ESP21_OFFSET_16_16_1(x) (EXTRACT_ESP21_OFFSET_16_16_1(ENCODE_ESP21_OFFSET_16_16_1(x)) == (x))
#define VALID_ESP21_OFFSET_16_16_2(x) (EXTRACT_ESP21_OFFSET_16_16_2(ENCODE_ESP21_OFFSET_16_16_2(x)) == (x))
#define VALID_ESP21_OFFSET_256_16_0(x) (EXTRACT_ESP21_OFFSET_256_16_0(ENCODE_ESP21_OFFSET_256_16_0(x)) == (x))
#define VALID_ESP21_OFFSET_256_16_1(x) (EXTRACT_ESP21_OFFSET_256_16_1(ENCODE_ESP21_OFFSET_256_16_1(x)) == (x))
#define VALID_ESP21_OFFSET_256_16_2(x) (EXTRACT_ESP21_OFFSET_256_16_2(ENCODE_ESP21_OFFSET_256_16_2(x)) == (x))
#define VALID_ESP21_OFFSET_256_16_3(x) (EXTRACT_ESP21_OFFSET_256_16_3(ENCODE_ESP21_OFFSET_256_16_3(x)) == (x))
#define VALID_ESP21_OFFSET_256_1_0(x) (EXTRACT_ESP21_OFFSET_256_1_0(ENCODE_ESP21_OFFSET_256_1_0(x)) == (x))
#define VALID_ESP21_OFFSET_256_2_0(x) (EXTRACT_ESP21_OFFSET_256_2_0(ENCODE_ESP21_OFFSET_256_2_0(x)) == (x))
#define VALID_ESP21_OFFSET_256_4_0(x) (EXTRACT_ESP21_OFFSET_256_4_0(ENCODE_ESP21_OFFSET_256_4_0(x)) == (x))
#define VALID_ESP21_OFFSET_256_8_0(x) (EXTRACT_ESP21_OFFSET_256_8_0(ENCODE_ESP21_OFFSET_256_8_0(x)) == (x))
#define VALID_ESP21_OFFSET_256_8_1(x) (EXTRACT_ESP21_OFFSET_256_8_1(ENCODE_ESP21_OFFSET_256_8_1(x)) == (x))
#define VALID_ESP21_OFFSET_256_8_2(x) (EXTRACT_ESP21_OFFSET_256_8_2(ENCODE_ESP21_OFFSET_256_8_2(x)) == (x))
#define VALID_ESP21_QU(x) (EXTRACT_ESP21_QU(ENCODE_ESP21_QU(x)) == (x))
#define VALID_ESP21_QV(x) (EXTRACT_ESP21_QV(ENCODE_ESP21_QV(x)) == (x))
#define VALID_ESP21_QW(x) (EXTRACT_ESP21_QW(ENCODE_ESP21_QW(x)) == (x))
#define VALID_ESP21_QX(x) (EXTRACT_ESP21_QX(ENCODE_ESP21_QX(x)) == (x))
#define VALID_ESP21_QY(x) (EXTRACT_ESP21_QY(ENCODE_ESP21_QY(x)) == (x))
#define VALID_ESP21_QZ(x) (EXTRACT_ESP21_QZ(ENCODE_ESP21_QZ(x)) == (x))
#define VALID_ESP21_RD(x) (EXTRACT_ESP21_RD(ENCODE_ESP21_RD(x)) == (x))
#define VALID_ESP21_RS1_0(x) (EXTRACT_ESP21_RS1_0(ENCODE_ESP21_RS1_0(x)) == (x))
#define VALID_ESP21_RS1_1(x) (EXTRACT_ESP21_RS1_1(ENCODE_ESP21_RS1_1(x)) == (x))
#define VALID_ESP21_RS2_0(x) (EXTRACT_ESP21_RS2_0(ENCODE_ESP21_RS2_0(x)) == (x))
#define VALID_ESP21_RS2_1(x) (EXTRACT_ESP21_RS2_1(ENCODE_ESP21_RS2_1(x)) == (x))
#define VALID_ESP21_SELECT_16_0(x) (EXTRACT_ESP21_SELECT_16_0(ENCODE_ESP21_SELECT_16_0(x)) == (x))
#define VALID_ESP21_SELECT_16_1(x) (EXTRACT_ESP21_SELECT_16_1(ENCODE_ESP21_SELECT_16_1(x)) == (x))
#define VALID_ESP21_SELECT_16_2(x) (EXTRACT_ESP21_SELECT_16_2(ENCODE_ESP21_SELECT_16_2(x)) == (x))
#define VALID_ESP21_SELECT_16_3(x) (EXTRACT_ESP21_SELECT_16_3(ENCODE_ESP21_SELECT_16_3(x)) == (x))
#define VALID_ESP21_SELECT_16_4(x) (EXTRACT_ESP21_SELECT_16_4(ENCODE_ESP21_SELECT_16_4(x)) == (x))
#define VALID_ESP21_SELECT_2_0(x) (EXTRACT_ESP21_SELECT_2_0(ENCODE_ESP21_SELECT_2_0(x)) == (x))
#define VALID_ESP21_SELECT_2_1(x) (EXTRACT_ESP21_SELECT_2_1(ENCODE_ESP21_SELECT_2_1(x)) == (x))
#define VALID_ESP21_SELECT_2_2(x) (EXTRACT_ESP21_SELECT_2_2(ENCODE_ESP21_SELECT_2_2(x)) == (x))
#define VALID_ESP21_SELECT_2_3(x) (EXTRACT_ESP21_SELECT_2_3(ENCODE_ESP21_SELECT_2_3(x)) == (x))
#define VALID_ESP21_SELECT_2_4(x) (EXTRACT_ESP21_SELECT_2_4(ENCODE_ESP21_SELECT_2_4(x)) == (x))
#define VALID_ESP21_SELECT_2_5(x) (EXTRACT_ESP21_SELECT_2_5(ENCODE_ESP21_SELECT_2_5(x)) == (x))
#define VALID_ESP21_SELECT_4_0(x) (EXTRACT_ESP21_SELECT_4_0(ENCODE_ESP21_SELECT_4_0(x)) == (x))
#define VALID_ESP21_SELECT_4_1(x) (EXTRACT_ESP21_SELECT_4_1(ENCODE_ESP21_SELECT_4_1(x)) == (x))
#define VALID_ESP21_SELECT_4_2(x) (EXTRACT_ESP21_SELECT_4_2(ENCODE_ESP21_SELECT_4_2(x)) == (x))
#define VALID_ESP21_SELECT_4_3(x) (EXTRACT_ESP21_SELECT_4_3(ENCODE_ESP21_SELECT_4_3(x)) == (x))
#define VALID_ESP21_SELECT_4_4(x) (EXTRACT_ESP21_SELECT_4_4(ENCODE_ESP21_SELECT_4_4(x)) == (x))
#define VALID_ESP21_SELECT_4_5(x) (EXTRACT_ESP21_SELECT_4_5(ENCODE_ESP21_SELECT_4_5(x)) == (x))
#define VALID_ESP21_SELECT_4_6(x) (EXTRACT_ESP21_SELECT_4_6(ENCODE_ESP21_SELECT_4_6(x)) == (x))
#define VALID_ESP21_SELECT_8_0(x) (EXTRACT_ESP21_SELECT_8_0(ENCODE_ESP21_SELECT_8_0(x)) == (x))
#define VALID_ESP21_SELECT_8_1(x) (EXTRACT_ESP21_SELECT_8_1(ENCODE_ESP21_SELECT_8_1(x)) == (x))
#define VALID_ESP21_SELECT_8_2(x) (EXTRACT_ESP21_SELECT_8_2(ENCODE_ESP21_SELECT_8_2(x)) == (x))
#define VALID_ESP21_SHAMT_0(x) (EXTRACT_ESP21_SHAMT_0(ENCODE_ESP21_SHAMT_0(x)) == (x))
#define VALID_ESP21_SHAMT_1(x) (EXTRACT_ESP21_SHAMT_1(ENCODE_ESP21_SHAMT_1(x)) == (x))
#define VALID_ESP21_UPD_4(x) (EXTRACT_ESP21_UPD_4(ENCODE_ESP21_UPD_4(x)) == (x))


