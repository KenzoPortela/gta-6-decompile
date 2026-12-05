#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455021d0.h"
#include "unsorted/1411c7c20.h"
#include "unsorted/141761630.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e659e0.h"

void *sub_1455021d0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v20, v36;
    void *v2, *v9, *v15, *v22;
    uint128_t v6, v10, v21, v24, v28, v29, v30, v31, v32, v34;
    uint64_t v16, v17, v18, v19, v23, v25, v27;
    struct s_1455021d0_32 *v26;
    float v33;
    bool v35;
    uint32_t local_cc;
    uint128_t local_c8;
    uint8_t local_b8[48];
    uint128_t local_88;

    v1 = *(uint32_u *)&g_149e71c40;
    local_cc = a2;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e71c48;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v2 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) == a2) {
                    if ((v13 | (v8 << 4)) == -1) {
                        return NULL;
                    }
                    local_88 = *(uint128_t *)(a1 + 112);
                    sub_144dc3790(&local_88, &local_c8);
                    sub_1411c89d0(local_b8, &local_cc);
                    v14 = *(uint32_u *)&local_b8[12];
                    if (*(uint8_t *)&local_b8[16] != 0) {
                        v15 = *(ptr_u *)local_b8;
                        v16 = v14 & 0xf;
                        v17 = v14 >> 4;
                        v18 = v17 * 400 + (uint64_t)v15 + v16 * 24;
                        *(uint32_u *)(v18 + 16) = a2;
                        *(uint128_u *)(v18 + 24) = 0;
                    } else {
                        v17 = v14 >> 4;
                        v16 = v14 & 0xf;
                        v15 = *(ptr_u *)local_b8;
                    }
                    v19 = v17 * 400 + (uint64_t)v15 + v16 * 24;
                    v20 = *(uint32_u *)(v19 + 28);
                    if (v20 == 0) {
                        return NULL;
                    }
                    v21 = local_c8;
                    v22 = *(ptr_u *)(v19 + 32);
                    v23 = 0;
                    v24 = u128(0x42c8000042c80000, 0x42c8000042c80000);
                    v25 = 0;
                    do {
                        v26 = *(ptr_u *)(v22 + v23);
                        v27 = v26->f0x14_64;
                        v28 = v26->f0x10_32;
                        v29 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v28, v27, 64, 64), (uint128_t)v27, 0, 2, 5, 7), v28, 0, 1, 2, 4), v21);
                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        if (v_fcmp_olt32x4(v32, v24) == 0) goto continue_b15;
                        *(uint128_u *)&local_b8[32] = 0;
                        sub_144e660a0(v26, local_b8);
                        v33 = *(float_u *)((void *)v26 + ((*(uint64_u *)&local_b8[40] + 3) & 0xfffffffffffffffc));
                        v34 = (uint128_t)as_u32(v33 * v33);
                        v35 = v_fcmp_olt32x4(v32, v_shuffle32x4(v34, v34, 0, 0, 0, 0)) != 0;
                        if (!v35) {
                            v32 = v24;
                        }
                        v24 = v32;
                        v25 = v35 ? (uint64_t)v26 : v25;
                    continue_b15:
                        v23 = v23 + 8;
                    } while ((uint64_t)v20 << 3 != v23);
                    return (void *)v25;
                }
                v36 = (v12 - 1) & v12;
                if (v36 == 0) break;
                v12 = v36;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}
