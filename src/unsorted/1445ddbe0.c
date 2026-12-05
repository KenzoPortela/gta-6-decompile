#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445ddbe0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401a0620.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1402bfcf0.h"
#include "unsorted/140307190.h"
#include "unsorted/14041fc70.h"
#include "unsorted/1405949b0.h"
#include "unsorted/14082afb0.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1411fe910.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/145282af0.h"
#include "unsorted/1453f0c50.h"
#include "unsorted/145b86540.h"

void sub_1445ddbe0(struct s_1445ddbe0_0 *a1, struct s_1445ddbe0_1 *a2, struct s_140a869e0_2 *a3, uint32_t a4)
{
    struct s_1445ddbe0_33 *v1;
    struct s_1445ddbe0_32 *v2;
    uint32_t v3, v8, v12, v15, v19, v20, v21, v22, v26, v27, v28;
    uint64_t v4, v6, v9, v10, v13, v14, v17, v23, v25;
    struct s_1445ddbe0_39 *v5;
    struct s_1445ddbe0_41 *v7;
    struct s_1445ddbe0_34 *v11;
    struct s_1445ddbe0_35 *v16;
    struct s_1445ddbe0_38 *v18;
    void *v24;
    uint8_t local_1e9;
    uint8_t local_1e8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint64_t local_190;
    uint32_t local_188;
    uint8_t local_180[264];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[40];

    sub_14082b120(&local_190, a2->f0x28_64, a4);
    sub_140a869e0(local_60, a2, a3);
    sub_1411fe910(&local_190, a2->f0x28_64, local_60);
    v1 = *(ptr_u *)local_190;
    *(ptr_u *)&local_50[32] = v1;
    v2 = (struct s_1445ddbe0_32 *)a2->f0x28_64;
    v3 = v1->f0x0_32 & 0x1f;
    if (v3 != 12) {
        if (v3 != 10) {
            if (v3 != 0) goto L_b2;
            v4 = 1010;
            goto L_b46;
        }
        v5 = (struct s_1445ddbe0_39 *)v1->f0x10_64;
        v6 = v5->f0x8_64 + 128;
    } else {
        v6 = v1->f0x10_64;
        v5 = NULL;
    }
    if (v6 == (uint64_t)v5) {
        v4 = 1009;
    L_b46:
        sub_1417f52e0(local_1c8, v4, *(uint64_u *)(v2->f0x10_64 + 536));
        sub_1445df7b0(v2, local_1c8);
        v7 = *(ptr_u *)&local_1c8[8];
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        v9 = *(uint64_u *)&local_50[32];
        *(uint64_u *)&local_1b8[8] = 0;
        *(uint128_t *)local_1c8 = 0;
        *(uint32_u *)local_1b8 = 0;
        sub_1405961f0(local_1c8, a1, v9, local_60, 2);
        if ((*(uint8_t *)local_1b8 & 0x1f) != 0) {
            v10 = *(uint64_u *)local_1c8;
            if (v10 != 2 && ((v10 < 2) & (uint8_t)v10) == 0) {
                *(uint32_u *)local_1e8 = 0;
                *(uint64_u *)&local_1e8[8] = 0;
                sub_140596160(local_1c8, &local_1e9, a1, local_1e8, 1);
                if (local_1e9 == 1) {
                    v11 = *(ptr_u *)&local_50[32];
                    v12 = v11->f0x0_32;
                    if ((v12 & 0x1e) > 9) {
                        if ((v12 >> 9) & 1) {
                            sub_141a1bbd0(v11);
                        } else {
                            sub_145282af0(v11);
                        }
                    }
                    v11->f0x0_8 = v11->f0x0_8 & 0xe0;
                    if (local_188 < 9) {
                        v13 = (uint64_t)local_180;
                    } else {
                        v13 = *(uint64_u *)&local_180[256];
                    }
                    v14 = *(uint64_u *)&local_50[32];
                    sub_140d3d9e0();
                    sub_1411feaf0(a1, local_1e8, &g_149e31260, v14, &local_188, v13, 1, 0);
                }
                v15 = *(uint32_u *)local_1e8;
                if ((v15 & 0x1e) < 10) goto L_b20;
                if ((v15 >> 9) & 1) {
                    sub_141a1bbd0(local_1e8);
                    goto L_b20;
                }
                sub_145282af0(local_1e8);
                goto L_b20;
            }
        }
        v16 = *(ptr_u *)&local_50[32];
        if ((*(uint8_t *)(sub_1453f0c50(a1, v16->f0x0_32, v16->f0x10_64) + 136) & 2) == 0) {
            sub_1417f52e0(local_1e8, 1069, *(uint64_u *)(a1->f0x10_64 + 536));
            sub_145b86540(a1, local_1e8);
            v17 = (uint64_t)local_1e8;
        } else {
            sub_1417f52e0(local_1e8, 1006, *(uint64_u *)(a1->f0x10_64 + 536));
            sub_1445df7b0(a1, local_1e8);
            v17 = (uint64_t)local_1e8;
        }
        v18 = *(ptr_u *)(v17 + 8);
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_140d0a190(v18, __noarg);
        }
    L_b20:
        v20 = *(uint32_u *)local_1b8;
        if ((v20 & 0x1e) >= 10) {
            if ((v20 >> 9) & 1) {
                sub_141a1bbd0(local_1b8);
            } else {
                sub_145282af0(local_1b8);
            }
        }
    }
    v21 = *(uint32_u *)local_50;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(local_50);
        } else {
            sub_145282af0(local_50);
        }
    }
    sub_140a86af0(local_58);
    v22 = local_188;
    v23 = *(uint64_u *)&local_180[256];
    if (v22 == 0) {
        v24 = *(ptr_u *)&g_14abcc310;
        VCALL(v24, 12)(v24, v23);
        return;
    }
    v25 = v22 < 9 ? (uint64_t)local_180 : v23;
    v26 = 0;
    do {
        v27 = *(uint32_u *)v25;
        if ((v27 & 0x1e) <= 9) goto continue_b35;
        if ((v27 >> 9) & 1) {
            sub_141a1bbd0(v25);
        } else {
            sub_145282af0(v25);
        }
    continue_b35:
        *(uint8_t *)v25 = *(uint8_t *)v25 & 0xe0;
        v28 = v26 + 1;
        v25 = v25 + 32;
        v26 = v28;
    } while (v26 < local_188);
    v23 = *(uint64_u *)&local_180[256];
    v24 = *(ptr_u *)&g_14abcc310;
    VCALL(v24, 12)(v24, v23);
    return;
}
