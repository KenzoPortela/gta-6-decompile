#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454069b0.h"
#include "unsorted/140019db0.h"
#include "unsorted/140137420.h"
#include "unsorted/14089b7a0.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452ef660.h"
#include "unsorted/145debf10.h"

void sub_1454069b0(void)
{
    int32_t v1, v6;
    uint64_t v2, v4, v7, v8, v9, v10, v18, v19, v20, v27, v28, v32;
    void *v3, *v11, *v12, *v15, *v17, *v21, *v29, *v31, *v33, *v34;
    uint32_t v5, v13, v14, v16, v23, v26, v30;
    struct s_1454069b0_32 *v22;
    uint128_t v24;
    uint16_t v25;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = *(uint32_u *)&g_14980fa28;
    if (v1 == 0) {
        return;
    }
    if (v1 < 1) {
        *(uint32_u *)&g_14980fa28 = 0;
        return;
    }
    v2 = 0;
    v3 = (void *)&g_1497e0b04;
    do {
        v4 = v2 * 9616;
        v5 = *(uint32_u *)(g_1497e0aec + v4);
        v6 = *(uint32_u *)(g_1497e0af4 + v4);
        v7 = (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)*(uint32_u *)(g_1497e0ae8 + v4) * 24;
        if (v6 == 0) goto continue_b9;
        v8 = v7 + 528;
        v9 = (uint64_t)v5 * 48;
        v10 = *(uint64_u *)v8 + v9;
        v11 = (void *)(v10 + 36);
        v12 = (void *)(v10 + 32);
        v13 = *(uint32_u *)v12;
        if (v13 < *(uint32_u *)v11 + v6) {
            v14 = v13 + v6;
            if (v13 < v14) {
                v15 = (void *)sub_144d9c140(8, (uint64_t)v14 << 5);
                v16 = *(uint32_u *)v11;
                if (v16 != 0) {
                    memcpy(v15, *(uint64_u *)(v10 + 40), (uint64_t)v16 << 5);
                }
                v17 = (void *)(v10 + 40);
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(ptr_u *)v17 = v15;
                *(uint32_u *)v12 = v14;
            }
        }
        if (v6 < 1) goto continue_b9;
        v19 = (uint64_t)(uint32_t)v6 << 4;
        v20 = 0;
        do {
            v21 = v3 + v20;
            v22 = *(ptr_u *)(v21 - 12);
            v23 = *(uint32_u *)(v21 - 4);
            v24 = *(uint32_u *)v21;
            v25 = v22->f0x32_16;
            v26 = v22->f0x34_32;
            v27 = v22->f0x28_64;
            v28 = *(uint64_u *)v8 + v9;
            v29 = (void *)(v28 + 36);
            v30 = *(uint32_u *)v29;
            v31 = (void *)(v28 + 32);
            if (v30 == *(uint32_u *)v31) {
                local_90 = v19;
                local_80 = v5;
                local_88 = v7 + 520;
                sub_145debf10(v31, (v30 > 1 ? v30 >> 1 : 1) + v30);
                v32 = *(uint32_u *)v29;
            } else {
                v32 = v30;
            }
            v33 = *(ptr_u *)(v28 + 40);
            v20 = v20 + 16;
            *(uint32_u *)v29 = v32 + 1;
            v34 = v33 + ((uint64_t)(uint32_t)v32 << 5);
            *(ptr_u *)v34 = v22;
            *(uint64_u *)(v34 + 8) = v27;
            *(uint16_u *)(v34 + 16) = 0xffff;
            *(uint16_u *)(v34 + 18) = v25;
            *(uint32_u *)(v34 + 20) = v26;
            *(uint32_u *)(v34 + 24) = v23;
            *(uint32_u *)(v34 + 28) = v_shuffle16x8(v24, v24, 1, 0, 2, 3, 4, 5, 6, 7);
        } while (v19 != v20);
    continue_b9:
        sub_14089b7a0(*(uint64_u *)(v7 + 528), v5);
        v2 = v2 + 1;
        v3 = v3 + 9616;
    } while (v2 != (uint32_t)v1);
    *(uint32_u *)&g_14980fa28 = 0;
    return;
}
