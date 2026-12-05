#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423ff540.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/1407c4390.h"
#include "unsorted/140ad6430.h"
#include "unsorted/141f70110.h"

void sub_1423ff540(void)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_14759a5e0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14759a5e0;
            v3 = v1 == v2;
            *(uint32_u *)&g_14759a5e0 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                sub_1423ff650();
                sub_140465670(&g_14759a5e0); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = *(uint32_u *)&g_14759a5e0;
            v6 = v1 == v5;
            *(uint32_u *)&g_14759a5e0 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_14759a5f0 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = *(uint64_u *)&g_14759a5f0;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = *(uint64_u *)&g_14759a5f0;
                    } else {
                        v10 = *(uint64_u *)&g_14759a5f0;
                        v11 = v8 == v10;
                        *(uint64_u *)&g_14759a5f0 = v11 ? v8 + -4294967296 : v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = *(uint64_u *)&g_14759a5f0;
            do {
                local_30 = v13;
                for (; v13 <= 4294967295; v13 = local_30) {
                    if ((uint8_t)sub_140006180(&g_14759a5f0, 1, &local_30) != 0) goto L_b17;
                }
                v14 = *(uint64_u *)&g_14759a5f0;
                v15 = v13 == v14;
                *(uint64_u *)&g_14759a5f0 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_30 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_1423ff650(void)
{
    uint32_t v1, v8;
    void *v2, *v3, *v5, *v6, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26;
    uint64_t v4, v7, v9;

    v1 = *(uint32_u *)&g_149d275d0;
    if (v1 == 0) {
        *(uint32_u *)&g_149d275d4 = 0;
        return;
    }
    v2 = (void *)g_149d275e0;
    v3 = (void *)&g_149d275d0;
    do {
        v4 = 0;
        v5 = v3;
        do {
            v6 = v2 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b40;
            *(uint8_t *)v6 = 128;
            v7 = (uint64_t)v2 + 16 + v4 * 0x9450 + 32;
            v8 = *(uint32_u *)v7;
            if (v8 != 0) {
                v9 = 0;
                do {
                    v10 = v5 + v9;
                    v11 = v10 + 80;
                    if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                        *(uint8_t *)v11 = 128;
                        sub_141f70110(v10 + 112);
                    }
                    v12 = v10 + 81;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                        sub_141f70110(v10 + 1296);
                    }
                    v13 = v10 + 82;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                        sub_141f70110(v10 + 2480);
                    }
                    v14 = v10 + 83;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                        sub_141f70110(v10 + 3664);
                    }
                    v15 = v10 + 84;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                        sub_141f70110(v10 + 4848);
                    }
                    v16 = v10 + 85;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                        sub_141f70110(v10 + 6032);
                    }
                    v17 = v10 + 86;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                        sub_141f70110(v10 + 7216);
                    }
                    v18 = v10 + 87;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                        sub_141f70110(v10 + 8400);
                    }
                    v19 = v10 + 88;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                        sub_141f70110(v10 + 9584);
                    }
                    v20 = v10 + 89;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                        sub_141f70110(v10 + 0x2a10);
                    }
                    v21 = v10 + 90;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                        sub_141f70110(v10 + 0x2eb0);
                    }
                    v22 = v10 + 91;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                        sub_141f70110(v10 + 0x3350);
                    }
                    v23 = v10 + 92;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                        sub_141f70110(v10 + 0x37f0);
                    }
                    v24 = v10 + 93;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                        sub_141f70110(v10 + 0x3c90);
                    }
                    v25 = v10 + 94;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                        sub_141f70110(v10 + 0x4130);
                    }
                    v26 = v10 + 95;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                        sub_141f70110(v10 + 0x45d0);
                    }
                    v9 = v9 + 0x4a10;
                } while ((uint64_t)v8 * 0x4a10 != v9);
            }
            *(uint64_u *)v7 = 2;
        continue_b40:
            v4 = v4 + 1;
            v5 = v5 + 0x9450;
        } while (v4 != 16);
        v2 = v2 + 0x94510;
        v3 = v3 + 0x94510;
    } while ((uint64_t)v2 != (uint64_t)v1 * 0x94510 + (uint64_t)g_149d275e0);
    *(uint32_u *)&g_149d275d4 = 0;
    return;
}
