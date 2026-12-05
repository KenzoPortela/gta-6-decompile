#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d8ca0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140058310.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14013e810.h"
#include "unsorted/14017ec10.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405e5c30.h"
#include "unsorted/140bc69b0.h"
#include "unsorted/140e9d660.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144eb8b20.h"

void class_146306c50::vf13(struct s_1400065c0_32 *a2, struct s_140e9d660_2 *a3)
{
    int32_t v1;
    void *v2;
    struct s_1451d8d00_2 *v3;
    uint64_t v4;

    v1 = a3->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)(a2->f0x10_64 + 0xd920);
        v3 = (struct s_1451d8d00_2 *)a3->f0x0_64;
        v4 = (int64_t)v1 * 176;
        do {
            sub_1451d8d00(this, ((struct s_1451d8d00_1 *)(a2)), v3, ((struct s_14003d350_38 *)(v2)));
            v3 = ((struct s_14013e810_0 *)(((char *)((void *)v3)) + 176));
            v4 = v4 - 176;
        } while (v4 != 0);
    }
    return;
}

void sub_1451d8d00(struct class_146306c50 *a1, struct s_1451d8d00_1 *a2, struct s_1451d8d00_2 *a3, struct s_1451d8d00_3 *a4)
{
    uint64_t v1, v8, v21, v40, v51;
    struct s_1451d8d00_40 *v2;
    uint128_t v3, v4, v5, v7, v10, v14, v16, v17, v18, v20, v24, v33, v35, v36, v37, v39, v43, v49, v50,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v82, v84, v85, v86, v92, v93, v94, v95, v96, v97, v98;
    void *v6, *v13, *v22, *v23, *v25, *v32, *v41, *v42;
    struct s_144e36e50_0 *v9;
    struct s_1451d8d00_33 *v11;
    uint16_t v12, v31, v81;
    struct s_1451d8d00_34 *v15;
    uint32_t v19, v26, v27, v38, v44, v45, v48, v52, v53, v54, v55, v87, v88, v89, v90;
    struct s_1451d8d00_35 *v28;
    struct s_144e4be50_0 *v29;
    struct s_1451d8d00_36 *v30;
    struct s_1451d8d00_37 *v34;
    struct s_1451d8d00_38 *v46;
    struct s_144e4be50_0 *v47;
    float v56, v91;
    uint8_t v67;
    struct s_1451d8d00_39 *v83;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[69];
    uint128_t local_d8;

    if (a1->f0x98_32 == 4) {
        v1 = *(uint64_u *)&g_14a92da40;
        v2 = ((struct s_14005bce0_47 *)(*(ptr_u *)&g_146b16378));
        *(uint32_u *)local_128 = 0;
        local_d8 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        if ((uint8_t)((fn_t)v2->f0x50_64)(v1, &local_d8, local_128)   != 0) {
            v3 = *(uint32_u *)local_128;
            v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        } else {
            v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        }
    } else {
        v4 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    }
    v5 = a3->f0x1c_32;
    v6 = ((char *)((void *)a3)) + 16;
    v7 = *(uint128_t *)v6;
    v8 = a2->f0x0_64 + 944;
    v9 = ((struct s_14052fd70_32 *)(*(ptr_u *)(a2->f0x8_64 + 152)));
    v10 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = (struct s_1451d8d00_33 *)sub_144e36e50(v9);
    v12 = a1->f0x18_16;
    local_160 = (uint64_t)a2;
    if (v12 == 0) {
        v13 = (void *)a1->f0x28_64;
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = *(uint128_t *)v13;
        }
    } else {
        v15 = (struct s_1451d8d00_34 *)a1->f0x10_64;
        v14 = *(uint128_t *)(((char *)((void *)v15)) + ((uint64_t)(uint32_t)((uint64_t)v12 + 0xffffffff) << 5) + 16);
        if (v12 != 1) {
            v16 = v15->f0x20_32;
            v17 = *(uint128_t *)&v15->f0x20_32;
            v18 = *(uint128_t *)(((char *)((void *)v15)) + 48);
            if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v19 = *(uint128_t *)v15;
                v20 = v18;
                v18 = *(uint128_t *)(((char *)((void *)v15)) + 16);
            } else {
                v21 = (uint64_t)v12 - 1;
                v22 = ((char *)((void *)v15)) + 80;
                v19 = v17;
                for (;;) {
                    if (v21 == 1) goto L_b11;
                    v23 = ((char *)(v22)) - 16;
                    v24 = *(uint32_u *)v23;
                    v17 = *(uint128_t *)v23;
                    v20 = *(uint128_t *)v22;
                    if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v24, v24, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v21 = v21 - 1;
                        v22 = ((char *)(v22)) + 32;
                        v19 = v17;
                        v18 = v20;
                    } else {
                        break;
                    }
                }
            }
            v14 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fsub32x4(v10, v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0))), v_fsub32x4(v20, v18), v18);
        }
    }
L_b11:
    v25 = ((char *)((void *)a3)) + 128;
    if (v11 != NULL) {
        v26 = v11->f0x28_32;
        if (v26 != 0) {
            v27 = a1->f0x30_32;
            v28 = ((struct s_1451d8d00_35 *)(*(ptr_u *)(v11->f0x20_64 + ((uint64_t)(v27 % v26) << 3))));
            if (v28 != NULL) {
                while (v27 != v28->f0x0_32) {
                    v28 = (struct s_1451d8d00_35 *)v28->f0x10_64;
                    if (v28 == NULL) goto L_b19;
                }
                v29 = (struct s_144e4be50_0 *)v28->f0x8_64;
                if (v29 != NULL) {
                    *(uint128_t *)local_128 = v10;
                    local_148 = v14;
                    sub_144e4be50(v29, &local_158, &local_148, local_128, ((uint64_t)(v25)), v8);
                    v14 = local_158;
                }
            }
        }
    }
L_b19:
    v30 = (struct s_1451d8d00_36 *)sub_144e36e50(v9);
    v31 = a1->f0x58_16;
    if (v31 == 0) {
        v32 = (void *)a1->f0x68_64;
        if (v32 == NULL) {
            v33 = 0;
        } else {
            v33 = *(uint128_t *)v32;
        }
    } else {
        v34 = (struct s_1451d8d00_37 *)a1->f0x50_64;
        v33 = *(uint128_t *)(((char *)((void *)v34)) + ((uint64_t)((uint32_t)v31 - 1) << 5) + 16);
        if (v31 != 1) {
            v35 = v34->f0x20_32;
            v36 = *(uint128_t *)&v34->f0x20_32;
            v37 = *(uint128_t *)(((char *)((void *)v34)) + 48);
            if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v35, v35, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v38 = *(uint128_t *)v34;
                v39 = v37;
                v37 = *(uint128_t *)(((char *)((void *)v34)) + 16);
            } else {
                v40 = (uint64_t)v31 - 1;
                v41 = ((char *)((void *)v34)) + 80;
                v38 = v36;
                for (;;) {
                    if (v40 == 1) goto L_b29;
                    v42 = ((char *)(v41)) - 16;
                    v43 = *(uint32_u *)v42;
                    v36 = *(uint128_t *)v42;
                    v39 = *(uint128_t *)v41;
                    if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v43, v43, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v40 = v40 - 1;
                        v41 = ((char *)(v41)) + 32;
                        v38 = v36;
                        v37 = v39;
                    } else {
                        break;
                    }
                }
            }
            v33 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fsub32x4(v10, v_shuffle32x4((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0))), v_fsub32x4(v39, v37), v37);
            if (v30 != NULL) goto L_b30;
            goto L_b37;
        }
    }
L_b29:
    if (v30 != NULL) {
    L_b30:
        v44 = v30->f0x28_32;
        if (v44 != 0) {
            v45 = a1->f0x70_32;
            v46 = ((struct s_1451d8d00_38 *)(*(ptr_u *)(v30->f0x20_64 + ((uint64_t)(v45 % v44) << 3))));
            if (v46 != NULL) {
                while (v45 != v46->f0x0_32) {
                    v46 = (struct s_1451d8d00_38 *)v46->f0x10_64;
                    if (v46 == NULL) goto L_b37;
                }
                v47 = (struct s_144e4be50_0 *)v46->f0x8_64;
                if (v47 != NULL) {
                    *(uint128_t *)local_128 = v10;
                    local_148 = v33;
                    sub_144e4be50(v47, &local_158, &local_148, local_128, ((uint64_t)(v25)), v8);
                    v33 = local_158;
                }
            }
        }
    }
L_b37:
    v48 = a3->f0x8c_32 * 0x19660d;
    v49 = (uint32_t)v14;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = a1->f0x74_32;
    v52 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v53 = v52 * 0x19660d + (uint64_t)v48 + 0x3c6ef35f;
    v54 = v53 * 0x19660d + v52;
    v55 = ((v54 >> 16) ^ v54) * 0x19660d + ((v53 >> 16) ^ v53);
    v56 = as_f32((uint32_t)v_fadd32x4(0xbf800000, (uint128_t)(((v55 >> 9) ^ (v55 >> 25)) | 0x3f800000)));
    v57 = -(uint32_t)a1->f0x38_8;
    v58 = (uint128_t)as_u32(1.0f - v56);
    if (a4->f0x30_8 != 0) {
        v59 = u128(0x3f800000, 0x0);
    } else {
        v60 = *(uint128_u *)(((char *)((void *)a1)) + 140);
        v61 = a1->f0x88_32;
        v62 = v_shuffle32x4(insert128(v61, (uint64_t)v60, 64, 64), v60, 0, 2, 5, 7);
        v63 = v_shuffle32x4(v_fmul32x4(v62, *(uint128_u *)(((char *)((void *)a4)) + 32)), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v59 = v_shuffle32x4(v62, v61, 0, 1, 2, 4);
        v4 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    }
    v65 = v_fadd32x4(v4, v_fmuladd32x4(v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v50), v50));
    v66 = *(uint128_t *)a4;
    v67 = a1->f0x78_8;
    v68 = v_shuffle32x4(v_fmul32x4(v7, v59), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fsub32x4(v65, v70);
    if (as_f32((uint32_t)v_select32x4(v66, v_fcmp_ole32x4(v70, v65) & u128(0x3f8000003f800000, 0x3f8000003f800000), v_fcmp_ole32x4(v65, v70) & u128(0x3f8000003f800000, 0x3f8000003f800000))) > 0.0f) {
        v72 = v_fmuladd32x4(v71, v59, v7);
        if (a1->f0x94_32 - 2 < 4) {
            *(uint128_t *)v6 = v_shuffle32x4(v72, v7, 0, 1, 2, 7);
            __unknown("unlifted vcvtph2ps mem=read",   a3,   &v73);
            v74 = *(uint128_t *)(((char *)((void *)a4)) + 80);
            v75 = v_fmul32x4(v73, v_shuffle32x4(v73, v73, 3, 3, 7, 7));
            v76 = *(uint128_t *)(((char *)((void *)a4)) + 64);
            v77 = v_shuffle32x4(v_fmul32x4(v75, v76), 0, 0, 1, 2, 7);
            v78 = v_shuffle32x4(v_fmul32x4(v75, v74), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            local_138 = v_fmuladd32x4(v74, v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), v76));
            sub_144eb9160(a3, &local_138);
        } else {
            a3->f0x8a_16 = a3->f0x8a_16 | 0x2008;
            *(uint128_t *)&local_128[32] = 0;
            *(uint16_u *)&local_128[40] = 0xffff;
            v81 = a3->f0x56_16;
            *(uint8_t *)&local_128[42] = 1;
            *(uint64_u *)&local_128[32] = 0xffffffff00000000;
            *(uint128_t *)local_128 = v_shuffle32x4(v72, 0, 0, 1, 2, 7);
            __unknown("unlifted vcvtph2ps",   v81,   &v82);
            *(uint64_u *)&local_128[16] = 0;
            *(uint64_u *)&local_128[24] = 0x3f800000;
            *(uint64_u *)&local_128[48] = 0;
            *(uint64_u *)&local_128[56] = 0x3f800000;
            *(uint32_u *)&local_128[12] = 0;
            *(uint32_u *)&local_128[28] = 0;
            v83 = (struct s_1451d8d00_39 *)local_160;
            *(uint32_u *)&local_128[64] = v82;
            *(uint8_t *)&local_128[68] = 0;
            sub_1405e5c30(((struct s_1405e5c30_0 *)(a3)), local_128, ((struct s_1405e5c30_2 *)(v83->f0x10_64)));
        }
    }
    v84 = (uint32_t)v33;
    v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
    v86 = -(uint32_t)v67;
    v87 = (uint32_t)((v51 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v88 = v87 * 0x19660d + (v48 + 0x3c6ef35f);
    v89 = v88 * 0x19660d + v87;
    v90 = ((v89 >> 16) ^ v89) * 0x19660d + ((v88 >> 16) ^ v88);
    v91 = as_f32((uint32_t)v_fadd32x4(0xbf800000, (uint128_t)(((v90 >> 9) ^ (v90 >> 25)) | 0x3f800000)));
    v92 = (uint128_t)as_u32(1.0f - v91);
    v93 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v85), v_select32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v91), (uint128_t)as_u32(v91), 0, 0, 0, 0)), v85);
    v94 = rcpps(v93);
    v95 = v_fmax_x86_32x4(0, v_select32x4(v66, v71 ^ u128(0x8000000080000000, 0x8000000080000000), v71));
    v96 = a3->f0xac_16;
    __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v96, v96, 0, 0, 0, 0, 0, 0, 0, 0),   &v97);
    __unknown("unlifted vcvtps2ph",   v_fmul32x4(v97, v_select32x4(v_fcmp_olt32x4(v95, v93), v_fmul32x4(v95, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94)), u128(0x3f8000003f800000, 0x3f8000003f800000))),   &v98);
    a3->f0xac_16 = v98;
    return;
}
