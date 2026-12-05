#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b30a80.h"
#include "unsorted/140003340.h"
#include "unsorted/140a54dc0.h"
#include "unsorted/14188ee20.h"
#include "unsorted/141890420.h"
#include "unsorted/14266bc20.h"
#include "unsorted/142b26690.h"
#include "unsorted/143b49f50.h"
#include "unsorted/144d9a260.h"

int32_t sub_142b30a80(struct s_14188ff50_0 *a1, struct s_14188fba0_1 *a2)
{
    void *v1, *v10, *v18, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v37;
    uint32_t v2, v3, v7, v9, v11, v12, v13, v14, v19, v20;
    int32_t v4;
    uint64_t v5, v6, v8, v15, v16, v17, v21;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[17];
    uint8_t local_ac[100];

    v1 = *(ptr_u *)&g_14a4bbff8;
    *(uint32_u *)&local_ac[96] = 0;
    sub_14188fba0(v1, a2, local_ac);
    v2 = *(uint32_u *)&local_ac[96];
    if (v2 == 0) {
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        *(uint128_t *)local_e8 = 0;
        sub_141890280(local_e8, v2);
        v4 = *(uint32_u *)&local_ac[96];
        if (v4 != 0) {
            v5 = (uint64_t)local_ac;
            v6 = v4;
            do {
                *(uint128_t *)local_d8 = 0;
                if ((uint8_t)sub_14188ff50(a1, v5, local_d8) == 0) {
                    sub_14266c930(*(uint64_u *)&g_14a4bbff8, *(uint8_t *)v5, local_c8);
                } else if ((uint32_t)sub_141890420(local_d8, 1) == 0) {
                    sub_141890030(local_e8, local_c8, local_d8);
                    if (*(uint8_t *)&local_c8[16] != 1) goto continue_142b30b67;
                    v7 = *(uint32_u *)&local_c8[12];
                    v8 = ((v7 & 0xf) << 4) + ((uint64_t)(v7 >> 4) * 272 + *(uint64_u *)local_c8);
                    *(uint64_u *)(v8 + 16) = *(uint64_u *)local_d8;
                    *(uint64_u *)(v8 + 24) = *(uint64_u *)&local_d8[8];
                    goto continue_142b30b67;
                }
                v9 = *(uint32_u *)local_e8;
                v10 = *(ptr_u *)&local_e8[8];
                v3 = 0;
                goto L_b33;
            continue_142b30b67:
                v5 = v5 + 1;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v11 = *(uint32_u *)local_e8;
        v10 = *(ptr_u *)&local_e8[8];
        v12 = v11 << 4;
        if (v12 == 0) {
            v13 = 0;
        } else {
            v13 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
                v14 = v13 + 1;
                if (v12 == v14) {
                    v13 = v12;
                    break;
                }
                v13 = v14;
            }
        }
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        v15 = (uint64_t)(v11 & 0xfffffff) * 272;
        v16 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4);
        if (v16 == v15) {
            v9 = v11;
        } else {
            v17 = v16 + 16;
            do {
                v18 = v10 + v17;
                v19 = *(uint32_u *)v18;
                if (v19 == 0) {
                    sub_143b49f50(*(uint32_u *)(v18 + 4), 0);
                } else if (v19 == 1) {
                    sub_142b2da30(*(uint64_u *)(v18 + 8));
                }
                if (v13 == v12) {
                    v20 = v12;
                    goto continue_b29;
                }
                v20 = v13 + 1;
                for (;;) {
                    if (v20 >= v12) {
                        if (v20 == v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) goto continue_b29;
                    v20 = v20 + 1;
                }
                v20 = v12;
            continue_b29:
                v17 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4) + 16;
                v13 = v20;
            } while (v17 != v15 + 16);
            v9 = v11;
        }
    L_b33:
        if (v9 != 0) {
            v21 = 0;
            do {
                v22 = v10 + v21;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v22 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v22 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v22 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v22 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v22 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v22 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v22 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v22 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v22 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v22 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v22 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = v22 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = v22 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = v22 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = v22 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v21 = v21 + 272;
            } while ((uint64_t)v9 * 272 != v21);
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
    }
    return v3;
}
