#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a698e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140090e10.h"
#include "unsorted/140291880.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1411f9740.h"
#include "unsorted/142e35410.h"
#include "unsorted/143854460.h"
#include "unsorted/143a575c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144fc0620.h"
#include "unsorted/1450e1520.h"
#include "unsorted/14513b900.h"
#include "unsorted/14513b9d0.h"

uint64_t sub_143a698e0(struct s_143a698e0_0 *a1)
{
    uint32_t v1, v4, v6, v8, v10, v24, v27, v28, v32, v36, v51, v54, v55, v58, v59;
    struct s_143a698e0_32 *v2;
    struct s_143a698e0_33 *v3;
    struct s_143a698e0_34 *v5;
    struct s_143a698e0_35 *v7;
    struct s_143a698e0_36 *v9;
    uint128_t v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v30, v38, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50;
    struct s_140373390_0 *v12;
    void *v13, *v14, *v29, *v60;
    uint64_t v25, v52, v56;
    struct s_143a698e0_37 *v26;
    struct s_143a698e0_38 *v31;
    struct s_143a698e0_39 *v33;
    struct s_143a698e0_40 *v34;
    struct s_143a698e0_41 *v35;
    struct s_143a698e0_43 *v37;
    float v39;
    struct s_143a698e0_44 *v53;
    struct s_143a698e0_45 *v57;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_160[24];
    uint128_t local_148;
    uint8_t local_138[92];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143a698e0_32 *)sub_1450e1520(v1);
    if (v2 != NULL) {
        v3 = (struct s_143a698e0_33 *)v2->f0x88_64;
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14abbe2e8;
                v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
                if ((~v6 & v5->f0x30_32) == 0) {
                    if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
                        return 0;
                    }
                }
            }
        }
        v7 = (struct s_143a698e0_35 *)v2->f0xb0_64;
        if (v7 != NULL) {
            v8 = v7->f0x18_32;
            if (v8 != 0x1ffff) {
                v9 = *(ptr_u *)&g_14abbe2e8;
                v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                if ((~v10 & v9->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9->f0x0_64 != 0) {
                    return 0;
                }
            }
        }
    }
    local_148 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_148, &local_178);
    v11 = *(uint128_t *)((void *)a1 + 80);
    v12 = (struct s_140373390_0 *)sub_144f20050(v1);
    if (v12 == NULL) {
        return 0;
    }
    sub_140373390(v12, local_160);
    v13 = *(ptr_u *)&local_160[8];
    v14 = *(ptr_u *)&local_160[16];
    if (v13 == v14) {
        return 0;
    }
    v15 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v11);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    for (;;) {
        v24 = *(uint32_u *)v13;
        v25 = (uint64_t)v24 & 0x1ffff;
        if (v25 == 0x1ffff) goto continue_143a69b0a;
        v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
        if (v26 == NULL) goto continue_143a69b0a;
        v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
        if (((v27 >> 17) & 0x3ff) != v24 >> 22) goto continue_143a69b0a;
        v28 = v26->f0x30_32;
        if ((v27 & v28) != v28) goto continue_143a69b0a;
        v29 = (void *)v26->f0x0_64;
        if (v29 == NULL) goto continue_143a69b0a;
        *(ptr_u *)local_160 = v13;
        v30 = local_178;
        v31 = v29 + (uint32_t)v25 * v26->f0x8_32;
        do {
            v32 = v31->f0x9c_32;
            local_1b0 = (uint64_t)v31;
            v33 = (struct s_143a698e0_39 *)sub_144eb34d0(v32);
            if (v33 != NULL) {
                if (*(uint8_t *)&g_1491ad85e == 0 && (v33->f0x10_8 & 2) != 0) goto L_b40;
            }
            v34 = (struct s_143a698e0_40 *)sub_144eb3780(v32);
            if (*(uint8_t *)&g_1491ad85c != 0 || v34->f0x41_8 == 0) {
                if (*(uint8_t *)&g_1491ad85d == 0) {
                    if ((uint8_t)sub_142e354d0(*(uint8_t *)(local_1b0 + 48), v32) != 0) goto L_b40;
                    v35 = (struct s_143a698e0_41 *)local_1b0;
                    v36 = v35->f0x9c_32;
                } else {
                    v35 = (struct s_143a698e0_41 *)local_1b0;
                    v36 = v32;
                }
                if ((v35->f0xe8_32 & 0x380000) != 0x180000) {
                    v37 = (struct s_143a698e0_43 *)sub_144fc0920(v36);
                    if (v37 == NULL || (v37->f0xe0_8 & 0x10) == 0) {
                        if ((int32_t)sub_1411f9eb0((void *)v34 + 64, 0, 1, 0, 0) <= 0) {
                            local_1a8 = *(uint128_t *)(local_1b0 + 112);
                            sub_144dc3790(&local_1a8, &local_188);
                            v38 = local_188;
                            v39 = *(float_u *)&g_1491ad850;
                            v40 = v_fsub32x4(v30, v38);
                            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > v39 * v39)) {
                                v43 = v_fsub32x4(v38, v30);
                                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                v47 = rsqrtps(v46);
                                v48 = v_fcmp_olt32x4(0, v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
                                v49 = v_shuffle32x4(v_fmul32x4(v48, v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19)), 0, 0, 1, 2, 7);
                                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))))) {
                                    if ((uint8_t)sub_14385d1d0(local_1b0, a1, 0, 0, 0) != 0) {
                                        local_198 = v48;
                                        sub_14513b9d0(local_138, &local_198, 15.0f);
                                        *(uint32_u *)&local_138[88] = 0x3fff;
                                        if ((uint8_t)sub_14513b900(local_138) != 0) {
                                            return local_1b0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b40:
            v13 = v13 + 4;
            for (;;) {
                if (v13 == v14) {
                    return 0;
                }
                v51 = *(uint32_u *)v13;
                v52 = (uint64_t)v51 & 0x1ffff;
                if (v52 != 0x1ffff) {
                    v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3));
                    if (v53 != NULL) {
                        v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
                        if (((v54 >> 17) & 0x3ff) == v51 >> 22) {
                            v55 = v53->f0x30_32;
                            if ((v54 & v55) != v55) {
                                v56 = 0;
                                goto continue_b48;
                            }
                            v56 = v53->f0x8_32 * (uint32_t)v52 + v53->f0x0_64;
                            goto continue_b48;
                        }
                    }
                }
                v56 = 0;
            continue_b48:
                if (v56 == 0) {
                    v13 = v13 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v52 == 0x1ffff) {
                return 0;
            }
            v57 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3));
            if (v57 == NULL) {
                return 0;
            }
            v58 = *(uint32_u *)(v57->f0x28_64 + (v52 << 2));
            if (((v58 >> 17) & 0x3ff) != v51 >> 22 || (v59 = v57->f0x30_32, (v58 & v59) != v59)) {
                return 0;
            }
            v60 = (void *)v57->f0x0_64;
            v31 = v60 + v57->f0x8_32 * (uint32_t)v52;
        } while (v60 != NULL);
        return 0;
    continue_143a69b0a:
        v13 = v13 + 4;
        if (v13 == v14) {
            return 0;
        }
    }
}
