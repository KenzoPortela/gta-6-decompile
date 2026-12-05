#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aeb970.h"
#include "unsorted/140004b40.h"
#include "unsorted/140058f30.h"
#include "unsorted/140302fd0.h"
#include "unsorted/1404359c0.h"
#include "unsorted/1404a4970.h"
#include "unsorted/141085950.h"
#include "unsorted/141d3e790.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145821d00.h"

void sub_145aeb970(uint32_t a1)
{
    if (a1 != 32) {
        return;
    }
    sub_140004b40(&g_149f13f48);
    sub_145aeb9e0(&g_14928dc50);
    sub_145aeb9e0(&g_149f13f68);
    sub_145aeb9e0(&g_1492653a0);
    sub_144d9dab0(&g_149f13f48);
    *(uint32_u *)&g_149265d14 = 0;
    *(uint32_u *)&g_149266684 = 0;
    sub_140435a00();
    sub_141d3e790(); return;
}

void sub_145aeb9e0(struct s_145aeb9e0_0 *a1)
{
    uint32_t v1, v4, v8, v9, v10, v14, v15, v18;
    int32_t v2;
    uint64_t v3, v5, v6;
    void *v7, *v11, *v12, *v13, *v16, *v17;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v2 <= -1) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v2 << 3;
    v4 = v1;
    v5 = (uint32_t)v2;
    v6 = 1;
    for (;;) {
        v7 = (void *)a1->f0x8_64;
        v8 = *(uint32_u *)(v7 + v3);
        if ((~v8 & 0x3fffff) != 0) {
            if ((uint8_t)sub_145821d00(v8) != 0) goto L_b8;
            v9 = a1->f0x4_32;
            if (v4 == v9) {
                v10 = v4;
                a1->f0x4_32 = v10 - 1;
                goto L_b8;
            }
            v11 = (void *)a1->f0x8_64;
            v12 = v11 + ((uint64_t)(v9 - 1) << 3);
            v13 = v11 + v3;
            *(uint64_u *)v13 = *(uint64_u *)v12;
            v14 = a1->f0x4_32;
        } else {
            v15 = a1->f0x4_32;
            if (v4 != v15) {
                v16 = v7 + ((uint64_t)(v15 - 1) << 3);
                v17 = v7 + (v5 << 3);
                *(uint64_u *)v17 = *(uint64_u *)v16;
                v18 = a1->f0x4_32;
                a1->f0x4_32 = v18 - 1;
                goto L_b8;
            }
            v14 = v4;
        }
        a1->f0x4_32 = v14 - 1;
    L_b8:
        if ((int64_t)((uint32_t)v2 + v6 - 1) < 1) break;
        v3 = v3 - 8;
        v4 = v4 - 1;
        v5 = v5 - 1;
        v6 = v6 - 1;
    }
    return;
}
