#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145238e90.h"
#include "unsorted/14005c700.h"
#include "unsorted/1403ab770.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144f048e0.h"
#include "unsorted/145052960.h"

uint64_t sub_145238e90(struct s_145238e90_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v7, *v8, *v15, *v23, *v25, *v29, *v31, *v32, *v36, *v37, *v47, *v55, *v65, *v73, *v75,
        *v79, *v81, *v82, *v86, *v87;
    struct s_145238e90_32 *v2;
    uint32_t v4, v9, v10, v12, v13, v16, v17, v19, v20, v21, v22, v26, v30, v33, v34, v35, v40, v41, v42,
        v43, v44, v45, v49, v50, v52, v53, v57, v58, v59, v60, v62, v63, v66, v67, v69, v70, v71, v72,
        v76, v80, v83, v84, v85, v90, v91, v92, v93, v94;
    uint64_t v5, v6, v11, v14, v46, v54, v61, v64;
    struct s_145238e90_36 *v18;
    uint16_t v24, v74;
    uint128_t v27, v28, v77, v78;
    int32_t v38, v39, v88, v89;
    struct s_145238e90_40 *v48, *v56;
    struct s_145238e90_42 *v51;
    struct s_145238e90_44 *v68;

    v1 = (void *)a5;
    v2 = (struct s_145238e90_32 *)sub_144f0eb80(a3, 0);
    v3 = (void *)((uint64_t)(a4 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v2->f0x98_64 + 16) + ((a4 / 372) << 4)));
    a1->f0x58_32 = v2->f0xc8_32;
    a1->f0x5c_32 = a4;
    v4 = *(uint32_u *)(v2->f0xe0_64 + 24);
    a1->f0x60_32 = v4;
    a1->f0x72_8 = a1->f0x72_8 | 4;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
    v5 = a1->f0x58_64;
    a1->f0x6c_32 = v4;
    a1->f0x64_64 = v5;
    sub_144e9fea0(v2, v3, (void *)a1 + 64);
    v6 = sub_145053a00((void *)a1 + 116, v3);
    a1->f0x2a0_32 = 0;
    if ((a1->f0x73_8 & 0x10) == 0) {
        return v6;
    }
    v7 = (void *)a1 + 128;
    if (v1 != NULL) {
        a1->f0x2a0_32 = 1;
        *(uint128_t *)v7 = *(uint128_t *)v1;
        a1->f0x2a0_32 = 2;
        *(uint128_t *)((void *)a1 + 144) = *(uint128_t *)(v1 + 16);
    }
    v8 = v3 + 4;
    v9 = *(uint32_u *)v8;
    if (((uint8_t)v9 & 0xf) == 0) {
        return (uint64_t)v1;
    }
    v10 = v9;
    v11 = 0;
    do {
        v12 = (v10 >> 4) & 0xfffff;
        v13 = (uint32_t)(v11 + v12) / 1365;
        v14 = *(uint64_u *)(*(uint64_u *)(v2->f0x88_64 + 16) + (v13 << 4)) + (uint64_t)(v12 - v13 * 1365 + (uint32_t)v11) * 12;
        v15 = (void *)(v14 + 4);
        if (*(uint16_u *)v15 == 0xffff) {
            v16 = v12;
        } else {
            v17 = *(uint32_u *)v14;
            if (v17 == -1) goto continue_b9;
            v18 = (struct s_145238e90_36 *)sub_144f0eb80(v17, 0);
            if (v18 == NULL) goto continue_b9;
            v19 = *(uint16_u *)v15;
            v20 = ((v19 >> 2) * 0x5817) >> 21;
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v18->f0x98_64 + 16) + (v20 << 4)) + (uint64_t)(v20 * 0xfffffe8c + v19) * 44 + 40) & 0x3e) == 0 || (*(uint8_t *)(v3 + 40) & 0x3e) != 0) goto continue_b9;
            v21 = *(uint32_u *)v8;
            v10 = v21;
            v16 = (v21 >> 4) & 0xfffff;
        }
        v22 = (uint8_t)(v11 + 1) % ((uint8_t)v10 & 0xf) + v16;
        v23 = *(ptr_u *)(v2->f0x80_64 + 16);
        v24 = *(uint16_u *)(*(uint64_u *)(v23 + (v22 >> 13 << 4)) + ((uint64_t)(v22 & 0x1fff) << 1));
        if ((v2->f0x10_8 & 1) == 0) {
            v25 = (void *)v2->f0x78_64;
            v26 = v16 + (uint32_t)v11;
            v27 = *(uint128_t *)(v25 + ((uint32_t)v24 << 4));
            v28 = *(uint128_t *)(v25 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v23 + (v26 >> 13 << 4)) + ((uint64_t)(v26 & 0x1fff) << 1)) << 4));
        } else {
            v29 = *(ptr_u *)(v2->f0x70_64 + 16);
            v30 = (((uint32_t)v24 >> 1) * 0xc00d) >> 26;
            v31 = *(ptr_u *)(v29 + (v30 << 4));
            if (v31 == NULL) {
                v27 = *(uint128_t *)(v2->f0x78_64 + ((uint32_t)v24 << 4));
            } else {
                v32 = v31 + (uint64_t)(v24 + v30 * 0xfffff556) * 6;
                v27 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v32, *(uint16_u *)(v32 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v2 + 96)), *(uint128_u *)v2->f0xe0_64);
            }
            v33 = v16 + (uint32_t)v11;
            v34 = *(uint16_u *)(*(uint64_u *)(v23 + (v33 >> 13 << 4)) + ((uint64_t)(v33 & 0x1fff) << 1));
            v35 = ((v34 >> 1) * 0xc00d) >> 26;
            v36 = *(ptr_u *)(v29 + (v35 << 4));
            if (v36 == NULL) {
                v28 = *(uint128_t *)(v2->f0x78_64 + (v34 << 4));
            } else {
                v37 = v36 + (uint64_t)(v34 + v35 * 0xfffff556) * 6;
                v28 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v37, *(uint16_u *)(v37 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v2 + 96)), *(uint128_u *)v2->f0xe0_64);
            }
        }
        v38 = a1->f0x2a0_32;
        a1->f0x2a0_32 = v38 + 1;
        *(uint128_t *)(v7 + ((int64_t)v38 << 4)) = v27;
        v39 = a1->f0x2a0_32;
        a1->f0x2a0_32 = v39 + 1;
        *(uint128_t *)(v7 + ((int64_t)v39 << 4)) = v28;
    continue_b9:
        v40 = *(uint32_u *)v8;
        v41 = (uint32_t)v11 + 1;
        v42 = v40 & 0xf;
        v10 = v40;
        v11 = v41;
    } while (v41 < v42);
    if (v42 == 0) {
        return v42;
    }
    v43 = v40;
    v44 = 0;
    do {
        v45 = ((v43 >> 4) & 0xfffff) + v44;
        v46 = *(uint64_u *)(*(uint64_u *)(v2->f0x88_64 + 16) + ((v45 / 1365) << 4)) + (uint64_t)(v45 % 1365) * 12;
        v47 = (void *)(v46 + 4);
        if (*(uint16_u *)v47 == 0xffff) goto continue_b40;
        v48 = (struct s_145238e90_40 *)sub_144f0eb80(*(uint32_u *)v46, 0);
        if (v48 == NULL) goto continue_b40;
        v49 = *(uint16_u *)v47;
        v50 = ((v49 >> 2) * 0x5817) >> 21;
        v51 = (struct s_145238e90_42 *)(*(uint64_u *)(*(uint64_u *)(v48->f0x98_64 + 16) + (v50 << 4)) + (uint64_t)(v50 * 0xfffffe8c + v49) * 44);
        if ((*(uint8_t *)((void *)v51 + 25) & 8) != 0) {
            v52 = (v51->f0x4_32 >> 4) & 0xfffff;
            v53 = mulhi_u32(v52, 0x300301);
            v54 = *(uint64_u *)(*(uint64_u *)(v48->f0x88_64 + 16) + (v53 << 4)) + (uint64_t)(v53 * 0xfffffaab + v52) * 12;
            v55 = (void *)(v54 + 4);
            if (*(uint16_u *)v55 == 0xffff) goto continue_b40;
            v56 = (struct s_145238e90_40 *)sub_144f0eb80(*(uint32_u *)v54, 0);
            if (v56 != NULL) {
                v57 = *(uint16_u *)v55;
                v58 = ((v57 >> 2) * 0x5817) >> 21;
                v51 = (struct s_145238e90_42 *)((uint64_t)(v58 * 0xfffffe8c + v57) * 44 + *(uint64_u *)(*(uint64_u *)(v56->f0x98_64 + 16) + (v58 << 4)));
                v48 = v56;
            }
        }
        if ((v51->f0x28_8 & 0x3e) != 0) goto continue_b40;
        v59 = v51->f0x4_32;
        if (((uint8_t)v59 & 0xf) == 0) goto continue_b40;
        v60 = v59;
        v61 = 0;
        do {
            v62 = (v60 >> 4) & 0xfffff;
            v63 = (uint32_t)(v61 + v62) / 1365;
            v64 = *(uint64_u *)(*(uint64_u *)(v48->f0x88_64 + 16) + (v63 << 4)) + (uint64_t)(v62 - v63 * 1365 + (uint32_t)v61) * 12;
            v65 = (void *)(v64 + 4);
            if (*(uint16_u *)v65 == 0xffff) {
                v66 = v62;
            } else {
                v67 = *(uint32_u *)v64;
                if (v67 == -1) goto continue_b30;
                v68 = (struct s_145238e90_44 *)sub_144f0eb80(v67, 0);
                if (v68 == NULL || (v69 = *(uint16_u *)v65, v70 = ((v69 >> 2) * 0x5817) >> 21, (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v68->f0x98_64 + 16) + (v70 << 4)) + (uint64_t)(v70 * 0xfffffe8c + v69) * 44 + 40) & 0x3e) == 0)) goto continue_b30;
                v71 = v51->f0x4_32;
                v60 = v71;
                v66 = (v71 >> 4) & 0xfffff;
            }
            v72 = (uint8_t)(v61 + 1) % ((uint8_t)v60 & 0xf) + v66;
            v73 = *(ptr_u *)(v48->f0x80_64 + 16);
            v74 = *(uint16_u *)(*(uint64_u *)(v73 + (v72 >> 13 << 4)) + ((uint64_t)(v72 & 0x1fff) << 1));
            if ((v48->f0x10_8 & 1) == 0) {
                v75 = (void *)v48->f0x78_64;
                v76 = v66 + (uint32_t)v61;
                v77 = *(uint128_t *)(v75 + ((uint32_t)v74 << 4));
                v78 = *(uint128_t *)(v75 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v73 + (v76 >> 13 << 4)) + ((uint64_t)(v76 & 0x1fff) << 1)) << 4));
            } else {
                v79 = *(ptr_u *)(v48->f0x70_64 + 16);
                v80 = (((uint32_t)v74 >> 1) * 0xc00d) >> 26;
                v81 = *(ptr_u *)(v79 + (v80 << 4));
                if (v81 == NULL) {
                    v77 = *(uint128_t *)(v48->f0x78_64 + ((uint32_t)v74 << 4));
                } else {
                    v82 = v81 + (uint64_t)(v74 + v80 * 0xfffff556) * 6;
                    v77 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v82, *(uint16_u *)(v82 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v48 + 96)), *(uint128_u *)v48->f0xe0_64);
                }
                v83 = v66 + (uint32_t)v61;
                v84 = *(uint16_u *)(*(uint64_u *)(v73 + (v83 >> 13 << 4)) + ((uint64_t)(v83 & 0x1fff) << 1));
                v85 = ((v84 >> 1) * 0xc00d) >> 26;
                v86 = *(ptr_u *)(v79 + (v85 << 4));
                if (v86 == NULL) {
                    v78 = *(uint128_t *)(v48->f0x78_64 + (v84 << 4));
                } else {
                    v87 = v86 + (uint64_t)(v84 + v85 * 0xfffff556) * 6;
                    v78 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v87, *(uint16_u *)(v87 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v48 + 96)), *(uint128_u *)v48->f0xe0_64);
                }
            }
            v88 = a1->f0x2a0_32;
            if (v88 <= 32) {
                a1->f0x2a0_32 = v88 + 1;
                *(uint128_t *)(v7 + ((int64_t)v88 << 4)) = v77;
                v89 = a1->f0x2a0_32;
                a1->f0x2a0_32 = v89 + 1;
                *(uint128_t *)(v7 + ((int64_t)v89 << 4)) = v78;
            }
        continue_b30:
            v90 = v51->f0x4_32;
            v91 = (uint32_t)v61 + 1;
            v60 = v90;
            v61 = v91;
        } while (v91 < (v60 & 0xf));
    continue_b40:
        v92 = *(uint32_u *)v8;
        v93 = v44 + 1;
        v94 = v92 & 0xf;
        v43 = v92;
        v44 = v93;
    } while (v44 < v94);
    return v94;
}
