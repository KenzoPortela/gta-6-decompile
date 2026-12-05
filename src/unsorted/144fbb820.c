#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fbb820.h"
#include "unsorted/140001000.h"
#include "unsorted/140068c00.h"
#include "unsorted/140080290.h"
#include "unsorted/1401117e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140152120.h"
#include "unsorted/1401dda30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fbbe40.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144fbbec0.h"
#include "unsorted/144fbd980.h"
#include "unsorted/1451da110.h"

void sub_144fbb820(struct s_144fbb820_0 *a1)
{
    struct s_144fbb820_32 *v1;
    void *v2, *v6, *v8, *v9, *v13, *v26;
    uint64_t v3, v19, v20, v21, v22, v24, v28, v30, v32, v34, v51;
    struct s_144fbb820_33 *v4;
    uint16_t v5;
    v256_t v7, v23;
    uint128_t v10, v11, v12, v14, v29, v31, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86;
    struct s_144fbb820_34 *v15;
    struct s_144fbb820_35 *v16;
    int16_t v17;
    struct s_144fbb820_36 *v18, *v25;
    struct s_144fbb820_37 *v27;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    v1 = (struct s_144fbb820_32 *)sub_144fbbe70(a1->f0x9c_32);
    if (a1->f0x30_8 == 4) {
        v2 = (void *)sub_144e3bfa0(a1);
        v3 = sub_144e8f490(v2, *(uint32_u *)&g_14925497c);
        if (v1 == NULL) {
            if ((uint8_t)v3 == 0) {
                return;
            }
        }
    }
    v4 = (struct s_144fbb820_33 *)a1->f0x80_64;
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x94_8 & 1) == 0) {
        return;
    }
    v5 = a1->f0x92_16;
    if ((int16_t)v5 < 0) {
        return;
    }
    v6 = (void *)a1 + 64;
    v7 = *(v256_u *)v6;
    v8 = (void *)a1 + 80;
    *(v256_u *)&local_108[16] = *(v256_u *)v8;
    *(v256_u *)local_108 = v7;
    v9 = (void *)a1 + 112;
    v10 = *(uint128_t *)v9;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    if (v1 != NULL) {
        if ((uint8_t)sub_1401117e0(*(uint8_t *)(v1->f0x50_64 + 13), v1->f0x7e_8) != 0) {
            sub_144fbdf60(v1, local_108);
        }
    }
    v12 = *(uint128_t *)v8;
    v13 = (void *)a1 + 96;
    v14 = v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v12, *(uint128_u *)v13, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)local_108 = v_fmul32x4(v14, *(uint128_u *)local_108);
    *(uint128_t *)&local_108[16] = v_fmul32x4(v14, *(uint128_u *)&local_108[16]);
    *(uint128_t *)&local_108[32] = v_fmul32x4(v14, *(uint128_u *)&local_108[32]);
    sub_144fbbec0(v4, v5, local_108);
    if ((uint16_t)((uint32_t)a1->f0x96_16 & 0x70) == 16) {
        v15 = (struct s_144fbb820_34 *)v4->f0x80_64;
        if (v15 != NULL) {
            v16 = (struct s_144fbb820_35 *)v4->f0x110_64;
            if (v16->f0x88_16 > v5) {
                v17 = *(uint16_u *)(v16->f0x80_64 + ((uint64_t)v5 << 1));
                if (v17 >= 0) {
                    if (v15->f0x150_64 == 0) {
                        v18 = (struct s_144fbb820_36 *)v15->f0x110_64;
                        if (v18 == NULL) {
                            v19 = 0;
                        } else {
                            v19 = (uint32_t)v18->f0x98_16 << 6;
                        }
                        v20 = sub_144f97130(v19);
                        v21 = v15->f0x150_64;
                        v15->f0x150_64 = v21 == 0 ? v20 : v21;
                        if (v20 != 0 && -v21 != 0) {
                            sub_144d9c130(v20);
                        }
                    }
                    v22 = (uint32_t)v17;
                    if ((uint8_t)sub_140080290(v15, 8, (uint32_t)v17) == 0) {
                        sub_1451da110(v15->f0x110_64, local_c8, (uint32_t)v17);
                        v23 = *(v256_u *)local_c8;
                        v24 = v15->f0x150_64 + (v22 << 6);
                        *(v256_u *)(v24 + 32) = *(v256_u *)&local_c8[32];
                        *(v256_u *)v24 = v23;
                    }
                    v25 = (struct s_144fbb820_36 *)v15->f0x110_64;
                    if (v25 != NULL && v25->f0x98_16 > (int32_t)v17) {
                        v26 = (void *)sub_144e3bfa0(a1);
                        v27 = (struct s_144fbb820_37 *)sub_144e8f430(v26, *(uint32_u *)&g_14925497c);
                        if (v27 != NULL) {
                            v28 = v27->f0xc_64;
                            v29 = v27->f0x8_32;
                            v30 = v27->f0x18_64;
                            v31 = v27->f0x14_32;
                            v32 = v27->f0x24_64;
                            v33 = v27->f0x20_32;
                            v34 = v27->f0x30_64;
                            v35 = v27->f0x2c_32;
                            v36 = v_shuffle32x4(v_shuffle32x4(insert128(v29, v28, 64, 64), (uint128_t)v28, 0, 2, 5, 7), v29, 0, 1, 2, 4);
                            v37 = v_shuffle32x4(v_shuffle32x4(insert128(v31, v30, 64, 64), (uint128_t)v30, 0, 2, 5, 7), v31, 0, 1, 2, 4);
                            v38 = v_shuffle32x4(v_shuffle32x4(insert128(v33, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v33, 0, 1, 2, 4);
                            v39 = v_shuffle32x4(v_shuffle32x4(insert128(v35, v34, 64, 64), (uint128_t)v34, 0, 2, 5, 7), v35, 0, 1, 2, 4);
                        } else if (v1 == NULL) {
                            v36 = *(uint128_t *)local_108;
                            v37 = *(uint128_t *)&local_108[16];
                            v38 = *(uint128_t *)&local_108[32];
                            v39 = *(uint128_t *)&local_108[48];
                        } else if ((uint8_t)sub_1401117e0(*(uint8_t *)(v1->f0x50_64 + 13), v1->f0x7e_8) == 0) {
                            v36 = *(uint128_t *)local_108;
                            v37 = *(uint128_t *)&local_108[16];
                            v38 = *(uint128_t *)&local_108[32];
                            v39 = *(uint128_t *)&local_108[48];
                        } else {
                            v40 = *(uint128_t *)v9;
                            v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v36 = *(uint128_t *)v6;
                            v37 = *(uint128_t *)v8;
                            v38 = *(uint128_t *)v13;
                            v39 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40);
                        }
                        v42 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
                        v43 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
                        v44 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
                        v45 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
                        v46 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                        v47 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
                        v48 = v_fmuladd32x4(v_fneg32x4(v45), v44, v_fmul32x4(v43, v42));
                        v49 = v_fmuladd32x4(v_fneg32x4(v42), v47, v_fmul32x4(v46, v44));
                        v50 = v_fmuladd32x4(v_fneg32x4(v46), v43, v_fmul32x4(v47, v45));
                        v51 = v15->f0x150_64 + (v22 << 6);
                        v52 = *(uint32_u *)(v51 + 24);
                        v53 = *(uint32_u *)(v51 + 40);
                        v54 = v_shuffle32x4(v_fmul32x4(v48, v38), 0, 0, 1, 2, 7);
                        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        v57 = rcpps(v56);
                        v58 = v_shuffle32x4(v50, v48, 0, 4, 1, 5);
                        v59 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57);
                        v60 = v_shuffle32x4(v49, 0, 0, 4, 1, 5);
                        v61 = (uint32_t)v39;
                        v62 = v_fmul32x4(v59, v_shuffle32x4(v58, v60, 0, 4, 1, 5));
                        v63 = v_fmul32x4(v59, v_shuffle32x4(v58, v60, 2, 6, 3, 7));
                        v64 = v_fmul32x4(v59, v_shuffle32x4(v_shuffle32x4(v50, v48, 2, 6, 3, 7), v_shuffle32x4(v49, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                        v65 = *(uint32_u *)(v51 + 8);
                        v66 = *(uint32_u *)(v51 + 4);
                        v67 = *(uint32_u *)v51;
                        v68 = *(uint32_u *)(v51 + 16);
                        v69 = v_fmuladd32x4(v64, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v62)));
                        v70 = *(uint32_u *)(v51 + 20);
                        v71 = *(uint32_u *)(v51 + 32);
                        v72 = *(uint32_u *)(v51 + 48);
                        v73 = v_fmuladd32x4(v64, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v62)));
                        v74 = *(uint32_u *)(v51 + 36);
                        v75 = *(uint128_t *)local_108;
                        v76 = *(uint32_u *)(v51 + 52);
                        v77 = v_fmuladd32x4(v64, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v62)));
                        v78 = *(uint32_u *)(v51 + 56);
                        v79 = *(uint128_t *)&local_108[32];
                        v80 = v_fmuladd32x4(v64, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v62), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v62, v_shuffle32x4(v61, v61, 0, 0, 0, 0))))))));
                        v81 = (uint32_t)v69;
                        v82 = *(uint128_t *)&local_108[16];
                        v83 = (uint32_t)v80;
                        v84 = v_fmuladd32x4(v75, v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)&local_108[48]);
                        v85 = (uint32_t)v73;
                        v86 = (uint32_t)v77;
                        *(uint128_t *)local_108 = v_fmuladd32x4(v79, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v75)));
                        *(uint128_t *)&local_108[16] = v_fmuladd32x4(v79, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v75)));
                        *(uint128_t *)&local_108[32] = v_fmuladd32x4(v79, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v75)));
                        *(uint128_t *)&local_108[48] = v_fmuladd32x4(v79, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v84));
                        sub_144fbbec0(v15, (uint32_t)v17, local_108);
                    }
                    sub_1401ddd40(v15, 8, (uint32_t)v17, 1, 0, 1);
                }
            }
        }
    }
    if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) != 0 && a1->f0x30_8 == 4) {
        sub_1401ddd40(v4, 8, v5, 1, (a1->f0x96_16 & 0x70) == 16, 1);
    }
    return;
}
