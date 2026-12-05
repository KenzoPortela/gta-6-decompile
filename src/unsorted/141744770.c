#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141744770.h"
#include "unsorted/140093d90.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/1401292b0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140303030.h"
#include "unsorted/141744930.h"
#include "unsorted/14265e560.h"
#include "unsorted/144decf20.h"
#include "unsorted/144eea0b0.h"
#include "unsorted/1451c93b0.h"

void sub_141744770(uint32_t a1)
{
    struct s_141744770_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10;
    uint64_t v3;
    void *v4;

    if (a1 == 32) {
        v1 = *(ptr_u *)&g_149e576c8;
        v2 = v1->f0xc_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)v1->f0x28_64;
            v5 = v1->f0x30_32;
            v3 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0xffffff) << 2)) & v5) == 0) break;
                v6 = (uint32_t)v3 + 1;
                if (v2 == v6) {
                    return;
                }
                v3 = v6;
            }
        }
        for (;;) {
            if ((uint32_t)v3 == v2) {
                return;
            }
            sub_141744810(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64);
            v7 = v1->f0xc_32;
            v8 = v3 + 1;
            v9 = v7 > v8 ? v7 : v8;
            for (;;) {
                if (v9 - 1 == (uint32_t)v3) {
                    v3 = v9;
                    break;
                }
                v10 = (uint32_t)v3 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v10 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                    v3 = v10;
                    break;
                }
                v3 = v10;
            }
        }
    }
    if (a1 == 16) {
        sub_141744930(0); return;
    }
    return;
}

void sub_141744810(struct s_141744810_0 *a1)
{
    uint32_t v1, v2, v3, v5, v7;
    bool v4;
    struct s_1403030f0_0 *v6;

    v1 = (uint32_t)a1->f0xc4_8 & 0x10;
    if ((uint16_t)(((uint32_t)a1->f0xb0_16 >> 13) & 1) == (uint16_t)(v1 >> 4)) {
        return;
    }
    v2 = a1->f0xa0_32;
    v3 = a1->f0xa4_32;
    v4 = (uint8_t)v1 != 0;
    sub_142664870(a1, ((uint64_t)(v1 >> 4) & 0xffffffffffffff00) | (uint8_t)v4);
    v5 = v2 & 0x3fffff;
    if (v5 != 0x3fffff) {
        v6 = (struct s_1403030f0_0 *)sub_144ded1e0(&g_14a024230);
        v7 = v3 & 0x3fffff;
        if ((uint8_t)v1 == 0) {
            sub_1403030f0(v6, v2);
            if (v7 != 0x3fffff) goto L_14174490b;
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a024230 + 120))(&g_14a024230, v2, 2); return;
        }
        sub_1451c93b0(v6, v2);
        if (v7 == 0x3fffff) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a024230 + 120))(&g_14a024230, v2, 2); return;
        }
    } else {
        if ((~v3 & 0x3fffff) == 0) {
            return;
        }
        if (!v4) goto L_14174490b;
    }
    sub_1451c93b0(sub_144eea0b0(&g_14aad3da0), v3);
    if (v5 != 0x3fffff) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a024230 + 120))(&g_14a024230, v2, 2); return;
    }
    return;
L_14174490b:
    sub_1403030f0(sub_144eea0b0(&g_14aad3da0), v3);
    if (v5 == 0x3fffff) {
        return;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a024230 + 120))(&g_14a024230, v2, 2); return;
}
