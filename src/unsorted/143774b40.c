#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143774b40.h"
#include "unsorted/140006180.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140031d50.h"
#include "unsorted/14005b600.h"
#include "unsorted/14031a940.h"
#include "unsorted/140465670.h"
#include "unsorted/143102ac0.h"
#include "unsorted/143774940.h"

void sub_143774b40(struct s_143774b40_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v12, v13, v15, v17, v19;
    bool v3, v16, v21, v25;
    struct s_143774b40_32 *v4;
    struct s_143774b40_33 *v6;
    uint16_t v7;
    void *v8, *v9;
    uint64_t v10, v11, v14;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_40;

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_148fe08b0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_148fe08b0;
            v3 = v1 == v2;
            *(uint32_u *)&g_148fe08b0 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_143774b40_32 *)a1->f0xf8_64;
            v5 = v4->f0x8c4_32;
            if (v5 == 0) {
                sub_140465670(&g_148fe08b0); return;
            }
            v6 = *(ptr_u *)&g_14a04ec10;
            v7 = ((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32;
            v8 = (void *)v4->f0x8c8_64;
            v9 = v8;
            v10 = (uint64_t)v5 << 1;
            while (*(uint16_u *)v9 != v7) {
                if (v10 == 2) {
                    sub_140465670(&g_148fe08b0); return;
                }
                v9 = v9 + 2;
                v10 = v10 - 2;
            }
            v11 = (uint64_t)v9 - (uint64_t)v8;
            if ((int32_t)(uint32_t)(v11 >> 1) >= 0) {
                v12 = v5 - 1;
                if (v12 == (uint32_t)(v11 >> 1)) {
                    v13 = v11 >> 1;
                } else {
                    *(uint16_u *)(v8 + ((uint32_t)(v11 >> 1) << 1)) = *(uint16_u *)(v8 + ((uint64_t)v12 << 1));
                    v13 = v4->f0x8c4_32 - 1;
                }
                v4->f0x8c4_32 = v13;
            }
            sub_140465670(&g_148fe08b0); return;
        }
        v14 = v1;
        v15 = *(uint32_u *)&g_148fe08b0;
        v16 = v1 == v15;
        *(uint32_u *)&g_148fe08b0 = v16 ? v1 + 0x10000 : v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_148fe08c0 >> 7) & 0xffffff;
        v18 = *(uint64_u *)&g_148fe08c0;
        v19 = v17;
        while (v19 != 0) {
            if (v18 < 4294967296) {
                pause();
                v18 = *(uint64_u *)&g_148fe08c0;
            } else {
                v20 = *(uint64_u *)&g_148fe08c0;
                v21 = v18 == v20;
                *(uint64_u *)&g_148fe08c0 = v21 ? v18 + -4294967296 : v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) goto L_b18;
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = *(uint64_u *)&g_148fe08c0;
        do {
            local_40 = v23;
            for (; v23 <= 4294967295; v23 = local_40) {
                if ((uint8_t)sub_140006180(&g_148fe08c0, 1, &local_40) != 0) goto L_b18;
            }
            v24 = *(uint64_u *)&g_148fe08c0;
            v25 = v23 == v24;
            *(uint64_u *)&g_148fe08c0 = v25 ? v23 + -4294967296 : v24;
            v23 = v25 ? v23 : v24;
        } while (local_40 != (uint64_t)v23);
    L_b18:
        v1 = v14;
    }
}
