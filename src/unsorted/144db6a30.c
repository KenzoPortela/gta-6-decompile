#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144db6a30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/142680800.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144db6f30.h"
#include "unsorted/144db6f60.h"

uint64_t sub_144db6a30(struct s_144db6a30_0 *a1, struct s_144db6a30_1 *a2, uint16_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    int32_t v1;
    uint64_t v2;
    void *v3, *v27, *v75;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    uint32_t v23;
    uint8_t v24;
    uint8_t local_108[12];
    uint8_t local_f8[16];
    uint128_t local_e8;

    v1 = (int16_t)a2->f0x40_16;
    v2 = sub_144db6ef0(*(uint32_u *)(a1->f0x8_64 + 468));
    if ((int32_t)v2 <= v1) {
        return v2;
    }
    v3 = (void *)a5;
    sub_144db6f60(a1, local_108, (uint32_t)v1);
    sub_144db6f00(a1, &local_e8, (uint32_t)v1);
    sub_144db6f30(a1, local_f8, (uint32_t)v1);
    v4 = *(uint128_t *)local_f8;
    v5 = *(uint32_u *)&local_f8[12];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_fadd32x4(v4, v4);
    v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = *(uint128_t *)(a4 + 16);
    v13 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7));
    v14 = *(uint32_u *)local_108;
    v15 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6));
    v16 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v17 = *(uint128_t *)v3;
    v18 = *(uint128_t *)a4;
    v19 = v_fmul32x4(v_fmul32x4(v17, v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v_shuffle32x4(v13, v_shuffle32x4(v16, v15, 0, 5, 2, 3), 4, 5, 2, 3));
    v20 = *(uint128_t *)(a4 + 32);
    v21 = (uint32_t)v19;
    v22 = v_fmuladd32x4(v20, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v18)));
    v23 = movemask32x4(v_fcmp_oeq32x4(v22, 0));
    v24 = ~(uint8_t)v23;
    if ((v24 & 7) == 0) {
        return ((uint64_t)v23 & 0xffffffffffffff00) | v24;
    }
    v25 = a2->f0xc_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (void *)a6;
    v28 = *(uint32_u *)&local_108[4];
    v29 = *(uint32_u *)&local_108[8];
    v30 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v17), v_shuffle32x4(v15, v_shuffle32x4(v13, v16, 0, 5, 2, 3), 4, 5, 2, 3));
    v31 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v17), v_shuffle32x4(v16, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3));
    v32 = (uint32_t)v30;
    v33 = (uint32_t)v31;
    v34 = v_fmuladd32x4(v20, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v18)));
    v35 = *(uint128_t *)a2;
    v36 = v_fmuladd32x4(v20, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v18)));
    v37 = v_fadd32x4(v35, v35);
    v38 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v39 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v42 = v_fmuladd32x4(v38, v37, v_fmul32x4(v40, v26));
    v43 = v_fmuladd32x4(v_fneg32x4(v41), v38, v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v44 = v_fmuladd32x4(v_fneg32x4(v26), v41, v_fmul32x4(v39, v37));
    v45 = (uint32_t)v43;
    v46 = (uint32_t)v44;
    v47 = v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v22)));
    v48 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    v49 = v_fmuladd32x4(v36, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v22)));
    v50 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v51 = v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v49, v49, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7), v48));
    v52 = v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v50));
    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v57 = v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v57 = 0x3f800000;
        v58 = 0x3f80000000000000;
        v59 = u128(0x3f800000, 0x0);
        v60 = 0;
    } else {
        v61 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = rsqrtps(v63);
        v58 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v63, v_fmul32x4(v64, v64)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v57 = 0x3f800000;
            v58 = 0x3f80000000000000;
            v59 = u128(0x3f800000, 0x0);
            v60 = 0;
        } else {
            v65 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = rsqrtps(v67);
            v59 = v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v57 = 0x3f800000;
                v58 = 0x3f80000000000000;
                v59 = u128(0x3f800000, 0x0);
                v60 = 0;
            } else {
                v69 = v_fmul32x4(v17, local_e8);
                v70 = (uint32_t)v69;
                v71 = a2->f0x10_32;
                v72 = a2->f0x14_32;
                v73 = a2->f0x18_32;
                v60 = v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v36, v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v34, v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v22, v_fmuladd32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v20, v_fmuladd32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v12, v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v18, *(uint128_u *)(a4 + 48)))))));
                v74 = v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v74, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v57 = 0x3f800000;
                    v58 = 0x3f80000000000000;
                    v59 = u128(0x3f800000, 0x0);
                    v60 = 0;
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v74, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                    v57 = 0x3f800000;
                    v58 = 0x3f80000000000000;
                    v59 = u128(0x3f800000, 0x0);
                    v60 = 0;
                }
            }
        }
    }
    v2 = *(uint64_u *)v27;
    v75 = (void *)(v2 + ((uint32_t)a3 << 6));
    *(uint128_t *)v75 = v57;
    *(uint128_t *)(v75 + 16) = v58;
    *(uint128_t *)(v75 + 32) = v59;
    *(uint128_t *)(v75 + 48) = v60;
    return v2;
}
