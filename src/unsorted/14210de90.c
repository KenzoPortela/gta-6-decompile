#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210de90.h"
#include "unsorted/140001000.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1410ea7d0.h"
#include "unsorted/1446d2be0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f20050.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145454950.h"

void sub_14210de90(struct class_146663950 *a1)
{
    uint32_t v1, v7, v10, v11, v27, v30, v31, v34, v35;
    struct s_14210de90_32 *v2;
    struct s_145454950_0 *v3;
    struct s_14096c770_1 *v4;
    void *v5, *v6, *v12, *v36;
    uint64_t v8, v28, v32;
    struct s_14210de90_33 *v9;
    struct s_1446db2f0_1 *v13;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_14210de90_34 *v29;
    struct s_14210de90_35 *v33;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = a1->f0x310_32;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_14210de90_32 *)a1->f0x10_64;
    v3 = (struct s_145454950_0 *)sub_144f20050(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14096c770_1 *)sub_1450fb340(a1->f0x140_32);
    sub_14096c770(local_d8, v4, v1, 0, 0);
    local_128 = *(uint128_t *)&local_d8[48];
    sub_145454950(v3, local_d8);
    v5 = *(ptr_u *)&local_d8[8];
    v6 = *(ptr_u *)&local_d8[16];
    if (v5 == v6) {
        return;
    }
    for (;;) {
        v7 = *(uint32_u *)v5;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 != NULL) {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                    v11 = v9->f0x30_32;
                    if ((v10 & v11) == v11) {
                        v12 = (void *)v9->f0x0_64;
                        if (v12 != NULL) {
                            *(ptr_u *)local_d8 = v5;
                            v13 = v12 + (uint32_t)v8 * v9->f0x8_32;
                            do {
                                v14 = *(uint128_t *)((void *)v2 + 112);
                                local_f8 = v14;
                                sub_144dc3790(&local_f8, &local_138);
                                local_108 = *(uint128_t *)((void *)v13 + 112);
                                sub_144dc3790(&local_108, &local_e8);
                                v15 = v_fsub32x4(local_138, local_e8);
                                local_118 = v14;
                                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                                v19 = rsqrtps(v18);
                                sub_144dc3790(&local_118, &local_138);
                                v20 = v_fsub32x4(local_138, local_128);
                                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                v24 = rsqrtps(v23);
                                v25 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20)), 0, 0, 1, 2, 7);
                                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                                if (!(0.8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))))) {
                                    sub_1446db2f0(a1, v13, &local_128);
                                }
                                v5 = v5 + 4;
                                for (;;) {
                                    if (v5 == v6) {
                                        return;
                                    }
                                    v27 = *(uint32_u *)v5;
                                    v28 = (uint64_t)v27 & 0x1ffff;
                                    if (v28 != 0x1ffff) {
                                        v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
                                        if (v29 != NULL) {
                                            v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                                            if (((v30 >> 17) & 0x3ff) == v27 >> 22) {
                                                v31 = v29->f0x30_32;
                                                if ((v30 & v31) != v31) {
                                                    v32 = 0;
                                                    goto continue_b19;
                                                }
                                                v32 = v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64;
                                                goto continue_b19;
                                            }
                                        }
                                    }
                                    v32 = 0;
                                continue_b19:
                                    if (v32 == 0) {
                                        v5 = v5 + 4;
                                    } else {
                                        break;
                                    }
                                }
                                if ((uint32_t)v28 == 0x1ffff) {
                                    return;
                                }
                                v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
                                if (v33 == NULL) {
                                    return;
                                }
                                v34 = *(uint32_u *)(v33->f0x28_64 + (v28 << 2));
                                if (((v34 >> 17) & 0x3ff) != v27 >> 22 || (v35 = v33->f0x30_32, (v34 & v35) != v35)) {
                                    return;
                                }
                                v36 = (void *)v33->f0x0_64;
                                v13 = v36 + v33->f0x8_32 * (uint32_t)v28;
                            } while (v36 != NULL);
                            break;
                        }
                    }
                }
            }
        }
        v5 = v5 + 4;
        if (v5 == v6) break;
    }
    return;
}
