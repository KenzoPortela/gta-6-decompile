#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f87f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007d70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1407e3090.h"
#include "unsorted/141326ec0.h"
#include "unsorted/144131270.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144f4e390.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1453c08a0.h"
#include "unsorted/1453df200.h"
#include "unsorted/145412a40.h"

void sub_1419f87f0(struct s_1419f87f0_0 *a1)
{
    struct s_1419f87f0_32 *v1;
    struct s_1452cda60_1 *v2;

    if ((uint8_t)sub_144f4e390(sub_140007d70(a1->f0x40_64), 23) == 0) {
        return;
    }
    v1 = (struct s_1419f87f0_32 *)a1->f0x48_64;
    if ((v1->f0x1e_8 & 8) == 0 && v1->f0x1d_8 == 0) {
        v2 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
        sub_1452cda60(v1, v2, 0, 0);
    }
    sub_1419f8850(a1);
    a1->f0x68_8 = a1->f0x68_8 | 1;
    return;
}

void sub_1419f8850(struct s_1419f8850_0 *a1)
{
    struct s_1419f8850_33 *v1;
    uint64_t v2, v9;
    struct s_1419f8850_34 *v3;
    uint8_t v4;
    struct s_1407e3090_0 *v5;
    struct s_1419f8850_35 *v6;
    uint32_t v7, v8;
    uint8_t local_70[24];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    sub_1453c08a0((void *)a1 + 120, v1->f0xc_64);
    sub_14132ae80((void *)a1 + 144, (uint64_t)v1->f0x14_32 | 0xffffffff00000000);
    sub_145412a40((void *)a1 + 168, (uint64_t)v1->f0x18_32 | 0xffffffff00000000);
    if ((uint32_t)sub_144e66270(v1->f0x1c_32) != 0) {
        v2 = v1->f0x1c_32;
        *(uint64_u *)local_70 = 0;
        *(uint64_u *)&local_70[8] = 0xffffffff00000000;
        *(uint32_u *)&local_70[16] = 0;
        sub_145412a40(local_70, v2 | 0xffffffff00000000);
        v3 = (struct s_1419f8850_34 *)sub_140007d70(a1->f0x40_64);
        v4 = v3->f0x30_8;
        v5 = (struct s_1407e3090_0 *)sub_1453df200(v4);
        if (v5 != NULL) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
            v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            v9 = *(uint64_u *)&local_70[16];
            *(uint128_t *)local_58 = *(uint128_u *)local_70;
            *(ptr_u *)local_38 = local_58;
            *(uint64_u *)&local_58[16] = v9;
            *(uint32_u *)&local_58[24] = (((uint32_t)v4 & 0x1f) << 17) | v7 | ((v8 << 5) & 0xffc00000);
            *(uint32_u *)&local_58[28] = 0;
            *(ptr_u *)&local_38[8] = (void *)sub_1441370d0;
            *(ptr_u *)&local_38[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1407e3090(v5, v3, 0x461e92af, local_38);
        }
    }
    return;
}
