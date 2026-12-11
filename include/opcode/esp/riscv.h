/* Espressif RISC-V operand field macros.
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

#include "riscv_xespv2p2.h"
#include "riscv_xespv2p1.h"

/* Espressif fields.  */
#define OP_MASK_ESP_QU     0x7
#define OP_SH_ESP_QU       10
#define OP_MASK_ESP_QV     0x7
#define OP_SH_ESP_QV       20
#define OP_MASK_ESP_QX     0x7
#define OP_SH_ESP_QX       29
#define OP_MASK_ESP_QY     0x7
#define OP_SH_ESP_QY       26
#define OP_MASK_ESP_QZ     0x7
#define OP_SH_ESP_QZ       7

extern const char riscv_espv_qr_names_numeric[8][NRC];
extern const char * const riscv_espv_rm[8];
extern const char * const riscv_espv_sat[2];
