#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145381a40.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"

uint64_t sub_145381a40(struct s_145381a40_0 *a1, struct s_145381a40_1 *a2, void *a3)
{
    int32_t v1, v20;
    uint64_t v2, v3, v4, v5, v7, v8, v12, v13, v14, v15, v16, v18, v19, v22, v23, v25, v29, v30, v31,
        v32;
    void *v6, *v10;
    float v9, v17, v21, v27, v28;
    int64_t v11;
    uint32_t v24;
    struct s_145381a40_32 *v26;
    uint8_t local_2a8[560];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0xc_32;
    if (v1 < 1) {
        return 0;
    }
    if (v1 == 1) {
        v2 = a2->f0x8_64;
        if (v2 == 0) {
            return a1->f0x10_64;
        }
        v3 = a1->f0x10_64;
        v4 = a2->f0x0_64;
        if (v4 == 0) {
            v5 = ((fn_t)v2)(v3);
        } else {
            v5 = ((fn_t)v2)(v4, v3);
        }
        if ((uint8_t)v5 == 0) {
            return 0;
        }
        return a1->f0x10_64;
    }
    v6 = (void *)a1->f0x10_64;
    v7 = 0;
    v8 = 1;
    v9 = 0.0f;
    for (;;) {
        v10 = v6 + v7;
        v11 = *(uint32_u *)(v10 + 4);
        *(ptr_u *)(local_2a8 + (v8 << 3) + 40) = v10;
        v9 = v9 + (float)v11;
        if (v7 == 1512) break;
        if ((uint64_t)(uint32_t)v1 * 24 - 24 != v7) {
            v7 = v7 + 24;
            v8 = v8 + 1;
        } else {
            break;
        }
    }
    for (;;) {
        if (!(v9 > 0.0f)) {
            if (a3 == NULL) {
                v12 = *(uint64_u *)&g_146df5b88;
                v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                *(uint64_u *)&g_146df5b88 = v13;
                v14 = f32_to_i32_trunc((float)(int32_t)v8 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v13 & 0x7fff));
            } else {
                v15 = *(uint64_u *)a3;
                v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                *(uint64_u *)a3 = v16;
                v14 = ((uint32_t)v16 & 0x7fffffff) % (uint32_t)v8;
            }
            v17 = 0.0f;
        } else {
            if (a3 == NULL) {
                v18 = *(uint64_u *)&g_146df5b88;
                v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                *(uint64_u *)&g_146df5b88 = v19;
                v20 = (uint32_t)v19 & 0x7fff;
                v21 = 3.051851e-5f * v9;
            } else {
                v22 = *(uint64_u *)a3;
                v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                *(uint64_u *)a3 = v23;
                v20 = (uint32_t)v23 & 0x7fffff;
                v21 = 1.1920929e-7f * v9;
            }
            v14 = 0;
            v17 = v21 * (float)v20;
        }
        v24 = v8;
        for (;;) {
            v25 = (uint64_t)local_2a8 + ((uint64_t)(uint32_t)v14 << 3) + 48;
            v26 = *(ptr_u *)v25;
            v27 = (float)(int64_t)(uint64_t)v26->f0x4_32;
            v28 = v17 - v27;
            if (0.0f >= v28) break;
            v14 = (uint32_t)((int32_t)((uint32_t)v14 + 1) % (int32_t)v8);
            if (v24 == 1) {
                return 0;
            }
            v17 = v28;
            v24 = v24 - 1;
        }
        v29 = a2->f0x8_64;
        if (v29 == 0) {
            return (uint64_t)v26;
        }
        v30 = a2->f0x0_64;
        if (v30 == 0) {
            v31 = ((fn_t)v29)(v26, v14);
        } else {
            v31 = ((fn_t)v29)(v30, v26);
        }
        if ((uint8_t)v31 != 0) {
            return (uint64_t)v26;
        }
        v32 = v8 - 1;
        if ((uint32_t)v14 != (uint32_t)v32) {
            *(uint64_u *)v25 = *(uint64_u *)(local_2a8 + ((uint64_t)(uint32_t)v32 << 3) + 48);
        }
        if ((uint32_t)v8 != 1) {
            v9 = v9 - v27;
            v8 = v32;
        } else {
            break;
        }
    }
    return 0;
}
