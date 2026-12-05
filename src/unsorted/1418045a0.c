#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418045a0.h"
#include "unsorted/140006180.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140465670.h"
#include "unsorted/141def900.h"
#include "unsorted/144e98420.h"

void sub_1418045a0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    sub_1418045b0(a2, a3); return;
}

void sub_1418045b0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v10, v12, v14, v16, v18, v20, v22;
    bool v3, v19, v24, v28;
    uint64_t v6, v11, v17;
    uint8_t v13, v15;
    int64_t v21, v23, v25, v26, v27;
    uint8_t local_58[17];
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_149df7250;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149df7250;
            v3 = v1 == v2;
            *(uint32_u *)&g_149df7250 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint32_t)sub_144e98420(a2);
            if (v4 == 0) {
                sub_140465670(&g_149df7250); return;
            }
            v5 = *(uint32_u *)&g_149df7268;
            if (v5 == 0) {
                sub_140465670(&g_149df7250); return;
            }
            v6 = *(uint64_u *)&g_149df7270;
            v7 = v5 - 1;
            v8 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v9 = (v8 >> 13) ^ v8;
            v10 = v9 * 0xc2b2ae35;
            v11 = ((v10 >> 16) ^ v10) & v7;
            v12 = *(uint32_u *)(v6 + (v11 << 3));
            v13 = v12 != 0;
            if (((v12 == v4) | (v12 == 0)) == 0) {
                for (;;) {
                    v11 = (uint32_t)((v6 + 8 + (v11 << 3) - v6) >> 3) & v7;
                    v14 = *(uint32_u *)(v6 + (v11 << 3));
                    v15 = v14 != 0;
                    v13 = v15;
                    if ((v15 & (v14 != v4)) == 0) break;
                }
            }
            if (v13 != 0) {
                local_3c = (uint32_t)sub_144e98420(a1);
                v16 = *(uint32_u *)(v6 + (v11 << 3) + 4);
                sub_141def900(local_58, &local_3c);
                if (*(uint8_t *)&local_58[16] == 1) {
                    *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4) = v16;
                }
            }
            sub_140465670(&g_149df7250); return;
        }
        v17 = v1;
        v18 = *(uint32_u *)&g_149df7250;
        v19 = v1 == v18;
        *(uint32_u *)&g_149df7250 = v19 ? v1 + 0x10000 : v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_149df7260 >> 7) & 0xffffff;
        v21 = *(uint64_u *)&g_149df7260;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = *(uint64_u *)&g_149df7260;
            } else {
                v23 = *(uint64_u *)&g_149df7260;
                v24 = v21 == v23;
                *(uint64_u *)&g_149df7260 = v24 ? v21 + -4294967296 : v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) goto L_b16;
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = *(uint64_u *)&g_149df7260;
        do {
            *(uint64_u *)local_58 = v26;
            for (; v26 <= 4294967295; v26 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_149df7260, 1, local_58) != 0) goto L_b16;
            }
            v27 = *(uint64_u *)&g_149df7260;
            v28 = v26 == v27;
            *(uint64_u *)&g_149df7260 = v28 ? v26 + -4294967296 : v27;
            v26 = v28 ? v26 : v27;
        } while (*(uint64_u *)local_58 != (uint64_t)v26);
    L_b16:
        v1 = v17;
    }
}
