#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144677fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14040c660.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145454950.h"

int8_t sub_144677fb0(struct class_14665a9a0 *a1)
{
    uint32_t v1, v4, v5, v10, v22, v25, v26, v43, v46, v47, v49, v52, v53;
    uint64_t v2, v7, v23, v44, v48, v50;
    struct s_144677fb0_32 *v3;
    void *v6, *v19, *v20, *v27, *v54;
    uint128_t v8, v28, v29, v30, v31, v32, v34, v35, v38, v39, v40, v41, v42;
    struct s_144677fb0_33 *v9;
    struct s_145454950_0 *v11;
    struct s_144677fb0_34 *v12;
    float v13, v21, v36;
    struct s_144677fb0_35 *v14;
    struct s_144677fb0_36 *v15;
    struct s_144677fb0_37 *v16;
    struct s_144677fb0_38 *v17;
    uint16_t v18;
    struct s_144677fb0_39 *v24;
    struct s_144677fb0_40 *v33;
    uint8_t v37;
    struct s_144677fb0_41 *v45;
    struct s_144677fb0_42 *v51;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[24];
    uint128_t local_c8;
    uint128_t local_b8;

    if ((a1->f0x12b_8 & 2) == 0 || a1->f0x158_32 - 6 <= 0xfffffffc) {
        return 0;
    }
    v1 = a1->f0x598_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    sub_144fa06a0((void *)a1 + 1392, &local_b8);
    v8 = local_b8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
        return 0;
    }
    v9 = (struct s_144677fb0_33 *)a1->f0x10_64;
    v10 = v9->f0x9c_32;
    v11 = (struct s_145454950_0 *)sub_144f20050(v10);
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_144677fb0_34 *)sub_1450e1520(v10);
    if (v12 == NULL) {
        v13 = 1.0f;
    } else {
        v14 = (struct s_144677fb0_35 *)v12->f0x88_64;
        if (v14 == NULL) {
            v13 = 1.0f;
        } else {
            v15 = (struct s_144677fb0_36 *)v14->f0x20_64;
            if (v15 == NULL) {
                v13 = 1.0f;
            } else {
                v16 = (struct s_144677fb0_37 *)v15->f0x28_64;
                if (v16 == NULL) {
                    v13 = 1.0f;
                } else {
                    v17 = (struct s_144677fb0_38 *)v16->f0x10_64;
                    v18 = v17->f0x348_32;
                    if (((uint8_t)v18 & 0x10) != 0 || (v17->f0x34c_8 & 0x20) != 0) {
                        v13 = *(float_u *)(g_146162580 + ((uint64_t)!((v18 >> 10) & 1) << 2));
                    } else {
                        v13 = 1.0f;
                    }
                }
            }
        }
    }
    sub_145454950(v11, local_e0);
    local_c8 = *(uint128_t *)((void *)v9 + 112);
    sub_144dc3790(&local_c8, &local_f8);
    v19 = *(ptr_u *)&local_e0[8];
    v20 = *(ptr_u *)&local_e0[16];
    if (v19 == v20) {
        return 0;
    }
    v21 = v13 * v13;
    do {
        v22 = *(uint32_u *)v19;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 == 0x1ffff) goto continue_14467821e;
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
        if (v24 == NULL) goto continue_14467821e;
        v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
        if (((v25 >> 17) & 0x3ff) != v22 >> 22 || (v26 = v24->f0x30_32, (v25 & v26) != v26)) goto continue_14467821e;
        v27 = (void *)v24->f0x0_64;
        if (v27 == NULL) goto continue_14467821e;
        v28 = local_f8;
        *(ptr_u *)local_e0 = v19;
        v29 = v_fsub32x4(v8, v28);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v27 + (uint32_t)v23 * v24->f0x8_32;
        do {
            if ((void *)v33 != v9) {
                sub_145225c60(sub_144fa1020(v33->f0x9c_32), &local_108, 0);
                v34 = v_fsub32x4(local_108, v28);
                v35 = v_fmul32x4(v34, v34);
                v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                v37 = !(v36 > v21);
                if (v36 > v21 || (uint64_t)v33 == (uint64_t)v6 + v7) {
                    return v37;
                }
                local_128 = *(uint128_t *)((void *)v33 + 112);
                sub_144dc3790(&local_128, &local_118);
                v38 = v_fsub32x4(local_118, v28);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32) & v_fmul32x4(rsqrtps(v32), v29), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41) & v_fmul32x4(rsqrtps(v41), v38));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) >= 0.9f) {
                    return 1;
                }
            }
            v19 = v19 + 4;
            for (;;) {
                if (v19 == v20) {
                    return 0;
                }
                v43 = *(uint32_u *)v19;
                v44 = (uint64_t)v43 & 0x1ffff;
                if (v44 != 0x1ffff) {
                    v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v43 >> 17) & 0x1f) << 3));
                    if (v45 != NULL) {
                        v46 = *(uint32_u *)(v45->f0x28_64 + (v44 << 2));
                        if (((v46 >> 17) & 0x3ff) == v43 >> 22) {
                            v47 = v45->f0x30_32;
                            if ((v46 & v47) != v47) {
                                v48 = 0;
                                goto continue_b40;
                            }
                            v48 = (uint32_t)v44 * v45->f0x8_32 + v45->f0x0_64;
                            goto continue_b40;
                        }
                    }
                }
                v48 = 0;
            continue_b40:
                if (v48 == 0) {
                    v19 = v19 + 4;
                } else {
                    break;
                }
            }
            *(ptr_u *)local_e0 = v19;
            v49 = *(uint32_u *)v19;
            v50 = (uint64_t)v49 & 0x1ffff;
            if (v50 == 0x1ffff) {
                return 0;
            }
            v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3));
            if (v51 == NULL) {
                return 0;
            }
            v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
            if (((v52 >> 17) & 0x3ff) != v49 >> 22 || (v53 = v51->f0x30_32, (v52 & v53) != v53)) {
                return 0;
            }
            v54 = (void *)v51->f0x0_64;
            v33 = v54 + (uint32_t)v50 * v51->f0x8_32;
        } while (v54 != NULL);
        return 0;
    continue_14467821e:
        v19 = v19 + 4;
    } while (v19 != v20);
    return 0;
}
