#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412db6a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/144d9a260.h"

void sub_1412db6a0(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v13, v22, v24, v26, v28;
    bool v3, v25, v30, v34;
    void *v5, *v17, *v19, *v20;
    uint64_t v9, v10, v11, v18, v21, v23;
    struct s_1412db6a0_32 *v12;
    struct s_1412db6a0_34 *v14, *v15;
    uint16_t v16;
    int64_t v27, v29, v31, v32, v33;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_147129180;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147129180;
            v3 = v1 == v2;
            *(uint32_u *)&g_147129180 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471291a8;
            v5 = *(ptr_u *)&g_1471291b0;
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
            *(uint64_u *)&local_58[8] = v9;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 == v9) {
                sub_140465670(&g_147129180); return;
            }
            *(uint64_u *)&local_58[8] = *(uint64_u *)&local_58[8] + 16;
            v11 = v10 + 16;
            do {
                v12 = *(ptr_u *)(v5 + v11 + 8);
                *(ptr_u *)&local_58[16] = v12;
                v13 = v12->f0x4_32;
                if (v13 != 0) {
                    v14 = *(ptr_u *)(*(uint64_u *)&local_58[16] + 8);
                    v15 = v14;
                    do {
                        v16 = v15->f0x222_16;
                        if (v16 == 0) goto continue_b33;
                        v17 = (void *)v15->f0x218_64;
                        v18 = 0;
                        do {
                            v19 = v17 + v18;
                            *(uint32_u *)(v19 + 4) = 0;
                            v20 = v19 + 8;
                            v21 = *(uint64_u *)v20;
                            if (v21 != 0) {
                                sub_144d9c130(v21);
                            }
                            *(uint32_u *)v19 = 0;
                            *(uint64_u *)v20 = 0;
                            v18 = v18 + 32;
                        } while ((uint32_t)v16 << 5 != v18);
                        if (v17 != NULL) {
                            sub_144d9c130(v17);
                        }
                    continue_b33:
                        v15 = (void *)v15 + 552;
                    } while ((uint64_t)v15 != (uint64_t)v13 * 552 + (uint64_t)v14);
                }
                *(uint32_u *)(*(uint64_u *)&local_58[16] + 4) = 0;
                if (v7 == v6) {
                    v22 = v6;
                    goto continue_b42;
                }
                v22 = v7 + 1;
                for (;;) {
                    if (v22 >= v6) {
                        if (v22 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) goto continue_b42;
                    v22 = v22 + 1;
                }
                v22 = v6;
            continue_b42:
                v11 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4) + 16;
                v7 = v22;
            } while (v11 != *(uint64_u *)&local_58[8]);
            sub_140465670(&g_147129180); return;
        }
        v23 = v1;
        v24 = *(uint32_u *)&g_147129180;
        v25 = v1 == v24;
        *(uint32_u *)&g_147129180 = v25 ? v1 + 0x10000 : v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)*(uint64_u *)&g_147129190 >> 7) & 0xffffff;
        v27 = *(uint64_u *)&g_147129190;
        v28 = v26;
        while (v28 != 0) {
            if (v27 < 4294967296) {
                pause();
                v27 = *(uint64_u *)&g_147129190;
            } else {
                v29 = *(uint64_u *)&g_147129190;
                v30 = v27 == v29;
                *(uint64_u *)&g_147129190 = v30 ? v27 + -4294967296 : v29;
                v31 = v30 ? v27 : v29;
                if (v27 == v31) goto L_b16;
                v27 = v31;
            }
            v28 = v28 - 1;
        }
        v32 = *(uint64_u *)&g_147129190;
        do {
            *(uint64_u *)local_58 = v32;
            for (; v32 <= 4294967295; v32 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_147129190, 1, local_58) != 0) goto L_b16;
            }
            v33 = *(uint64_u *)&g_147129190;
            v34 = v32 == v33;
            *(uint64_u *)&g_147129190 = v34 ? v32 + -4294967296 : v33;
            v32 = v34 ? v32 : v33;
        } while (*(uint64_u *)local_58 != (uint64_t)v32);
    L_b16:
        v1 = v23;
    }
}
