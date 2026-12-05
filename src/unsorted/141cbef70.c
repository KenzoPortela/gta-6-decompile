#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cbef70.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/140c31d00.h"

uint64_t sub_141cbef70(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v12, v14, v16, v18;
    bool v3, v15, v20, v24;
    void *v5;
    uint64_t v9, v10, v11, v13;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1471292c0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_1471292c0;
            v3 = v1 == v2;
            *(uint32_u *)&g_1471292c0 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471292e8;
            v5 = *(ptr_u *)&g_1471292f0;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 == v9) {
                return sub_140465670(&g_1471292c0);
            }
            v11 = v10 + 16;
            do {
                *(uint32_u *)(*(uint64_u *)(v5 + v11 + 8) + 4) = 0;
                if (v7 == v6) {
                    v12 = v6;
                    goto continue_b33;
                }
                v12 = v7 + 1;
                for (;;) {
                    if (v12 >= v6) {
                        if (v12 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b33;
                    v12 = v12 + 1;
                }
                v12 = v6;
            continue_b33:
                v11 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
                v7 = v12;
            } while (v11 != v9 + 16);
            return sub_140465670(&g_1471292c0);
        }
        v13 = v1;
        v14 = *(uint32_u *)&g_1471292c0;
        v15 = v1 == v14;
        *(uint32_u *)&g_1471292c0 = v15 ? v1 + 0x10000 : v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)*(uint64_u *)&g_1471292d0 >> 7) & 0xffffff;
        v17 = *(uint64_u *)&g_1471292d0;
        v18 = v16;
        while (v18 != 0) {
            if (v17 < 4294967296) {
                pause();
                v17 = *(uint64_u *)&g_1471292d0;
            } else {
                v19 = *(uint64_u *)&g_1471292d0;
                v20 = v17 == v19;
                *(uint64_u *)&g_1471292d0 = v20 ? v17 + -4294967296 : v19;
                v21 = v20 ? v17 : v19;
                if (v17 == v21) goto L_b17;
                v17 = v21;
            }
            v18 = v18 - 1;
        }
        v22 = *(uint64_u *)&g_1471292d0;
        do {
            local_30 = v22;
            for (; v22 <= 4294967295; v22 = local_30) {
                if ((uint8_t)sub_140006180(&g_1471292d0, 1, &local_30) != 0) goto L_b17;
            }
            v23 = *(uint64_u *)&g_1471292d0;
            v24 = v22 == v23;
            *(uint64_u *)&g_1471292d0 = v24 ? v22 + -4294967296 : v23;
            v22 = v24 ? v22 : v23;
        } while (local_30 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
}
