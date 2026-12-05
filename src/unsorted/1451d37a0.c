#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d37a0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140317110.h"
#include "unsorted/1407af4e0.h"
#include "unsorted/140890e50.h"
#include "unsorted/141472500.h"
#include "unsorted/141d03830.h"
#include "unsorted/144da31b0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1450e55f0.h"
#include "unsorted/1451d3a70.h"
#include "unsorted/1451d3e50.h"
#include "unsorted/145213ee0.h"

void sub_1451d37a0(void)
{
    int32_t v1, v6, v8, v11;
    struct s_1451d37a0_32 *v2;
    uint32_t v3, v16;
    struct s_140319140_1 *v4, *v5;
    uint64_t v7, v19;
    struct s_1451d37a0_33 *v9;
    int64_t v10;
    struct s_1451d3e50_0 *v12;
    struct s_140317510_0 *v13;
    uint128_t v14, v17;
    struct s_1451d37a0_34 *v15;
    struct s_1451d37a0_35 *v18;
    uint32_t local_98;

    v1 = *(uint32_u *)&g_14aa56d20;
    if (v1 != 0) {
        v2 = (struct s_1451d37a0_32 *)g_14aa56660;
        do {
            v3 = v2->f0x14_32;
            if (v3 == 0) goto continue_b12;
            v4 = (struct s_140319140_1 *)v2->f0x18_64;
            v5 = v4;
            for (;;) {
                if ((uint8_t)sub_1451d3a70(v5) != 0) {
                    v6 = *(uint32_u *)&g_14a9efe80;
                    if (v6 != 0) {
                        v7 = 0;
                        for (;;) {
                            if (*(uint64_u *)(g_14a9ee800 + v7) == (uint64_t)v5) goto L_b5;
                            v7 = v7 + 192;
                            if ((uint64_t)(((int64_t)v6 << 6) + ((int64_t)v6 << 7)) == v7) {
                                if (v6 == 30) goto L_b5;
                                break;
                            }
                        }
                    }
                    *(uint32_u *)&g_14a9efe80 = v6 + 1;
                    sub_140319140(g_14a9ee800 + (int64_t)v6 * 192, v5);
                }
            L_b5:
                v5 = (void *)v5 + 64;
                if ((uint64_t)v5 == ((uint64_t)v3 << 6) + (uint64_t)v4) break;
            }
        continue_b12:
            v2 = (void *)v2 + 48;
        } while ((uint64_t)v2 != (int64_t)v1 * 48 + (uint64_t)g_14aa56660);
    }
    v8 = *(uint32_u *)&g_14a9efe80 - 1;
    if (v8 >= 0) {
        v9 = (void *)g_14a9ee800 + (uint64_t)(uint32_t)v8 * 192;
        v10 = (uint64_t)(uint32_t)v8 + 1;
        for (;;) {
            sub_140317570(v9);
            if (v9->f0x0_64 == 0) {
                sub_1403181f0(v9);
                v11 = *(uint32_u *)&g_14a9efe80;
                *(uint32_u *)&g_14a9efe80 = v11 - 1;
                memcpy(v9, (void *)&g_14a9ee740 + (int64_t)v11 * 192, 192);
            }
            if (v10 > 1) {
                v9 = (void *)v9 - 192;
                v10 = v10 - 1;
            } else {
                break;
            }
        }
    }
    if (*(uint64_u *)&g_14ab56e38 != 0) {
        v12 = *(ptr_u *)&g_14ab5cdf8;
        sub_1450e5730(&local_98);
        v13 = (struct s_140317510_0 *)sub_1403174c0(v12, &local_98);
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = (struct s_1451d37a0_34 *)sub_140317510(v13);
            if (v15 == NULL) {
                v14 = 0;
            } else {
                v16 = v15->f0x8_32 - 1;
                if (v16 > 2) {
                    v14 = 0;
                } else {
                    v14 = *(uint32_u *)(g_146684034 + ((uint64_t)v16 << 2));
                }
            }
        }
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14a9f0390, v14,   &v17);
        *(uint32_u *)&g_14a9f03a0 = v17;
    }
    v18 = (struct s_1451d37a0_35 *)&g_14a9efe90;
    v19 = 1280;
    do {
        sub_1451d3a00(v18);
        sub_145213ee0((void *)v18 + 12, &local_98);
        if (local_98 - 1 >= 0xfffffffd) goto continue_b25;
        if (v18->f0x19_8 != 1) {
            sub_140319cc0(v18);
        } else if (sub_144da31b0((void *)v18 + 4) == 0) {
            sub_1403195b0(v18);
        }
    continue_b25:
        v18 = (void *)v18 + 64;
        v19 = v19 - 64;
    } while (v19 != 0);
    return;
}

void sub_1451d3a00(struct s_1451d3a00_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x1a_8 == 1 && a1->f0x1b_8 == 1) {
        if (sub_144da31b0((void *)a1 + 4) == 0) {
            a1->f0xc_64 = 0xffffffffffffffff;
        }
    }
    v1 = (void *)sub_144da31b0((void *)a1 + 4);
    if (v1 != NULL) {
        v2 = *(uint64_u *)(*(uint64_u *)v1 + 24);
        ((fn_t)v2)(v1, 0x623a6f95, v2); return;
    }
    return;
}
