#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd37f0.h"
#include "unsorted/140358c00.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1412cc310.h"

int8_t sub_141cd37f0(void *a1)
{
    uint64_t v1, v2, v4, v6, v28, v30, v31;
    void *v3, *v5, *v8, *v14, *v29;
    uint8_t v7;
    uint32_t v9, v10, v12, v13, v16, v22, v25, v26, v27, v32, v33, v34, v35, v36;
    uint128_t v11, v15, v17, v19, v21, v23, v24;
    float v18, v20;
    uint8_t local_b5;
    uint8_t local_b4[20];
    uint8_t local_a0[24];

    v1 = *(uint64_u *)&g_14ab83ef0;
    *(uint32_u *)local_b4 = 0;
    local_b5 = 0;
    v2 = v1 + 31;
    if ((v2 & 0x1fffffffe0) != 0) {
        v3 = *(ptr_u *)&g_14ab83ed8;
        v4 = 0;
        v5 = *(ptr_u *)&g_14ab83ed0;
        v6 = (v2 >> 5) & 0xffffffff;
        v7 = 0;
        do {
            v8 = v3 + (v4 << 2);
            v9 = *(uint32_u *)v8;
            v10 = ctz32(v9);
            if (v10 >= 32) goto continue_b3;
            v11 = *(uint128_t *)a1;
            v12 = v10;
            v13 = 0xffffffff;
            for (;;) {
                v14 = v5 + (uint64_t)(v12 | ((uint32_t)v4 << 5)) * 592;
                v15 = *(uint128_t *)(v14 + 32);
                v16 = *(uint32_u *)(v14 + 196);
                if (v16 - 6 > 4) {
                    v17 = *(uint32_u *)(v14 + 212);
                    v18 = *(float_u *)(v14 + 208);
                    *(uint64_u *)&local_b4[12] = v6;
                    *(ptr_u *)&local_b4[4] = v5;
                    ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v16, v17,   &v19);
                    v20 = v18 * as_f32((uint32_t)v19);
                    v5 = *(ptr_u *)&local_b4[4];
                    v6 = *(uint64_u *)&local_b4[12];
                } else {
                    v20 = *(float_u *)(v14 + 216);
                }
                v21 = v_fsub32x4(v15, v11);
                v22 = v7;
                v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v16 != 0 ? v22 : (!(v20 * v20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) ? v22 : 1);
                v26 = v13 & ~((uint32_t)1 << (v12 & 0x1f));
                v27 = ctz32(*(uint32_u *)v8 & v26);
                if (v27 < 32) {
                    v12 = v27;
                    v7 = v25;
                    v13 = v26;
                } else {
                    break;
                }
            }
            local_b5 = v25;
            v7 = v25;
        continue_b3:
            v4 = v4 + 1;
        } while (v4 != v6);
        if ((v7 & 1) != 0) {
            return 1 & 1;
        }
    }
    *(ptr_u *)local_a0 = a1;
    *(ptr_u *)&local_a0[8] = local_b4;
    *(ptr_u *)&local_a0[16] = &local_b5;
    v28 = *(uint64_u *)&g_14ab83f20 + 31;
    if ((v28 & 0x1fffffffe0) == 0) {
        return 0 & 1;
    }
    v29 = *(ptr_u *)&g_14ab83f08;
    v30 = 0;
    do {
        v31 = v30 << 2;
        v32 = ctz32(*(uint32_u *)(v29 + v31));
        if (v32 >= 32) goto continue_b14;
        v33 = v32;
        v34 = 0xffffffff;
        for (;;) {
            sub_141cd3a40(local_a0, (uint64_t)(v33 | ((uint32_t)v30 << 5)) * 304 + *(uint64_u *)&g_14ab83f00);
            v29 = *(ptr_u *)&g_14ab83f08;
            v35 = v34 & ~((uint32_t)1 << (v33 & 0x1f));
            v36 = ctz32(*(uint32_u *)(v29 + v31) & v35);
            if (v36 > 31) break;
            v33 = v36;
            v34 = v35;
        }
    continue_b14:
        v30 = v30 + 1;
    } while (v30 != ((v28 >> 5) & 0xffffffff));
    return local_b5 & 1;
}

float sub_141cd3a40(struct s_141cd3a40_0 *a1, struct s_141cd3a40_1 *a2)
{
    uint128_t v1, v4, v5, v7;
    uint32_t v2, v3;
    float v6, v8, v9;

    v1 = v_fsub32x4(*(uint128_t *)((void *)a2 + 32), *(uint128_u *)a1->f0x0_64);
    v2 = *(uint32_u *)a1->f0x8_64;
    v3 = a2->f0xc4_32;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (v3 - 6 > 4) {
        v6 = a2->f0xd0_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v3, a2->f0xd4_32,   &v7);
        v8 = as_f32((uint32_t)v7) * v6;
    } else {
        v8 = as_f32(a2->f0xd8_32);
    }
    v9 = v8 * v8;
    if ((((v2 != v3) & (v2 != -1)) | !(v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) == 0) {
        *(uint8_t *)a1->f0x10_64 = 1;
    }
    return v9;
}
