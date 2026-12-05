#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142516580.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/14018d860.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140682190.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/142264170.h"
#include "unsorted/14253ca80.h"
#include "unsorted/142e7bef0.h"
#include "unsorted/14388d410.h"
#include "unsorted/14389dc70.h"
#include "unsorted/14476a070.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e52850.h"
#include "unsorted/14507cd50.h"
#include "unsorted/1450e0d10.h"

uint64_t sub_142516580(struct s_142516580_0 *a1)
{
    struct s_142516580_32 *v1;
    struct s_142516580_33 *v2;
    uint32_t v3, v24;
    struct s_142516580_0 *v4, *v6;
    bool v5;
    struct s_142516580_34 *v7;
    uint8_t v8;
    struct s_142516580_35 *v9;
    int32_t v10, v27, v38;
    uint128_t v11, v12, v16, v17, v19, v20, v22, v28, v29, v30, v31, v32, v33, v34, v35, v36, v40, v41,
        v42, v43, v44, v45, v46, v50, v51, v52, v53, v54, v55, v56, v63, v64, v65, v66, v67;
    float v13, v14, v57, v58, v59, v60, v61;
    struct s_142516580_39 *v15;
    void *v18, *v21, *v39;
    struct s_142516580_40 *v23;
    uint64_t v25, v26, v47, v62;
    int64_t v37, v48;
    struct s_142516580_41 *v49;
    uint64_t local_1d0;
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[52];

    v1 = (struct s_142516580_32 *)a1->f0x170_64;
    if ((v1->f0xb5_8 & 0x40) == 0) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)&g_149e44ec8;
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_142516580_0 *)a1->f0x60_64;
    v5 = v4 == NULL;
    if (v5) {
        v6 = a1;
    } else {
        v1 = (struct s_142516580_32 *)sub_1450e1330(v4, 56);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return (uint64_t)v1;
        }
        v6 = v4;
    }
    v7 = (struct s_142516580_34 *)a1->f0x48_64;
    if (v7 == NULL || v7->f0x30_8 != 3) {
        v7 = NULL;
        v8 = 0;
    } else {
        v9 = (struct s_142516580_35 *)sub_144da6540(v7->f0x9c_32);
        v8 = 1;
        if (v9 == NULL) {
            v6 = (struct s_142516580_0 *)__clobbered_rcx;
        } else {
            v1 = (struct s_142516580_32 *)v9->f0x10c8_64;
            if (v1 != NULL && *(uint8_t *)((void *)v1 + 5565) != 1) {
                return (uint64_t)v1;
            }
            v6 = (struct s_142516580_0 *)__clobbered_rcx;
        }
    }
    v10 = a1->f0x1f0_32;
    if (v10 < 2) {
        if (v10 != 1) {
            v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v13 = 0.0f;
            goto L_b24;
        }
    } else if (!v5) {
        if (*(float_u *)(*(uint64_u *)(v4->f0x28_64 + 16) + 308) > 1e-6f) {
            v6 = NULL;
            v14 = 0.0f;
            v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            do {
                v15 = *(ptr_u *)((void *)a1 + ((uint64_t)v6 << 3) + 368);
                v6 = (void *)v6 + 1;
                v16 = *(uint128_t *)((void *)v15 + 16);
                v17 = *(uint128_t *)v15;
                v13 = f32_max_x86(f32_max_x86(v14, v15->f0xa4_f32), v15->f0xa0_f32);
                v11 = v_fmin_x86_32x4(v_fmin_x86_32x4(v11, v16), v17);
                v12 = v_fmax_x86_32x4(v_fmax_x86_32x4(v12, v16), v17);
                v14 = v13;
            } while ((uint64_t)v10 != (uint64_t)v6);
            goto L_b24;
        }
    }
    v6 = NULL;
    v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    do {
        v18 = *(ptr_u *)((void *)a1 + ((uint64_t)v6 << 3) + 368);
        v6 = (void *)v6 + 1;
        v19 = *(uint128_t *)(v18 + 16);
        v20 = *(uint128_t *)v18;
        v11 = v_fmin_x86_32x4(v_fmin_x86_32x4(v11, v19), v20);
        v12 = v_fmax_x86_32x4(v_fmax_x86_32x4(v12, v19), v20);
    } while ((uint64_t)v10 != (uint64_t)v6);
    v13 = 0.0f;
L_b24:
    v21 = (void *)v2->f0x8_64;
    v22 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0);
    v1 = v21 + ((uint64_t)v3 << 3);
    *(uint128_t *)&local_1c8[48] = v_fsub32x4(v11, v22);
    *(uint128_t *)&local_1c8[32] = v_fadd32x4(v22, v12);
    local_1d0 = (uint64_t)v1;
    do {
        v23 = *(ptr_u *)v21;
        if ((v23->f0x44_8 & 0xfe) != 0) {
            if (v23->f0x220_64 == 0) {
                v1 = (struct s_142516580_32 *)sub_14507deb0(*(uint64_u *)(v23->f0x48_64 + 336));
                if (v1 == NULL) {
                    v6 = (struct s_142516580_0 *)__clobbered_rcx;
                } else {
                    v1 = (struct s_142516580_32 *)VCALL(v1, 6)(v1);
                    if (v1 != NULL && *(uint8_t *)((void *)v1 + 48) == 2) {
                        v24 = *(uint32_u *)((void *)v1 + 156);
                        v25 = sub_144dc40b0(v24);
                        if (v25 != 0) {
                            v25 = sub_14388d410(v24);
                            if ((uint8_t)v25 != 0) {
                                v26 = 0;
                                v6 = NULL;
                                goto L_b29;
                            }
                        }
                        if (v23->f0x220_64 == 0) {
                            v1 = (struct s_142516580_32 *)v25;
                            v6 = (struct s_142516580_0 *)__clobbered_rcx;
                            goto continue_b54;
                        }
                        v26 = 0;
                        v6 = (struct s_142516580_0 *)((__clobbered_rcx & 0xffffffffffffff00) | 1);
                        goto L_b29;
                    }
                    v6 = (struct s_142516580_0 *)__clobbered_rcx;
                }
            }
        }
        if ((v23->f0x2a2_8 & 2) == 0) goto continue_b54;
        v26 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        v6 = (struct s_142516580_0 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
        v1 = NULL;
    L_b29:
        v27 = a1->f0x1f0_32;
        v28 = v_fadd32x4(u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f), *(uint128_u *)((void *)v23 + 240));
        v29 = v_fadd32x4(u128(0x3d75c28f3d75c28f, 0x3d75c28f3d75c28f), *(uint128_u *)((void *)v23 + 256));
        v30 = v_fcmp_ole32x4(*(uint128_t *)&local_1c8[48], v29) & v_fcmp_ole32x4(v28, *(uint128_u *)&local_1c8[32]);
        v31 = (uint32_t)v30;
        if (((v27 > 0) & ((v_shuffle32x4(v31, v31, 0, 0, 0, 0) & v_shuffle32x4(v30, v30, 1, 1, 5, 5) & v_shuffle32x4(v30, v30, 2, 2, 6, 6)) != 0)) != 1) {
            v1 = (struct s_142516580_32 *)v26;
            goto continue_b54;
        }
        v32 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v29);
        v33 = v_fmuladd32x4(v28, u128(0x3f0000003f000000, 0x3f0000003f000000), v32);
        v34 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v28, v32);
        v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v36 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
        if (((uint8_t)v26 | (uint8_t)(uint64_t)v6) != 1) {
            v37 = 0;
            v38 = v27;
            do {
                v39 = *(ptr_u *)((void *)a1 + (v37 << 3) + 368);
                v40 = *(uint128_t *)v39;
                v41 = *(uint128_t *)(v39 + 16);
                v42 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v40);
                v43 = v_fmuladd32x4(v_fneg32x4(v41), u128(0x3f0000003f000000, 0x3f0000003f000000), v42);
                v44 = v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v45 = v_fsub32x4(v_fmuladd32x4(v41, u128(0x3f0000003f000000, 0x3f0000003f000000), v42), v33);
                v46 = v_fcmp_olt32x4(v_fmuladd32x4(v36, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v35, v_shuffle32x4(v44, v44, 2, 0, 5, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7)), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_shuffle32x4(v43, v43, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v34, v44), v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                if (v_shuffle32x4(v46, v46, 0, 1, 6, 6) != 0) goto continue_b53;
                local_158 = v40;
                local_148 = v41;
                if (((uint8_t)sub_14476b840(v23, &local_148, &local_158) & v8) != 1) {
                    v6 = (struct s_142516580_0 *)__clobbered_rcx;
                    goto continue_b53;
                }
                if ((uint8_t)sub_144e52850(v7->f0x9c_32) == 0) {
                    v6 = (struct s_142516580_0 *)__clobbered_rcx;
                } else {
                    sub_14389dc70(*(uint32_u *)((void *)v1 + 156), v23);
                    v38 = a1->f0x1f0_32;
                    v6 = (struct s_142516580_0 *)__clobbered_rcx;
                }
            continue_b53:
                v37 = v37 + 1;
                v47 = v38;
            } while (v37 < (int64_t)v47);
            v1 = (struct s_142516580_32 *)v47;
        } else {
            v48 = 0;
            do {
                v49 = *(ptr_u *)((void *)a1 + (v48 << 3) + 368);
                v50 = *(uint128_t *)v49;
                v51 = *(uint128_t *)((void *)v49 + 16);
                v52 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v50);
                v53 = v_fmuladd32x4(v_fneg32x4(v51), u128(0x3f0000003f000000, 0x3f0000003f000000), v52);
                v54 = v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v55 = v_fsub32x4(v_fmuladd32x4(v51, u128(0x3f0000003f000000, 0x3f0000003f000000), v52), v33);
                v56 = v_fcmp_olt32x4(v_fmuladd32x4(v36, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v35, v_shuffle32x4(v54, v54, 2, 0, 5, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7)), v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_shuffle32x4(v53, v53, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v34, v54), v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                if (v_shuffle32x4(v56, v56, 0, 1, 6, 6) != 0) goto continue_b40;
                v57 = v49->f0xa4_f32;
                v58 = v49->f0xa0_f32;
                local_178 = v50;
                local_168 = v51;
                if ((uint8_t)sub_14476b840(v23, &local_168, &local_178) == 0) {
                    v6 = (struct s_142516580_0 *)__clobbered_rcx;
                    goto continue_b40;
                }
                v59 = v23->f0xe0_f32;
                if (v59 > 0.0f) {
                    v60 = v59 + -1.0f;
                    v61 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v60 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v59, v60))));
                    v23->f0xe0_f32 = v61;
                    if (v61 > 0.0f) {
                        v6 = (struct s_142516580_0 *)__clobbered_rcx;
                        goto continue_b40;
                    }
                }
                v23->f0x230_64 = (uint64_t)v7;
                local_138 = v50;
                v6 = *(ptr_u *)&g_14ab6c900;
                local_188 = v51;
                sub_142e7d080(local_128, v23, &local_188, &local_138, v57 + 0.08f, v58 + 0.08f);
                sub_142e7d1c0(v6, local_128);
                if ((v23->f0x2a3_8 & 1) == 0 || v23->f0x44_8 == 0) goto continue_b40;
                v62 = sub_14507deb0(*(uint64_u *)(v23->f0x48_64 + 48));
                if (v62 == 0) {
                    v6 = (struct s_142516580_0 *)__clobbered_rcx;
                } else {
                    v63 = v_fsub32x4(v50, v51);
                    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                    *(uint64_u *)local_128 = v62;
                    *(uint128_t *)&local_128[16] = v50;
                    *(ptr_u *)local_1c8 = local_128;
                    *(ptr_u *)&local_1c8[8] = (void *)sub_14253ca80;
                    *(ptr_u *)&local_1c8[16] = (void *)sub_14226c570;
                    *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v67 = rsqrtps(v66);
                    *(uint128_t *)&local_128[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v63);
                    *(uint32_u *)&local_128[48] = 0x44160000;
                    sub_1402e5b80(6, local_1c8);
                    v6 = (struct s_142516580_0 *)__clobbered_rcx;
                }
            continue_b40:
                v1 = (struct s_142516580_32 *)(uint64_t)(int32_t)a1->f0x1f0_32;
                v48 = v48 + 1;
            } while (v48 < (int64_t)v1);
        }
    continue_b54:
        v21 = v21 + 8;
    } while ((uint64_t)v21 != local_1d0);
    return (uint64_t)v1;
}
