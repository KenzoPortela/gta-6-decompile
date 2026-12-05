#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412db420.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/144d9a260.h"

void sub_1412db420(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v13, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    void *v5, *v17, *v19;
    uint64_t v9, v10, v11, v18, v20, v22;
    struct s_1412db420_32 *v12;
    struct s_1412db420_34 *v14, *v15;
    uint16_t v16;
    int64_t v26, v28, v30, v31, v32;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_147129220;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147129220;
            v3 = v1 == v2;
            *(uint32_u *)&g_147129220 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147129248;
            v5 = *(ptr_u *)&g_147129250;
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
                sub_140465670(&g_147129220); return;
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
                        v16 = v15->f0x12_16;
                        if (v16 == 0) goto continue_b34;
                        v17 = (void *)v15->f0x8_64;
                        v18 = 0;
                        do {
                            v19 = v17 + v18;
                            if (*(uint16_u *)(v19 + 490) == 0) goto continue_b29;
                            v20 = *(uint64_u *)(v19 + 480);
                            if (v20 != 0) {
                                sub_144d9c130(v20);
                            }
                        continue_b29:
                            v18 = v18 + 520;
                        } while (((uint32_t)v16 << 9) + ((uint64_t)v16 << 3) != v18);
                        if (v17 != NULL) {
                            sub_144d9c130(v17);
                        }
                    continue_b34:
                        v15 = (void *)v15 + 24;
                    } while ((uint64_t)v15 != (uint64_t)v14 + (uint64_t)v13 * 24);
                }
                *(uint32_u *)(*(uint64_u *)&local_58[16] + 4) = 0;
                if (v7 == v6) {
                    v21 = v6;
                    goto continue_b43;
                }
                v21 = v7 + 1;
                for (;;) {
                    if (v21 >= v6) {
                        if (v21 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) goto continue_b43;
                    v21 = v21 + 1;
                }
                v21 = v6;
            continue_b43:
                v11 = (uint64_t)(v21 >> 4) * 272 + (uint8_t)(v21 << 4) + 16;
                v7 = v21;
            } while (v11 != *(uint64_u *)&local_58[8]);
            sub_140465670(&g_147129220); return;
        }
        v22 = v1;
        v23 = *(uint32_u *)&g_147129220;
        v24 = v1 == v23;
        *(uint32_u *)&g_147129220 = v24 ? v1 + 0x10000 : v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_147129230 >> 7) & 0xffffff;
        v26 = *(uint64_u *)&g_147129230;
        v27 = v25;
        while (v27 != 0) {
            if (v26 < 4294967296) {
                pause();
                v26 = *(uint64_u *)&g_147129230;
            } else {
                v28 = *(uint64_u *)&g_147129230;
                v29 = v26 == v28;
                *(uint64_u *)&g_147129230 = v29 ? v26 + -4294967296 : v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) goto L_b16;
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = *(uint64_u *)&g_147129230;
        do {
            *(uint64_u *)local_58 = v31;
            for (; v31 <= 4294967295; v31 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_147129230, 1, local_58) != 0) goto L_b16;
            }
            v32 = *(uint64_u *)&g_147129230;
            v33 = v31 == v32;
            *(uint64_u *)&g_147129230 = v33 ? v31 + -4294967296 : v32;
            v31 = v33 ? v31 : v32;
        } while (*(uint64_u *)local_58 != (uint64_t)v31);
    L_b16:
        v1 = v22;
    }
}
