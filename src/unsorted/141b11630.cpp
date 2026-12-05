#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b11630.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140437800.h"
#include "unsorted/140465670.h"
#include "unsorted/1406578a0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14503f7e0.h"

void class_14670d370::vf41()
{
    sub_141b11640(this); return;
}

void sub_141b11640(struct class_14670d370 *a1)
{
    struct s_141b11640_33 *v1;
    uint64_t v2, v7;
    uint32_t v3, v4, v8, v10, v12;
    bool v5, v9, v14, v18;
    struct s_140437e10_0 *v6;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_40;

    if (*(uint32_u *)(a1->f0x8_64 + 56) == 0) {
        return;
    }
    v1 = (struct s_141b11640_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14aaf3f28;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = *(uint32_u *)&g_14aaf3f28;
            v5 = v3 == v4;
            *(uint32_u *)&g_14aaf3f28 = v5 ? v3 | 0x1000000 : v4;
            if (v3 == v4) {
                v6 = (struct s_140437e10_0 *)sub_144e6e9f0(((void *)(v2)));
                sub_140437e10(v6, (uint64_t)*(uint32_u *)(a1->f0x8_64 + 56) | 0x100000000, 0);
                sub_140465670(((struct s_14002cd70_36 *)(&g_14aaf3f28))); return;
            }
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v7 = v3;
            v8 = *(uint32_u *)&g_14aaf3f28;
            v9 = v3 == v8;
            *(uint32_u *)&g_14aaf3f28 = v9 ? v3 + 0x10000 : v8;
            if (v3 != v8) {
                v3 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)*(uint64_u *)&g_14aaf3f38 >> 7) & 0xffffff;
            v11 = *(uint64_u *)&g_14aaf3f38;
            v12 = v10;
            while (v12 != 0) {
                if (v11 < 4294967296) {
                    pause();
                    v11 = *(uint64_u *)&g_14aaf3f38;
                } else {
                    v13 = *(uint64_u *)&g_14aaf3f38;
                    v14 = v11 == v13;
                    *(uint64_u *)&g_14aaf3f38 = v14 ? v11 + -4294967296 : v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b20;
                    v11 = v15;
                }
                v12 = v12 - 1;
            }
            v16 = *(uint64_u *)&g_14aaf3f38;
            do {
                local_40 = v16;
                for (; v16 <= 4294967295; v16 = local_40) {
                    if ((uint8_t)sub_140006180(&g_14aaf3f38, 1, &local_40) != 0) goto L_b20;
                }
                v17 = *(uint64_u *)&g_14aaf3f38;
                v18 = v16 == v17;
                *(uint64_u *)&g_14aaf3f38 = v18 ? v16 + -4294967296 : v17;
                v16 = v18 ? v16 : v17;
            } while (local_40 != (uint64_t)v16);
        L_b20:
            v3 = v7;
        }
    }
}
