#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143016790.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140651480.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141967a40.h"
#include "unsorted/141feee00.h"
#include "unsorted/14213b5b0.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/1430169b0.h"
#include "unsorted/143016a10.h"
#include "unsorted/143016a40.h"
#include "unsorted/14373b720.h"
#include "unsorted/1440c9490.h"
#include "unsorted/144fc0db0.h"
#include "unsorted/145000130.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1451a3890.h"

uint64_t sub_143016790(struct s_143016790_0 *a1, struct s_143016790_1 *a2, void *a3, uint64_t a4)
{
    uint64_t rax;
    uint8_t v1, v9;
    uint64_t v2, v5, v12;
    uint32_t v3, v8, v10;
    struct s_143016790_33 *v4;
    void *v6, *v13;
    struct s_143016790_32 *v7;
    struct s_143016790_34 *v11;
    struct s_1440c9490_0 *v14;
    uint8_t local_80[32];
    uint8_t local_60[33];

    v1 = a1 == NULL;
    if (((a2 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = sub_144fc0db0(a2, a1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_145000130(v3) == 0) {
        v4 = (struct s_143016790_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 30, 0, 1, 5);
        if (v4 != NULL) {
            v5 = v4->f0x70_64;
            v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
            if (v5 != 0) {
                ((fn_t)v5)(v6);
            }
            if (v6 != NULL) {
                *(ptr_u *)(v6 + 8) = a1;
            }
            v4->f0x60_64 = (uint64_t)sub_1430169b0;
            v4->f0x68_64 = (uint64_t)sub_1408d04c0;
            v4->f0x70_64 = (uint64_t)sub_140004380;
        }
    } else {
        v7 = (struct s_143016790_32 *)sub_141967a40(v3);
        v8 = v7->f0xe0_32;
        if (((uint8_t)v8 & 8) == 0) {
            v7->f0xe0_32 = v8 | 8;
            if ((v7->f0xf8_64 | v7->f0xe8_64) != 0) {
                ((fn_t)v7->f0x100_64)((void *)v7 + 232, 3);
            }
        }
    }
    v9 = (uint8_t)sub_141feee00(a2, a1);
    if (v9 != 0) {
        v10 = a2->f0x9c_32;
        if ((uint8_t)sub_1451a3890(v10) == 0) {
            v11 = (struct s_143016790_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 33, 0, 1, 5);
            if (v11 != NULL) {
                v12 = v11->f0x70_64;
                v13 = (void *)(((uint64_t)v11 + 31) & 0xfffffffffffffff0);
                if (v12 != 0) {
                    ((fn_t)v12)(v13);
                }
                if (v13 != NULL) {
                    *(ptr_u *)(v13 + 8) = a2;
                }
                v11->f0x60_64 = (uint64_t)sub_143016a10;
                v11->f0x68_64 = (uint64_t)sub_1408d04c0;
                v11->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v14 = (struct s_1440c9490_0 *)sub_1450da490(v10);
            sub_1440c9490(v14, *(uint32_u *)&g_14abbef40);
        }
    }
    *(ptr_u *)local_80 = local_60;
    *(ptr_u *)&local_80[8] = (void *)sub_143016a40;
    *(ptr_u *)local_60 = a1;
    *(ptr_u *)&local_60[8] = a2;
    *(ptr_u *)&local_60[16] = a3;
    *(uint64_u *)&local_60[24] = a4;
    *(ptr_u *)&local_80[16] = (void *)sub_1422e66b0;
    *(uint8_t *)&local_60[32] = v9;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v2 = sub_1402e5b80(4, local_80);
    return v2;
}
