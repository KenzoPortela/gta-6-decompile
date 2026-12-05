#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c5b110.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140080b90.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/140437800.h"
#include "unsorted/140465670.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/14089fde0.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140ac7070.h"
#include "unsorted/140d114c0.h"
#include "unsorted/140f20360.h"
#include "unsorted/14101e810.h"
#include "unsorted/14114da20.h"
#include "unsorted/14139edb0.h"
#include "unsorted/1416071c0.h"
#include "unsorted/141e816a0.h"
#include "unsorted/143b7e0b0.h"
#include "unsorted/144691d80.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1452be290.h"
#include "unsorted/145451dc0.h"
#include "unsorted/1455060a0.h"

void sub_145c5b110(struct class_14652e0f0 *a1, struct s_145c5b110_1 *a2)
{
    struct s_14048ab40_0 *v1;
    struct s_145c5b110_32 *v2;
    uint32_t v3, v9, v11, v14, v16;
    uint64_t v4, v5, v6, v15, v19;
    struct s_145c5b110_33 *v7;
    void *v8, *v12;
    struct s_145c5b110_34 *v10;
    struct s_140f204e0_0 *v13;
    struct s_145c5b110_35 *v17;
    int32_t v18;
    struct s_144691d80_0 *v20;
    uint8_t local_5a;
    uint8_t local_59;
    uint8_t local_58[16];
    uint128_t local_48;

    if ((a1->f0xc4_8 & 1) == 0) {
        sub_141e816a0(a1);
        if (a1->f0x898_32 != 0) {
            a1->f0x898_32 = 0;
        }
        *(uint128_t *)((void *)a1 + 1456) = 0;
        v1 = (struct s_14048ab40_0 *)a1->f0x3b8_64;
        if (v1 != NULL) {
            sub_14048aae0(v1);
            v2 = *(ptr_u *)&g_14a02df88;
            sub_1455060a0(v2, v1);
            if (v2->f0x18_64 != 0) {
                sub_140189080(v2, v1);
            }
        }
        a1->f0x3b8_64 = 0;
    }
    v3 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    if (a1->f0x788_32 != v3) {
        a1->f0x788_32 = v3;
    }
    v4 = a1->f0x820_64;
    if ((v4 >> 28) & 1) {
        v5 = v4 & 0xffffffffe7ffffff;
    } else {
        v5 = v4 & 0xfffffffff7ffffff;
    }
    v6 = v5 & 0x20000000;
    if (v6 != 0) {
        v5 = v5 & 0xffffffffd7ffffff;
    }
    if ((((uint32_t)v4 & 0x18000000) | (v5 & 0x240000000) | v6) != 0) {
        a1->f0x820_64 = v5 & 0xfffffffdbfffffff;
    }
    v7 = (struct s_145c5b110_33 *)sub_1452c44c0(a2);
    if (v7 != NULL) {
        local_59 = 255;
        sub_140ac7480(v7, 0x92a5b9c0, sub_143b85380, a1, &local_59);
        local_5a = 255;
        sub_140ac7480(v7, 0xd07d1170, sub_143b855f0, a1, &local_5a);
        *(uint8_t *)local_58 = 0;
        sub_140264ac0(v7, 0xeaf5215, local_58, 0x8000);
        *(uint8_t *)local_58 = 0;
        sub_140264ac0(v7, 0xd8ee3ea1, local_58, 0x8000);
        v8 = (void *)v7 + 0x4088;
        sub_140d114c0(local_58, v8);
        sub_140438010(v7->f0x13d0_32, v7->f0x13e0_64, 0x1827e060);
        sub_140465670(*(uint64_u *)local_58);
        sub_140d114c0(local_58, v8);
        sub_140438010(v7->f0x13d0_32, v7->f0x13e0_64, 0xe3e1de96);
        sub_140465670(*(uint64_u *)local_58);
    }
    v9 = a2->f0x9c_32;
    v10 = (struct s_145c5b110_34 *)sub_144d9f7c0(v9);
    if (v10 == NULL) {
        v11 = v9;
    } else {
        v12 = (void *)v10 + 8144;
        sub_140ac7530(v12, sub_143b85610, a1);
        sub_1416075d0(v12, &g_14652f300, 1);
        sub_1416075d0(v12, &g_14652f304, 1);
        v10->f0x62c0_8 = v10->f0x62c0_8 & 0xfd;
        v11 = a2->f0x9c_32;
    }
    v13 = (struct s_140f204e0_0 *)sub_144dd79f0(v11);
    if (v13 != NULL) {
        sub_140f204e0(v13);
        if (a1->f0x950_32 != -1) {
            a1->f0x950_32 = 0xffffffff;
        }
    }
    v14 = a2->f0x9c_32;
    v15 = sub_144edb7b0(v14);
    if (v15 == 0) {
        v16 = v14;
    } else {
        sub_141023090(sub_145451dc0(v15), 0xc41d31d);
        v16 = a2->f0x9c_32;
    }
    v17 = (struct s_145c5b110_35 *)sub_144da10f0(v16);
    if (v17 == NULL || (int8_t)v17->f0x3c2_8 >= 0) {
        return;
    }
    v18 = v17->f0x3b8_32;
    if (v18 < 1) {
        return;
    }
    v19 = 0;
    while ((uint32_t)*(uint16_u *)((void *)v17 + (v19 << 2) + 850) << 16 != 0x1570000) {
        v19 = v19 + 1;
        if ((uint64_t)v18 == v19) {
            return;
        }
    }
    v20 = (struct s_144691d80_0 *)sub_144eb7510(v17->f0x650_64, 343);
    if (v20 != NULL) {
        sub_143b84460(a1, local_58);
        local_48 = *(uint128_t *)local_58;
        sub_144691d80(v20, &local_48);
    }
    return;
}
