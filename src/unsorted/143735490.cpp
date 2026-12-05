#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143735490.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14006a130.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379840.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140bca140.h"
#include "unsorted/141154e20.h"
#include "unsorted/141157e30.h"
#include "unsorted/1419992b0.h"
#include "unsorted/1419fe400.h"
#include "unsorted/1449c6ed0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/1451a56d0.h"
#include "unsorted/145dafbd0.h"
#include "unsorted/145dafc30.h"

void sub_143735490(struct s_143735490_0 *a1, uint64_t a2)
{
    sub_1437354c0(((struct s_1400016d0_33 *)(a1->f0x0_64)), (a2 & 0xffffffffffffff00) | a1->f0x8_8, ((struct class_1466a9750 *)(a1->f0x10_64)), a1->f0x18_32, a1->f0x1c_32);
    return;
}

void sub_1437354c0(struct s_1437354c0_0 *a1, uint32_t a2, struct s_1437354c0_2 *a3, float a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v7, v8;
    struct s_1437354c0_32 *v3;
    struct s_1437354c0_33 *v4;
    struct s_1437354c0_34 *v5;
    uint64_t v9, v10, v11, v13, v14, v15, v18;
    bool v12;
    struct s_141154e20_0 *v16;
    uint8_t v17;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a5;
    local_58 = (uint64_t)a3;
    v2 = a1->f0x9c_32;
    v3 = (struct s_1437354c0_32 *)sub_144fe39f0(v2);
    if (v3 != NULL) {
        v4 = (struct s_1437354c0_33 *)sub_1451a56d0(((struct s_14019bd30_0 *)(v3->f0x78_64)));
        if (v4 != NULL && (v4->f0xd0_32 & 0x7ff) == 466) {
            sub_1449c6ed0(((struct s_1449c6ed0_0 *)(v4)));
            if (a3 == NULL) {
                return;
            }
            ((struct class_146385340 *)((struct class_146385340 *)((uint64_t)a3 + 752)))->dtor();
            ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a3))->dtor();
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
            v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
            v9 = v5->f0x20_64;
            v5->f0x10_32 = v5->f0x10_32 - 1;
            v10 = v8 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
                v11 = v5->f0x20_64;
                v12 = v9 == v11;
                v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
                if (v9 != v11) {
                    v9 = v12 ? v9 : v11;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 == 0) {
                return;
            }
            sub_140189080(v5, a3); return;
        }
    }
    if ((uint8_t)a2 != 0) {
        v13 = ((uint64_t)(sub_144dc4490(v2)));
        if (v13 != 0) {
            v14 = v13 + 0x3d38;
            sub_140bca730(((void *)(v14)), 1, 3, 0);
            sub_140bca730(((void *)(v14)), 0, 3, 0);
            sub_140bca730(((void *)(v14)), 2, 3, 0);
            sub_140bca730(((void *)(v14)), 11, 3, 0);
            sub_140bca730(((void *)(v14)), 10, 3, 0);
            sub_140bca730(((void *)(v14)), 3, 3, 1);
            sub_140bca730(((void *)(v14)), 5, 3, 1);
        }
    }
    a3->f0x284_32 = as_u32(a4);
    a3->f0x288_32 = v1;
    local_50 = 0;
    v15 = sub_1408a52a0(a1, &local_50);
    v16 = (struct s_141154e20_0 *)local_50;
    if (((uint8_t)v15 & (v16 != NULL)) == 0) {
        sub_143735780(&local_58);
        return;
    }
    v17 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(a3->f0xd0_32 << 21) >> 21));
    if (v17 > 3) {
        sub_143735780(&local_58);
        return;
    }
    switch ((uint64_t)v17) {
    case 0:
        v18 = sub_141154e20(v16, a3);
        break;
    case 1:
        v18 = ((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v16, a3);
        break;
    case 2:
        v18 = ((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v16, a3);
        break;
    case 3:
        v18 = sub_141157e30(v16, a3);
        break;
    default:
        __unreachable();
    }
    if ((uint8_t)v18 != 0) {
        return;
    }
    sub_143735780(&local_58);
    return;
}

void sub_143735780(void *a1)
{
    struct class_1466c1a00 *v1;
    struct s_143735780_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    v1 = ((struct class_1466c1a00 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    ((struct class_146385340 *)((struct class_146385340 *)((uint64_t)v1 + 752)))->dtor();
    ((struct class_1466c1a00 *)(v1))->dtor();
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    *(uint64_u *)a1 = 0;
    return;
}
