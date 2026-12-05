#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f56950.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400ff240.h"
#include "unsorted/1401348f0.h"
#include "unsorted/140134920.h"
#include "unsorted/140168500.h"
#include "unsorted/140229980.h"
#include "unsorted/140440e30.h"
#include "unsorted/1406f0740.h"
#include "unsorted/142018470.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9ed60.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e51210.h"
#include "unsorted/144f47bd0.h"
#include "unsorted/144f56f90.h"
#include "unsorted/144f56fa0.h"
#include "unsorted/144f57030.h"
#include "unsorted/14503f490.h"
#include "unsorted/145387fb0.h"

uint64_t sub_144f56950(struct s_144f56950_0 *a1, struct s_144f56950_1 *a2, uint32_t a3, struct s_144f56950_3 *a4)
{
    uint8_t v1, v9, v10, v11, v12, v17, v24, v25, v26, v46, v47, v49;
    float v2, v3;
    uint128_t v4, v5, v6, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43;
    uint64_t v7, v15, v55, v56, v60, v65, v66, v68;
    bool v8, v23, v48, v53;
    struct s_144f56950_32 *v13;
    uint32_t v14, v20, v21, v44, v50, v51, v63, v64, v67, v70;
    struct s_144f56950_33 *v16;
    struct s_144f56950_34 *v18;
    struct s_144f56950_35 *v19;
    void *v22, *v57, *v58;
    struct s_144f56950_36 *v45;
    struct s_1401348f0_0 *v52;
    struct s_144f56950_37 *v54;
    struct s_144e51960_0 *v59;
    uint16_t v61, v62;
    int32_t v69;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    a1->f0xe0_32 = 0;
    a1->f0x0_64 = a2->f0x10_64;
    a1->f0x40_8 = a2->f0xc6_8;
    a1->f0x44_32 = a3;
    v1 = (a1->f0x5c_8 & 0xfe) | ((uint8_t)(a2->f0x258_32 >> 11) & 1);
    a1->f0x5c_8 = v1;
    v2 = a2->f0xb0_f32;
    v3 = a2->f0xb4_f32;
    if (!(v2 > v3)) {
        v2 = v3;
    }
    v4 = (uint128_t)as_u32(v2 * 0.5f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v5, *(uint128_u *)&a2->f0x70_32, 4, 5, 6, 3);
    *(uint128_t *)((void *)a1 + 32) = v_fsub32x4(v6, v5);
    *(uint128_t *)((void *)a1 + 48) = v_fadd32x4(v5, v6);
    a1->f0x58_32 = a2->f0xc8_32;
    v7 = sub_144d9d7a0(a2->f0xc8_16, a2->f0xca_16);
    v8 = (uint8_t)v7 != 0;
    if (v8) {
        v9 = 2;
    } else {
        v9 = 0;
    }
    v10 = (v1 & 0xfd) | v9;
    a1->f0x5c_8 = v10;
    v11 = (v10 & 0xdf) | ((a2->f0x25c_8 >> 1) & 0x20);
    a1->f0x5c_8 = v11;
    v12 = (v11 & 0xbf) | ((a2->f0x25c_8 >> 1) & 0x40);
    a1->f0x5c_8 = v12;
    v13 = (struct s_144f56950_32 *)a2->f0x0_64;
    if (v13 != NULL) {
        v14 = v13->f0x4_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) {
            v16 = NULL;
            v17 = 1;
            v18 = NULL;
        } else {
            v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
            if (v19 == NULL) {
                v16 = NULL;
                v17 = 1;
                v18 = NULL;
            } else {
                v20 = *(uint32_u *)(v19->f0x28_64 + (v15 << 2));
                if (((v20 >> 17) & 0x3ff) != v14 >> 22) {
                    v16 = NULL;
                    v17 = 1;
                    v18 = NULL;
                } else {
                    v21 = v19->f0x30_32;
                    if ((v20 & v21) != v21) {
                        v16 = NULL;
                        v17 = 1;
                        v18 = NULL;
                    } else {
                        v22 = (void *)v19->f0x0_64;
                        if (v22 == NULL) {
                            v16 = NULL;
                            v17 = 1;
                            v18 = NULL;
                        } else {
                            v18 = v22 + (uint32_t)v15 * v19->f0x8_32;
                            v16 = *(ptr_u *)((void *)v18 + 40);
                            v17 = 0;
                        }
                    }
                }
            }
        }
    } else {
        v16 = NULL;
        v17 = 1;
        v18 = NULL;
    }
    a1->f0x8_64 = (uint64_t)v16;
    *(uint128_t *)&a1->f0x10_64 = 0;
    a1->f0x54_8 = 255;
    a1->f0x50_32 = 0;
    a1->f0x48_64 = 0xffffffff;
    a1->f0x5c_8 = v12 & 0xe7;
    v23 = v17 == 0;
    if (v23) {
        v24 = (v18->f0x30_8 == 2) << 2;
    } else {
        v24 = 0;
    }
    v25 = (v12 & 0xe3) | v24;
    a1->f0x5c_8 = v25;
    if (a2->f0xc5_8 != 1) {
        v26 = 0;
    } else {
        v27 = *(uint128_t *)((void *)a2 + 128);
        v28 = *(uint128_t *)((void *)a2 + 160);
        v29 = *(uint128_t *)((void *)a2 + 144);
        v30 = a4->f0x8_32;
        v31 = v_fmul32x4(u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), *(uint128_u *)&a2->f0xb0_32);
        v32 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
        v33 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
        v34 = a2->f0x74_32;
        v35 = v_shuffle32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v36 = v_shuffle32x4(v32, v33, 0, 4, 1, 5);
        v37 = v_shuffle32x4(v32, v33, 2, 6, 3, 7);
        v38 = a2->f0x70_32;
        v39 = a2->f0x78_32;
        v40 = v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v38, v38, 0, 0, 0, 0)))));
        v41 = a4->f0x0_32;
        v42 = a4->f0x4_32;
        v43 = v_fmuladd32x4(v35, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v36)));
        v44 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v_fadd32x4(v40, v31) ^ u128(0x8000000080000000, 0x8000000080000000), v43) & v_fcmp_ole32x4(v43, v_fsub32x4(v31, v40)), 31));
        v26 = ((~(uint8_t)v44 & 7) == 0) << 7;
    }
    a1->f0x5c_8 = (v25 & 0x67) | v26;
    if (v23) {
        v45 = (struct s_144f56950_36 *)sub_144f57030(v18, v18->f0xa0_32, 0, 0);
        v16 = (struct s_144f56950_33 *)a1->f0x8_64;
    } else if (v8) {
        v45 = (struct s_144f56950_36 *)((v7 & 0xffffffffffff0000) | 8191);
    } else {
        v45 = (struct s_144f56950_36 *)((v7 & 0xffffffffffff0000) | 8190);
    }
    a1->f0x5e_16 = (uint16_t)(uint64_t)v45;
    if (v16 != NULL) {
        v45 = (struct s_144f56950_36 *)sub_144f56f90(v16);
        if (v45 != NULL) {
            v46 = v45->f0x8b0_8;
            if ((v46 & 1) != 0) {
                if ((v46 & 2) == 0 || v45->f0x670_64 != 0) {
                    a1->f0x48_32 = v16->f0xc0_32;
                    v47 = (v45->f0x8b0_8 << 3) & 0x10;
                    a1->f0x5c_8 = (a1->f0x5c_8 & 0xef) | v47;
                    v45 = (struct s_144f56950_36 *)(((uint64_t)v45 & 0xffffffffffffff00) | v47);
                }
            }
        }
    }
    if (a2->f0xc5_8 != 0) {
        return (uint64_t)v45;
    }
    v45 = (struct s_144f56950_36 *)a2->f0x0_64;
    if (v45 != NULL) {
        v48 = *(uint8_t *)v45 == 3;
        a1->f0x5c_8 = (a1->f0x5c_8 & 0xf7) | (v48 << 3);
        v49 = *(uint8_t *)v45;
        if ((uint32_t)((uint64_t)v49 - 3) < 3) {
            v50 = *(uint32_u *)((void *)v45 + 168);
            a1->f0x4c_32 = v50;
            v51 = *(uint32_u *)((void *)v45 + 172);
            a1->f0x50_32 = v51;
            a1->f0x54_8 = *(uint8_t *)((void *)v45 + 164);
            v52 = (struct s_1401348f0_0 *)sub_140134920(v16, v50, 0);
            v53 = v52 == NULL;
            if (v53) {
                v54 = NULL;
            } else {
                v54 = (struct s_144f56950_37 *)sub_1401348f0(v52, v51);
            }
            v45 = (struct s_144f56950_36 *)sub_144e34680(v18->f0x9c_32);
            if (!v53 && v54 != NULL && v45 != NULL) {
                if (!v48) {
                    v55 = *(uint64_u *)(v54->f0x0_64 + 104);
                    if (v55 != (uint64_t)sub_14503f490) {
                        if ((uint32_t)((fn_t)v55)(v54)   == 9) {
                            local_70 = 0x3fffff;
                            v45 = (struct s_144f56950_36 *)sub_145387fb0(*(uint64_u *)((void *)v45 + 16), v54->f0x48_32, v54->f0x4c_32, &local_70);
                            a1->f0x10_64 = (uint64_t)v45;
                            if (v45 == NULL) goto L_b32;
                            v56 = local_70;
                            goto L_b58;
                        }
                        v57 = (void *)v54 + 76;
                        v58 = (void *)v54 + 72;
                    } else {
                        v57 = (void *)v54 + 76;
                        v58 = (void *)v54 + 72;
                    }
                    local_74 = 0x3fffff;
                    v45 = (struct s_144f56950_36 *)sub_144f56fa0(*(uint64_u *)((void *)v45 + 16), *(uint32_u *)v58, *(uint32_u *)v57, &local_74);
                    if (v45 == NULL) goto L_b32;
                    v59 = *(ptr_u *)((void *)v45 + 24);
                    v60 = sub_144e51960(v59);
                    if ((uint8_t)v60 == 0) {
                        v60 = sub_144f480e0(v16, 0);
                        if ((uint8_t)v60 == 0) {
                            v61 = *(uint16_u *)(*(uint64_u *)((void *)v45 + 32) + ((uint64_t)((uint32_t)a1->f0x5c_8 & 1) << 1) + 34);
                            v59 = (struct s_144e51960_0 *)(v61 == 0xffff ? 0 : (uint64_t)v59 + (uint64_t)v61 * 272);
                            a1->f0x10_64 = (uint64_t)v59;
                            v60 = v61;
                        } else {
                            v59 = (struct s_144e51960_0 *)a1->f0x10_64;
                        }
                    } else {
                        if ((a1->f0x5c_8 & 1) != 0) {
                            v62 = *(uint16_u *)((void *)v45 + 216);
                            v59 = (struct s_144e51960_0 *)(v62 == 0xffff ? 0 : (uint64_t)v59 + (uint64_t)v62 * 272);
                            v60 = v62;
                        }
                        a1->f0x10_64 = (uint64_t)v59;
                    }
                    if (v59 == NULL) {
                        v45 = (struct s_144f56950_36 *)v60;
                        goto L_b32;
                    }
                    v63 = local_74;
                    v64 = ~v63;
                    if ((v64 & 0x3fffff) == 0) {
                        v45 = (struct s_144f56950_36 *)(uint64_t)v64;
                        goto L_b32;
                    }
                    v65 = *(uint32_u *)&g_14a92e8a8;
                    v66 = v63;
                    v45 = (struct s_144f56950_36 *)sub_144d9ed60(v65, v66);
                    goto L_b32;
                }
                local_6c = 0x3fffff;
                v45 = (struct s_144f56950_36 *)sub_145387fb0(*(uint64_u *)((void *)v45 + 16), v54->f0x48_32, v54->f0x4c_32, &local_6c);
                a1->f0x10_64 = (uint64_t)v45;
                if (v45 == NULL) goto L_b32;
                v56 = local_6c;
            L_b58:
                v67 = ~(uint32_t)v56;
                if ((v67 & 0x3fffff) == 0) {
                    v45 = (struct s_144f56950_36 *)(uint64_t)v67;
                } else {
                    v68 = *(uint32_u *)&g_14a92e7d8;
                    v45 = (struct s_144f56950_36 *)sub_144d9ed60(v68, v56);
                }
            }
        } else if (v49 == 6) {
            v45 = *(ptr_u *)((void *)v45 + 8);
            a1->f0x18_64 = (uint64_t)v45;
        }
    }
L_b32:
    if (a2->f0x1d4_8 != 0) {
        v45 = NULL;
        for (;;) {
            v69 = a1->f0xe0_32;
            v70 = *(uint32_u *)((void *)a2 + ((uint64_t)v45 << 2) + 472);
            v45 = (void *)v45 + 1;
            a1->f0xe0_32 = v69 + 1;
            *(uint32_u *)((void *)a1 + ((int64_t)v69 << 2) + 96) = v70;
            if ((uint64_t)v45 >= a2->f0x1d4_8) break;
        }
    }
    return (uint64_t)v45;
}
