#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14380b3f0.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140b87b70.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450bb4a0.h"

int8_t sub_14380b3f0(uint32_t a1)
{
    struct s_14380b3f0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v23, v26, v27, v28, v29, v31, v32,
        v35, v36, v37, v38, v39;
    void *v7, *v11, *v20, *v33;
    uint128_t v8, v12, v18, v21, v22, v30, v34;
    struct s_144e40a00_0 *v17;
    struct s_14380b3f0_35 *v24;
    float v25;
    uint128_t local_28;

    v1 = (struct s_14380b3f0_32 *)sub_144fe37f0(a1);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x38_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_14380b486;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                if (*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3)) == 0) {
                    return 0;
                }
                v17 = (struct s_144e40a00_0 *)sub_1450bb780(a1);
                if (v17 == NULL) {
                    return 0;
                }
                sub_144e40a00(v17, &local_28);
                v18 = local_28;
                v19 = v1->f0x30_32;
                v20 = (void *)v1->f0x38_64;
                v21 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                if (v19 == 0) {
                    v23 = 0xffffffff;
                    v24 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v20 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3));
                    v25 = v24->f0xb4_f32;
                    if (v25 * v25 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
                        return 1;
                    }
                    return 0;
                }
                v26 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
                v27 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                v29 = (v28 >> 16) ^ v28;
                v30 = (uint8_t)v29 & 0x7f;
                v31 = v29 >> 7;
                for (;;) {
                    v32 = v31 & (v19 - 1);
                    v33 = v20 + (uint64_t)v32 * 144;
                    v34 = *(uint128_t *)v33;
                    v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v35 != 0) {
                        v36 = (uint16_t)v35;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint32_u *)(v33 + ((uint64_t)v37 << 3) + 16) == v26) {
                                v23 = v37 | (v32 << 4);
                                v24 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v20 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3));
                                v25 = v24->f0xb4_f32;
                                if (v25 * v25 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
                                    return 1;
                                }
                                return 0;
                            }
                            v38 = (v36 - 1) & v36;
                            v36 = v38;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                        v23 = 0xffffffff;
                        break;
                    }
                    v31 = v32 + 1;
                }
                v24 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v20 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3));
                v25 = v24->f0xb4_f32;
                if (v25 * v25 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
                    return 1;
                }
                return 0;
            continue_14380b486:
                v39 = (v14 - 1) & v14;
                v14 = v39;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}
