#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b58870.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/141011b90.h"
#include "unsorted/1411cf530.h"
#include "unsorted/1411cf9d0.h"
#include "unsorted/144d9a260.h"

void sub_145b58870(void)
{
    uint64_t v1, v2, v8, v9, v10;
    uint32_t v3, v5, v6, v7, v12;
    void *v4, *v11;

    if (*(uint16_u *)&g_14aa552b0 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            sub_1411cfa10(*(uint64_u *)&g_14aa552a8 + v1);
            v2 = v2 + 1;
            if (v2 >= *(uint16_u *)&g_14aa552b0) break;
            v1 = v1 + 24;
        }
    }
    sub_145b589c0();
    v3 = *(uint32_u *)&g_14aa552b8;
    v4 = *(ptr_u *)&g_14aa552c0;
    v5 = v3 << 4;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    } else {
        v6 = 0;
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 272;
    v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v9 == v8) {
        sub_140cb9ac0(&g_14aa552b8); return;
    }
    v10 = v9 + 16;
    for (;;) {
        v11 = *(ptr_u *)(v4 + v10 + 8);
        if (v11 != NULL) {
            VCALL(v11, 0)(v11, 1);
        }
        if (v6 != v5) {
            v12 = v6 + 1;
            for (;;) {
                if (v12 >= v5) {
                    if (v12 == v5) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto L_b15;
                v12 = v12 + 1;
            }
            v12 = v5;
        } else {
            v12 = v5;
        }
    L_b15:
        v10 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
        if (v10 == v8 + 16) break;
        v6 = v12;
    }
    sub_140cb9ac0(&g_14aa552b8); return;
}

void sub_145b589c0(void)
{
    uint16_t v1;
    struct s_1411cf9d0_0 *v2, *v3;
    uint64_t v4;

    v1 = *(uint16_u *)&g_14aa552b2;
    v2 = *(ptr_u *)&g_14aa552a8;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)((uint32_t)v1 << 3) * 3;
        for (;;) {
            sub_1411cf9d0(v3);
            if (v4 == 24) break;
            v3 = (void *)v3 + 24;
            v4 = v4 - 24;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14aa552a8 = 0;
    *(uint32_u *)&g_14aa552b0 = 0;
    return;
}
