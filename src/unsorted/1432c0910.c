#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c0910.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14038fcb0.h"
#include "unsorted/140a71dd0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9dcc0.h"
#include "unsorted/144e7f410.h"

void sub_1432c0910(struct s_1432c0910_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2, v9;
    uint64_t v3, v4, v10, v13, v15, v22;
    uint16_t v5, v6, v7;
    struct s_1432c0910_32 *v8;
    struct s_1432c0910_33 *v11, *v12;
    void *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v23, *v24;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a7;
    local_50 = a6;
    v2 = a5;
    if ((((uint32_t)a3 == 0) | (a2 == 0)) != 0) {
        v3 = a2;
        v4 = a3;
    } else {
        a1->f0x121a4_8 = 1;
        sub_140036540(a1, (a2 & 0xffffffffffff0000) | 5, (a3 & 0xffffffffffff0000) | 5);
        v3 = __clobbered_rdx;
        v4 = __clobbered_r8;
    }
    if (((v2 == 0) | (a4 == 0)) == 0) {
        a1->f0x121a4_8 = 1;
        sub_140036540(a1, (v3 & 0xffffffffffff0000) | 5, (v4 & 0xffffffffffff0000) | 5);
    }
    v5 = *(uint16_u *)&g_148406336;
    if (v5 != 0) {
        sub_144d9dcc0(a1, v5, local_50, v1, 0, 42);
        sub_144d9dcb0(a1, v5, 0);
        *(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)v5 >> 2) << 1) + 0x6200) = 0;
    }
    v6 = *(uint16_u *)&g_1484062c0;
    if (v6 != 0) {
        sub_140a71dd0(a1, v6, a2, (uint32_t)a3, 0, 39);
    }
    v7 = *(uint16_u *)&g_148406330;
    if (v7 != 0) {
        sub_140a71dd0(a1, v7, a4, v2, 0, 42);
    }
    v8 = *(ptr_u *)&g_1484062b8;
    v9 = v1 >> 2;
    v10 = v8->f0xc70_64 + (uint64_t)((*(uint32_u *)(v8->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146adb3b7 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v10 + 456;
    v11 = *(ptr_u *)(v8->f0xc60_64 + ((uint64_t)*(uint8_t *)(v10 + 461) << 3));
    v12 = (struct s_1432c0910_33 *)a1->f0x10_64;
    if (v12 != v11) {
        if (v11 == NULL || v12 == NULL) {
            v13 = 0x700002f0ff;
        } else {
            v14 = (void *)v12->f0xe8_64;
            if (v14 == NULL) {
                v15 = 4113;
            } else {
                v16 = (void *)v11->f0xe8_64;
                if (v16 == NULL) {
                    v15 = 4113;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v16) {
                    v15 = 4113;
                } else if (v11->f0x108_8 != v12->f0x108_8) {
                    v15 = 4113;
                } else {
                    v15 = 0;
                }
            }
            v17 = (void *)v12->f0xf0_64;
            if (v17 == NULL) {
                v15 = v15 | 0x2022;
            } else {
                v18 = (void *)v11->f0xf0_64;
                if (v18 == NULL) {
                    v15 = v15 | 0x2022;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v18) {
                    v15 = v15 | 0x2022;
                } else if (v11->f0x109_8 != v12->f0x109_8) {
                    v15 = v15 | 0x2022;
                }
            }
            v19 = (void *)v12->f0xf8_64;
            if (v19 == NULL) {
                v15 = v15 | 0x4044;
            } else {
                v20 = (void *)v11->f0xf8_64;
                if (v20 == NULL) {
                    v15 = v15 | 0x4044;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v20) {
                    v15 = v15 | 0x4044;
                } else if (v11->f0x10a_8 != v12->f0x10a_8) {
                    v15 = v15 | 0x4044;
                }
            }
            v21 = (void *)v12->f0x100_64;
            if (v21 == NULL) {
                v22 = v15 | 0x8088;
                v13 = v22 | 0x20000;
            } else {
                v23 = (void *)v11->f0x100_64;
                if (v23 == NULL) {
                    v15 = v15 | 0x8088;
                } else if (*(uint64_u *)v21 != *(uint64_u *)v23) {
                    v15 = v15 | 0x8088;
                } else if (v11->f0x10b_8 != v12->f0x10b_8) {
                    v15 = v15 | 0x8088;
                }
                v13 = v15 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v11;
        a1->f0x20_64 = a1->f0x20_64 | v13;
    }
    *(uint32_u *)local_48 = v9;
    *(uint32_u *)&local_48[4] = 16;
    sub_144e89080(a1, local_48, 2, 0);
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, (v9 + 63) >> 6, 1, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        return;
    }
    v24 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v24 & 0xe000000) != 0x2000000) {
        sub_140037a50(v24, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg); return;
}
