#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d4bd0.h"
#include "unsorted/140018d40.h"
#include "unsorted/1403b4dc0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403dbda0.h"
#include "unsorted/1403dbdb0.h"
#include "unsorted/1403dbdf0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140b09570.h"
#include "unsorted/141c99d10.h"
#include "unsorted/141fb7420.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/145227760.h"
#include "unsorted/1452bc090.h"

void sub_1454d4bd0(struct s_1454d4bd0_0 *a1)
{
    uint64_t v1, v5, v9, v15, v16, v17, v19, v26, v27, v28, v30;
    void *v2, *v3, *v7, *v10, *v11, *v22;
    uint128_t v4, v8, v18, v29;
    struct s_1452bc090_0 *v6;
    uint32_t v12, v13, v14, v21, v23, v24, v25, v32;
    struct s_1403dbe00_0 *v20;
    struct s_140b09570_0 *v31;
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    if (a1->f0xb0_64 != 0) {
        return;
    }
    v2 = (void *)sub_144d9fa40(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a1 + 96;
    if ((uint8_t)sub_145227d70(v3) == 0) {
        *(ptr_u *)local_c8 = (void *)sub_1450bd570;
        sub_144dd57c0(local_a8, a1, 0, local_c8, 8);
        *(ptr_u *)&local_a8[24] = (void *)sub_141fb7420;
        v4 = *(uint128_u *)local_a8;
        v5 = *(uint64_u *)&local_a8[16];
        *(uint64_u *)&local_68[24] = *(uint64_u *)&local_a8[24];
        *(uint64_u *)&local_68[16] = v5;
        *(uint128_u *)local_68 = v4;
        sub_1403dbda0(v3, local_68);
        sub_1403dbdb0(v2, v3, 0, 2);
    }
    v6 = (struct s_1452bc090_0 *)sub_144f124c0(v2, 0);
    if (v6 == NULL) {
        return;
    }
    v7 = (void *)a1 + 160;
    sub_1452bc090(v6, v7);
    if (a1->f0xb0_64 == 0) {
        return;
    }
    *(ptr_u *)local_c8 = (void *)sub_1403b4f50;
    sub_144dd57c0(local_a8, a1, 0, local_c8, 8);
    *(ptr_u *)&local_a8[24] = (void *)sub_1403b4dc0;
    v8 = *(uint128_u *)local_a8;
    v9 = *(uint64_u *)&local_a8[16];
    v10 = (void *)a1 + 288;
    *(uint64_u *)&local_88[24] = *(uint64_u *)&local_a8[24];
    *(uint64_u *)&local_88[16] = v9;
    *(uint128_u *)local_88 = v8;
    sub_1403dbe00(v7, v10, 0x11f0c2d9, local_88, 1, 0);
    v11 = *(ptr_u *)&g_14ab73ba0;
    v12 = *(uint32_u *)&g_14ab73b98 << 4;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v13 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 80 + (v13 & 0xf)))) break;
            v14 = v13 + 1;
            if (v12 == v14) {
                v13 = v12;
                break;
            }
            v13 = v14;
        }
    }
    *(ptr_u *)&local_d8[8] = v7;
    v15 = (uint64_t)v12 * 5;
    v16 = (uint64_t)(v13 >> 4) * 80 + ((uint64_t)(v13 & 0xf) << 2);
    if (v16 != v15) {
        v17 = v16 + 16;
        do {
            *(ptr_u *)local_d8 = (void *)sub_1403b4f50;
            sub_144dd57c0(local_c8, a1, 0, local_d8, 8);
            *(ptr_u *)&local_c8[24] = (void *)sub_1403b4dc0;
            v18 = *(uint128_u *)local_c8;
            v19 = *(uint64_u *)&local_c8[16];
            *(uint64_u *)&local_a8[24] = *(uint64_u *)&local_c8[24];
            *(uint64_u *)&local_a8[16] = v19;
            v20 = *(ptr_u *)&local_d8[8];
            *(uint128_u *)local_a8 = v18;
            sub_1403dbe00(v20, v10, *(uint32_u *)(v11 + v17), local_a8, 1, 0);
            if (v13 == v12) {
                v21 = v12;
                goto continue_b30;
            }
            v21 = v13 + 1;
            for (;;) {
                if (v21 >= v12) {
                    if (v21 == v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v21 >> 4) * 80 + (v21 & 0xf)))) goto continue_b30;
                v21 = v21 + 1;
            }
            v21 = v12;
        continue_b30:
            v17 = (uint64_t)(v21 >> 4) * 80 + ((uint64_t)(v21 & 0xf) << 2) + 16;
            v13 = v21;
        } while (v17 != v15 + 16);
    }
    v22 = *(ptr_u *)&g_14ab73bb0;
    v23 = *(uint32_u *)&g_14ab73ba8 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 80 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)v23 * 5;
    v27 = (uint64_t)(v24 >> 4) * 80 + ((uint64_t)(v24 & 0xf) << 2);
    if (v27 == v26) {
        return;
    }
    v28 = v27 + 16;
    do {
        *(ptr_u *)local_d8 = (void *)sub_1403be6c0;
        sub_144dd57c0(local_c8, a1, 0, local_d8, 8);
        *(ptr_u *)&local_c8[24] = (void *)sub_1403b4dc0;
        v29 = *(uint128_u *)local_c8;
        v30 = *(uint64_u *)&local_c8[16];
        *(uint64_u *)&local_a8[24] = *(uint64_u *)&local_c8[24];
        *(uint64_u *)&local_a8[16] = v30;
        v31 = *(ptr_u *)&local_d8[8];
        *(uint128_u *)local_a8 = v29;
        sub_140b09570(v31, (void *)a1 + 312, *(uint32_u *)(v22 + v28), local_a8, 1);
        if (v24 == v23) {
            v32 = v23;
            goto continue_b23;
        }
        v32 = v24 + 1;
        for (;;) {
            if (v32 >= v23) {
                if (v32 == v23) {
                    v32 = v23;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v32 >> 4) * 80 + (v32 & 0xf)))) break;
            v32 = v32 + 1;
        }
    continue_b23:
        v28 = (uint64_t)(v32 >> 4) * 80 + ((uint64_t)(v32 & 0xf) << 2) + 16;
        v24 = v32;
    } while (v28 != v26 + 16);
    return;
}
