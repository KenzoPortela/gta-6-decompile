#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe98f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/145742a00.h"

int8_t sub_141fe98f0(struct s_141fe98f0_0 *a1, struct s_141fe98f0_1 *a2)
{
    uint64_t rsi;
    uint64_t rbp;
    uint8_t v1, v2, v3, v38, v39;
    struct s_141fe98f0_32 *v4;
    uint32_t v5, v36, v51, v52, v56, v68;
    void *v6, *v20, *v21, *v26, *v27, *v34, *v41, *v44, *v58, *v59, *v69;
    uint128_t v7, v9, v10, v11, v12, v13, v18, v23, v24, v29, v30, v35, v37, v40, v42, v43, v45, v46,
        v60, v61, v62, v63, v64, v65, v66;
    bool v8, v33, v57;
    struct s_141fe98f0_33 *v14;
    float v15, v16, v17, v22, v28, v48, v67;
    uint16_t v19, v25, v50, v55;
    int32_t v31, v32;
    uint64_t v47, v49, v53;
    struct s_141fe98f0_35 *v54;

    v1 = a1->f0xc_32;
    if ((v1 & 8) != 0) {
        return 1;
    }
    v2 = a2->f0x198_8;
    v3 = v2 & 1;
    if (v3 == 0) {
        if ((v1 & 0x10) == 0 || a1->f0x2b_8 == 10) {
            return 1;
        }
        v4 = (struct s_141fe98f0_32 *)a2->f0x1a0_64;
        if (v4 != NULL && v4->f0x4_32 != 0) {
            v5 = v4->f0x0_32;
            v6 = (void *)v4->f0x8_64;
            if ((uint32_t)sub_145742a00(v5, v6, a1->f0x18_32) == -1) {
                if ((uint32_t)sub_145742a00(v5, v6, a1->f0x1c_32) == -1) {
                    return 1;
                }
                rsi = v5;
            } else {
                rsi = v5;
            }
        }
    }
    v7 = *(uint128_u *)a1;
    v8 = ((uint32_t)(v7 >> 96) & 0x80000010) == 16;
    if (v8) {
        v9 = 0x461c4000;
    } else {
        v9 = 0;
    }
    v10 = *(uint128_t *)((void *)a2 + 384);
    v11 = v_fsub32x4(v10, v7);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (v3 != 0) {
        v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + 200000.0f), 0, 32);
    }
    v14 = (struct s_141fe98f0_33 *)a2->f0x1a8_64;
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v16 = f32_fma(v15, -0.01f, 1000.0f);
    v17 = as_f32((uint32_t)v9) + as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1000.0f, v16)));
    v18 = insert128(v9, as_u32(v17), 0, 32);
    if (v14 != NULL) {
        v19 = v14->f0x40_16;
        if (v19 != 0) {
            v20 = (void *)v14->f0x38_64;
            v21 = v20;
            do {
                v22 = *(float_u *)(v21 + 16);
                v23 = v_fsub32x4(*(uint128_t *)v21, v7);
                v24 = v_fmul32x4(v23, v23);
                if (v22 * v22 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                    return 1;
                }
                v21 = v21 + 32;
            } while ((uint64_t)v21 != ((uint32_t)v19 << 5) + (uint64_t)v20);
        }
        v25 = v14->f0x30_16;
        if (v25 != 0) {
            v26 = (void *)v14->f0x28_64;
            v27 = v26;
            while ((v28 = *(float_u *)(v27 + 16), v29 = v_fsub32x4(*(uint128_t *)v27, v7), v30 = v_fmul32x4(v29, v29), !(v28 * v28 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))))) {
                v27 = v27 + 32;
                if ((uint64_t)v27 == ((uint32_t)v25 << 5) + (uint64_t)v26) goto L_b48;
            }
            v18 = insert128(v9, as_u32(v17 + 100000.0f), 0, 32);
        }
    L_b48:;
    }
    v31 = a2->f0x190_32;
    v32 = a2->f0x194_32;
    v33 = v31 >= v32;
    if (v33) {
        if (((v31 < 1) | (v31 != v32)) != 0) {
            return 1;
        }
        v34 = (void *)a2 + 28;
        rsi = 0;
        v35 = 0x7f7fffff;
        v36 = 0xffffffff;
        do {
            v37 = *(uint32_u *)v34;
            v38 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v37, v18) & (uint32_t)v_fcmp_olt32x4(v37, v35)) & 1;
            v36 = v38 == 0 ? v36 : (uint32_t)rsi;
            if (v38 != 0) {
                v35 = v37;
            }
            rsi = rsi + 1;
            v34 = v34 + 48;
        } while ((uint32_t)v31 != rsi);
        rbp = v36;
    } else {
        v36 = v31;
    }
    if (v36 == -1) {
        return 1;
    }
    v39 = a1->f0x2c_8;
    if (v39 == 0) {
        return 1;
    }
    v40 = v_fsub32x4(v7, v10);
    v41 = *(ptr_u *)&g_14a9e88c0;
    v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = *(ptr_u *)(*(uint64_u *)(v41 + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16);
    v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = (int16_t)a1->f0x26_16;
    v48 = 3.4028235e38f;
    v49 = v39;
    v50 = 0xffff;
    v51 = (rsi & 0xffffffffffff0000) | 0xffff;
    do {
        v52 = *(uint32_u *)(v44 + ((uint64_t)(uint32_t)v47 << 5) + 4);
        v53 = (uint64_t)v52 & 0xffff;
        if (v53 == 0xffff || (uint32_t)v53 > 4799) goto continue_b26;
        v54 = *(ptr_u *)(v41 + (v53 << 3) + 3120);
        if (v54 == NULL) goto continue_b26;
        v55 = v54->f0x8_16;
        v56 = v52 >> 16;
        v57 = v54->f0x48_16 != 0;
        if (v56 >= v55 || ((v55 != 0) | v57) == 0) goto continue_b26;
        v58 = (void *)v54->f0x0_64;
        if (v58 == NULL) goto continue_b26;
        v59 = v58 + (uint64_t)v56 * 52;
        v60 = v_fsub32x4(*(uint128_u *)v59, v7);
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = rsqrtps(v63);
        v65 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v60), v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v40)), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
        if (v48 > v67) {
            v68 = *(uint32_u *)(v59 + 20);
            v48 = v67;
            v50 = v68;
            v51 = v68 >> 16;
        }
    continue_b26:
        v47 = v47 + 1;
        v49 = v49 - 1;
    } while (v49 != 0);
    if (v50 != 0xffff) {
        v69 = (void *)a2 + (int64_t)(int32_t)v36 * 48;
        *(uint128_t *)v69 = v7;
        *(uint32_u *)(v69 + 16) = a1->f0x14_32;
        *(uint32_u *)(v69 + 20) = v50 | (v51 << 16);
        *(float_u *)(v69 + 24) = v15;
        *(uint32_u *)(v69 + 28) = v18;
        *(uint8_t *)(v69 + 32) = (v8 << 1) | (v2 & 0xfd);
        if (!v33) {
            a2->f0x190_32 = a2->f0x190_32 + 1;
        }
    }
    return 1;
}
