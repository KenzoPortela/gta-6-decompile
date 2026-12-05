#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14546cdb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140b02ec0.h"
#include "unsorted/14390b4a0.h"
#include "unsorted/144ff4fe0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14546cdb0(struct s_14546cdb0_0 *a1, uint64_t a2)
{
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm0;
    struct s_14546cdb0_33 *v1, *v15;
    struct s_14546cdb0_35 *v2;
    uint8_t v3, v36, v37, v57, v59, v71;
    struct s_14546cdb0_43 *v4;
    void *v5, *v8, *v17, *v38, *v43;
    uint16_t v6, v7, v28, v32;
    v256_t v9, v25, v26, v29;
    uint32_t v10, v12, v16, v18, v19, v56, v58, v70;
    struct s_14546cdb0_38 *v11;
    uint128_t v13, v14, v23, v24, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v72, v73, v74, v75, v76, v77, v78, v79;
    uint64_t v20, v22, v30, v33, v34, v35;
    struct s_14546cdb0_39 *v21;
    struct s_14546cdb0_40 *v27;
    struct s_14546cdb0_41 *v31;
    struct s_14546cdb0_42 *v39;
    uint8_t local_1c8[48];
    uint8_t local_198[24];
    uint8_t local_178[144];

    if ((uint32_t)a2 == 0 && a1->f0x2f8_32 != 1) {
        *(uint128_t *)((void *)a1 + 400) = 0;
        xmm0 = 0;
    }
    a1->f0x2f8_32 = 0;
    v1 = (struct s_14546cdb0_33 *)a1->f0x8_64;
    if ((v1->f0x1a_8 & 1) != 0) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)(v1->f0x8_64 + 32);
    v3 = v2->f0x10_8;
    *(ptr_u *)&local_1c8[40] = v2;
    if (v3 != 6) {
        v1 = (struct s_14546cdb0_33 *)VCALL(v2, 6)(v2, local_178,   &xmm0);
        v4 = *(ptr_u *)&local_1c8[40];
        if ((uint8_t)(uint64_t)v1 != 0) goto L_14546d30a;
        if (v4->f0x10_8 != 6) {
            return (uint64_t)v1;
        }
        a2 = (uint32_t)a2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        a2 = (uint32_t)a2;
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_1c8[36] = a2;
    if (*(uint64_u *)(*(uint64_u *)v5 + 5192) == 0) {
        *(v256_u *)&local_178[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
        xmm0 = 0;
    }
    sub_144ff4fe0(a1->f0x8_64, local_198);
    v6 = *(uint16_u *)*(uint64_u *)&local_198[16];
    v7 = *(uint16_u *)*(uint64_u *)&local_198[8];
    if ((v7 | v6) != 0) {
        v8 = *(ptr_u *)local_198;
        v9 = v_eq32x8(zext256_128(xmm0), zext256_128(xmm0));
        v10 = v7;
        v11 = *(ptr_u *)&g_14abbf348;
        v12 = v6;
        v13 = trunc128_256(v9);
        v14 = extract128_256(v9, 128);
        do {
            v15 = (struct s_14546cdb0_33 *)a1->f0x8_64;
            v16 = v15->f0x10_32;
            v17 = v8 + (((uint16_t)v10 == 0 ? v12 : v10) & 0xffff) * 144;
            v18 = *(uint32_u *)v17;
            v19 = *(uint32_u *)(v17 + ((uint64_t)(v18 == v16) << 2));
            v20 = v11->f0x28_64 + ((v19 & 0xffff) << 4);
            if (*(uint16_u *)(v20 + 8) == (uint16_t)(v19 >> 16)) {
                v21 = *(ptr_u *)v20;
                if (v21 != NULL && v21->f0x156_8 == 1) {
                    v22 = ((int32_t (*)(FD_ANYARGS))sub_140b02ec0)(v15, v21,   &v23,   &v24);
                    v11 = *(ptr_u *)&g_14abbf348;
                    v25 = concat256_128(v23, v24);
                    v26 = v_eq32x8(v25, v25);
                    if ((uint8_t)v22 == 0) {
                        v13 = trunc128_256(v26);
                        v14 = extract128_256(v26, 128);
                        goto L_b14;
                    }
                    v13 = trunc128_256(v26);
                    v14 = extract128_256(v26, 128);
                }
            }
            v27 = *(ptr_u *)(v17 + 8);
            if (v27 != NULL) {
                for (;;) {
                    v28 = *(uint16_u *)((void *)v27 + ((uint64_t)(v18 != v16) << 1) + 40);
                    if (v28 == 0xfffe) {
                        v29 = concat256_128(v14, v13);
                        *(v256_u *)&local_178[112] = v29;
                        *(v256_u *)&local_178[80] = v29;
                        *(v256_u *)&local_178[48] = v29;
                        *(v256_u *)&local_178[16] = v29;
                    } else {
                        v30 = (uint64_t)local_1c8 + ((uint64_t)((uint32_t)v28 >> 5) << 2) + 96;
                        *(uint32_u *)v30 = *(uint32_u *)v30 | ((uint32_t)1 << ((uint8_t)v28 & 0x1f));
                    }
                    v27 = (struct s_14546cdb0_40 *)v27->f0x20_64;
                    if (v27 == NULL) break;
                }
            }
        L_b14:
            if ((uint16_t)v10 != 0) {
                v10 = *(uint16_u *)(v8 + ((uint32_t)((uint64_t)(uint16_t)v10 * 9) << 4) + 82);
            } else {
                v10 = 0;
                v12 = *(uint16_u *)(v8 + ((uint32_t)((uint64_t)(uint16_t)v12 * 9) << 4) + 86);
            }
        } while (((uint16_t)v10 | (uint16_t)v12) != 0);
    }
    v31 = *(ptr_u *)&local_1c8[40];
    v32 = v31->f0x9a_16;
    if (v32 == 0) {
        return v32;
    }
    v33 = *(uint32_u *)&local_1c8[36];
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v1 = (struct s_14546cdb0_33 *)(uint64_t)v32;
    do {
        if ((uint32_t)v33 == 0 && !((*(uint32_u *)(local_1c8 + ((uint64_t)((uint32_t)v34 >> 5) << 2) + 96) >> ((uint32_t)v34 & 0x1f)) & 1)) goto continue_b31;
        v38 = (void *)v31->f0x88_64;
        if (v38 != NULL && (*(uint64_u *)(v38 + v35) & *(uint64_u *)(a1->f0x8_64 + 248) & (*(uint8_t *)&g_149dd71e0 != 0 ? (uint64_t)0x1000000080 : 0)) != 0) goto continue_b31;
        v39 = *(ptr_u *)(v31->f0x70_64 + (v34 << 3));
        if (v39 == NULL) {
            v33 = *(uint32_u *)&local_1c8[36];
            v31 = *(ptr_u *)&local_1c8[40];
        } else {
            v1 = (struct s_14546cdb0_33 *)VCALL(v39, 6)(v39, local_198, v33, v31);
            v31 = *(ptr_u *)&local_1c8[40];
            if ((uint8_t)(uint64_t)v1 == 0) {
                return (uint64_t)v1;
            }
            v1 = (struct s_14546cdb0_33 *)v31->f0x78_64;
            v40 = *(uint32_u *)local_198;
            v41 = *(uint32_u *)&local_198[4];
            v42 = *(uint32_u *)&local_198[8];
            v43 = (void *)v1 + (v35 << 2);
            v44 = *(uint128_t *)v43;
            v45 = *(uint128_t *)(v43 + 16);
            v46 = *(uint128_t *)(v43 + 32);
            v47 = *(uint128_t *)(v43 + 48);
            v48 = v_fmuladd32x4(v46, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v44)));
            *(uint128_t *)local_198 = v48;
            v49 = v39->f0x50_32;
            v50 = v39->f0x54_32;
            v51 = v39->f0x58_32;
            v52 = v_fmuladd32x4(v46, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v47)));
            if ((v36 & 1) == 0) {
                *(uint128_t *)local_178 = *(uint128_t *)local_198;
                xmm14 = v52;
                v37 = 1;
            } else {
                v53 = *(uint128_t *)local_178;
                v54 = v_shuffle32x4(v_fmul32x4(v53, v48), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x3f7f069e3f7f069e, 0x3f7f069e3f7f069e), v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    return (uint64_t)v1;
                }
                v56 = movemask32x4(v_fcmp_oeq32x4(v53, 0));
                v57 = ~(uint8_t)v56;
                if ((v57 & 7) == 0) {
                    v58 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v52), xmm14) & v_fcmp_ole32x4(xmm14, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v52)));
                    v59 = ~(uint8_t)v58;
                    v1 = (struct s_14546cdb0_33 *)(((uint64_t)v58 & 0xffffffffffffff00) | v59);
                    if ((v59 & 7) != 0) {
                        return (uint64_t)v1;
                    }
                } else {
                    v1 = (struct s_14546cdb0_33 *)(((uint64_t)v56 & 0xffffffffffffff00) | v57);
                }
                v60 = v_fsub32x4(xmm14, v52);
                v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                v62 = v_shuffle32x4(v_fmul32x4(v53, v60), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v66 = rsqrtps(v65);
                v67 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v68 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65);
                if ((~(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v67), v68) & v_fcmp_ole32x4(v68, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v67))) & v_eq32x4(xmm13, xmm13)) != 0) {
                    return (uint64_t)v1;
                }
            }
            v1 = (struct s_14546cdb0_33 *)(uint64_t)v31->f0x9a_16;
            v33 = *(uint32_u *)&local_1c8[36];
            v36 = 1;
        }
    continue_b31:
        v34 = v34 + 1;
        v35 = v35 + 16;
    } while (v34 < (uint16_t)(uint64_t)v1);
    if ((v37 & 1) == 0) {
        return (uint64_t)v1;
    }
L_14546d30a:
    v69 = *(uint128_t *)local_178;
    v70 = movemask32x4(v_fcmp_oeq32x4(v69, 0));
    v71 = ~(uint8_t)v70;
    if ((v71 & 7) == 0) {
        a1->f0x2f8_32 = 1;
        v1 = (struct s_14546cdb0_33 *)(((uint64_t)v70 & 0xffffffffffffff00) | v71);
    } else {
        v1 = (struct s_14546cdb0_33 *)a1->f0x8_64;
        v72 = (uint32_t)v69;
        v73 = *(uint128_t *)((void *)a1 + 160);
        v74 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 112), 4, 5, 6, 3), v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 96), 4, 5, 6, 3), v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 80))));
        v75 = *(uint128_t *)((void *)a1 + 176);
        v76 = *(uint128_t *)((void *)a1 + 144);
        v77 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
        v78 = v_shuffle32x4(v76, v75, 0, 4, 1, 5);
        v79 = (uint32_t)v74;
        *(uint128_t *)((void *)a1 + 400) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v76, v75, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v78, v77, 2, 6, 3, 7), v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v77, 0, 4, 1, 5), v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
        a1->f0x2f8_32 = 2;
    }
    return (uint64_t)v1;
}
