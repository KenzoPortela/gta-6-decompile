#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412db1b0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140465670.h"
#include "unsorted/144d9a260.h"

void sub_1412db1b0(void)
{
    uint32_t v1, v3, v5, v7, v8, v9, v14, v22, v23, v25, v27;
    uint64_t v2, v10, v11, v12, v16, v19, v20, v21;
    bool v4, v24, v29, v33;
    void *v6, *v15, *v17, *v18;
    struct s_1412db1b0_32 *v13;
    int64_t v26, v28, v30, v31, v32;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_147129270;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_147129270;
            v4 = v1 == v3;
            *(uint32_u *)&g_147129270 = v4 ? v1 | 0x1000000 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_147129298;
            v6 = *(ptr_u *)&g_1471292a0;
            v7 = v5 << 4;
            if (v7 == 0) {
                v8 = 0;
            } else {
                v8 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
                    v9 = v8 + 1;
                    if (v7 == v9) {
                        v8 = v7;
                        break;
                    }
                    v8 = v9;
                }
            }
            v10 = (uint64_t)(v5 & 0xfffffff) * 272;
            *(uint64_u *)&local_50[8] = v10;
            v11 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
            if (v11 == v10) {
                sub_140465670(&g_147129270); return;
            }
            *(uint64_u *)&local_50[8] = *(uint64_u *)&local_50[8] + 16;
            v12 = v11 + 16;
            do {
                v13 = *(ptr_u *)(v6 + v12 + 8);
                v14 = v13->f0x4_32;
                if (v14 != 0) {
                    v15 = (void *)v13->f0x8_64;
                    v16 = 0;
                    do {
                        v17 = v15 + v16;
                        *(uint32_u *)(v17 + 44) = 0;
                        v18 = v17 + 48;
                        v19 = *(uint64_u *)v18;
                        if (v19 != 0) {
                            sub_144d9c130(v19);
                        }
                        *(uint32_u *)(v17 + 40) = 0;
                        *(uint64_u *)v18 = 0;
                        if (*(uint16_u *)(v17 + 34) != 0) {
                            v20 = *(uint64_u *)(v17 + 24);
                            if (v20 != 0) {
                                sub_144d9c130(v20);
                            }
                        }
                        if (*(uint16_u *)(v17 + 18) == 0) goto continue_b34;
                        v21 = *(uint64_u *)(v17 + 8);
                        if (v21 != 0) {
                            sub_144d9c130(v21);
                        }
                    continue_b34:
                        v16 = v16 + 64;
                    } while ((uint64_t)v14 << 6 != v16);
                }
                v13->f0x4_32 = 0;
                if (v8 == v7) {
                    v22 = v7;
                    goto continue_b43;
                }
                v22 = v8 + 1;
                for (;;) {
                    if (v22 >= v7) {
                        if (v22 == v7) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) goto continue_b43;
                    v22 = v22 + 1;
                }
                v22 = v7;
            continue_b43:
                v12 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4) + 16;
                v8 = v22;
            } while (v12 != *(uint64_u *)&local_50[8]);
            sub_140465670(&g_147129270); return;
        }
        v23 = *(uint32_u *)&g_147129270;
        v24 = v1 == v23;
        *(uint32_u *)&g_147129270 = v24 ? v1 + 0x10000 : v23;
        if (v1 != v23) {
            v1 = v24 ? v2 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_147129280 >> 7) & 0xffffff;
        v26 = *(uint64_u *)&g_147129280;
        v27 = v25;
        while (v27 != 0) {
            if (v26 < 4294967296) {
                pause();
                v26 = *(uint64_u *)&g_147129280;
            } else {
                v28 = *(uint64_u *)&g_147129280;
                v29 = v26 == v28;
                *(uint64_u *)&g_147129280 = v29 ? v26 + -4294967296 : v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) goto L_b16;
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = *(uint64_u *)&g_147129280;
        do {
            *(uint64_u *)local_50 = v31;
            for (; v31 <= 4294967295; v31 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_147129280, 1, local_50) != 0) goto L_b16;
            }
            v32 = *(uint64_u *)&g_147129280;
            v33 = v31 == v32;
            *(uint64_u *)&g_147129280 = v33 ? v31 + -4294967296 : v32;
            v31 = v33 ? v31 : v32;
        } while (*(uint64_u *)local_50 != (uint64_t)v31);
    L_b16:
        v1 = v2;
    }
}
