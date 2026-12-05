#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552f950.h"
#include "unsorted/140007340.h"
#include "unsorted/14054b920.h"
#include "unsorted/1406b9d40.h"
#include "unsorted/1417ae3a0.h"
#include "unsorted/141febcc0.h"

int32_t sub_14552f950(void)
{
    uint64_t v1, v2, v3, v4, v6, v15, v16, v17, v18, v24;
    uint32_t v5, v10, v12, v13, v14, v22, v23, v41;
    uint16_t v7;
    void *v8, *v9, *v11, *v19, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36,
        *v37, *v38, *v39, *v40;
    struct s_14552f950_32 *v20;
    uint8_t v21;

    v1 = (uint64_t)*(uint32_u *)&g_147eff150 * 40 + *(uint64_u *)&g_147eff120;
    *(uint64_u *)&g_147eff120 = v1;
    v2 = *(uint32_u *)&g_147efe944;
    v3 = *(uint64_u *)&g_147efe948;
    v4 = v3 + v2 * 40;
    if (v1 >= v4) {
        v3 = v3 + (v1 - v4);
        *(uint64_u *)&g_147eff120 = v3;
    }
    v5 = *(uint32_u *)&g_147eff0a0;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            v7 = *(uint16_u *)(g_147eff0a4 + v6);
            if ((uint32_t)v2 > v7) {
                v8 = *(ptr_u *)&g_147efe948;
                *(uint8_t *)&g_147eff159 = 1;
                v9 = v8 + (uint64_t)v7 * 40;
                sub_1417ae3a0(v9, (v3 & 0xffffffffffffff00) | (*(uint8_t *)(v9 + 33) & 1));
                *(uint8_t *)&g_147eff159 = 0;
                v2 = *(uint32_u *)&g_147efe944;
                v3 = __clobbered_rdx;
            }
            v6 = v6 + 2;
            if ((uint64_t)v5 << 1 == v6) break;
        }
    }
    v10 = *(uint32_u *)&g_147efeaa0;
    v11 = *(ptr_u *)&g_147efeaa8;
    v12 = v10 << 4;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v13 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
            v14 = v13 + 1;
            if (v12 == v14) {
                v13 = v12;
                break;
            }
            v13 = v14;
        }
    }
    v15 = (uint64_t)(v10 & 0xfffffff) * 272;
    v16 = (uint8_t)(v13 << 4);
    v17 = (uint64_t)(v13 >> 4) * 272 + v16;
    if (v17 != v15) {
        v18 = v17 + 16;
        do {
            v19 = v11 + v18;
            v20 = *(ptr_u *)v19;
            if (v20 != NULL) {
                v21 = v20->f0x18_8 & 1;
                if (*(uint8_t *)(v19 + 8) != v21) {
                    sub_1417ae520(v20, (v16 & 0xffffffffffffff00) | v21);
                }
            }
            if (v13 == v12) {
                v22 = v12;
                goto continue_b45;
            }
            v22 = v13 + 1;
            for (;;) {
                if (v22 >= v12) {
                    if (v22 == v12) {
                        v22 = v12;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                v22 = v22 + 1;
            }
        continue_b45:
            v16 = (uint8_t)(v22 << 4);
            v18 = (uint64_t)(v22 >> 4) * 272 + v16 + 16;
            v13 = v22;
        } while (v18 != v15 + 16);
        v23 = *(uint32_u *)&g_147efeaa0;
        v11 = *(ptr_u *)&g_147efeaa8;
    } else {
        v23 = v10;
    }
    if (v23 != 0) {
        v24 = 0;
        do {
            v25 = v11 + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v25 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v25 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v25 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v25 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v25 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v25 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v25 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v25 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v25 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v25 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v25 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v25 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v25 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v25 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v25 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 272;
        } while ((uint64_t)v23 * 272 != v24);
    }
    *(uint32_u *)&g_147efeaa4 = 0;
    v41 = *(uint32_u *)&g_147eff0a0;
    *(uint32_u *)&g_147eff0a0 = 0;
    *(uint8_t *)&g_147eff158 = 0;
    return v41;
}
