#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144875970.h"
#include "unsorted/140006180.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140040480.h"
#include "unsorted/140176630.h"
#include "unsorted/140465670.h"
#include "unsorted/140890e50.h"
#include "unsorted/1457fac70.h"

void sub_144875970(void *a1, struct s_144875970_1 *a2)
{
    uint32_t v1, v2, v5, v6, v12, v14, v16;
    bool v3, v13, v18, v22;
    struct s_144875970_32 *v4;
    void *v7;
    uint64_t v8, v9, v11;
    v256_t v10;
    int64_t v15, v17, v19, v20, v21;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149e74bd0;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e74bd0 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)a1;
            if (v4 == NULL) {
                sub_140465670(&g_149e74bd0); return;
            }
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = a2->f0x24_32;
                v7 = (void *)v4->f0x10_64;
                v8 = v5;
                do {
                    if (*(uint32_u *)(v7 + 36) == v6) goto L_b24;
                    v7 = v7 + 48;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            if (v5 != v4->f0x8_32) {
                v9 = v5;
            } else {
                sub_1457fac70((void *)v4 + 8, (v5 > 1 ? v5 >> 1 : 1) + v5);
                v9 = v4->f0xc_32;
            }
            v4->f0xc_32 = v9 + 1;
            v7 = (void *)((uint64_t)(uint32_t)v9 * 48 + v4->f0x10_64);
        L_b24:
            v10 = *(v256_u *)a2;
            *(v256_u *)(v7 + 16) = *(v256_u *)((void *)a2 + 16);
            *(v256_u *)v7 = v10;
            sub_140465670(&g_149e74bd0); return;
        }
        v11 = v1;
        v12 = *(uint32_u *)&g_149e74bd0;
        v13 = v1 == v12;
        *(uint32_u *)&g_149e74bd0 = v13 ? v1 + 0x10000 : v12;
        if (v1 != v12) {
            v1 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)*(uint64_u *)&g_149e74be0 >> 7) & 0xffffff;
        v15 = *(uint64_u *)&g_149e74be0;
        v16 = v14;
        while (v16 != 0) {
            if (v15 < 4294967296) {
                pause();
                v15 = *(uint64_u *)&g_149e74be0;
            } else {
                v17 = *(uint64_u *)&g_149e74be0;
                v18 = v15 == v17;
                *(uint64_u *)&g_149e74be0 = v18 ? v15 + -4294967296 : v17;
                v19 = v18 ? v15 : v17;
                if (v15 == v19) goto L_b16;
                v15 = v19;
            }
            v16 = v16 - 1;
        }
        v20 = *(uint64_u *)&g_149e74be0;
        do {
            local_40 = v20;
            for (; v20 <= 4294967295; v20 = local_40) {
                if ((uint8_t)sub_140006180(&g_149e74be0, 1, &local_40) != 0) goto L_b16;
            }
            v21 = *(uint64_u *)&g_149e74be0;
            v22 = v20 == v21;
            *(uint64_u *)&g_149e74be0 = v22 ? v20 + -4294967296 : v21;
            v20 = v22 ? v20 : v21;
        } while (local_40 != (uint64_t)v20);
    L_b16:
        v1 = v11;
    }
}
