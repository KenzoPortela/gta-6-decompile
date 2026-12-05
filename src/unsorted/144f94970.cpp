#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f94970.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004c170.h"
#include "unsorted/140058310.h"
#include "unsorted/1400b2080.h"
#include "unsorted/14013e810.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140264220.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405e5710.h"
#include "unsorted/1406f0740.h"
#include "unsorted/1407e0ba0.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144eb8b20.h"

void class_1466d1e90::vf13(struct s_1405e5710_1 *a2, struct s_144f94970_2 *a3)
{
    int32_t v1;
    struct s_144f94ad0_2 *v2;
    uint64_t v3;
    uint8_t local_78[80];

    sub_144f949e0(this, a2, local_78);
    v1 = a3->f0x8_32;
    if (v1 != 0) {
        v2 = (struct s_144f94ad0_2 *)a3->f0x0_64;
        v3 = (int64_t)v1 * 176;
        do {
            sub_144f94ad0(this, a2, v2, local_78);
            v2 = ((struct s_144f94ad0_2 *)(((char *)((void *)v2)) + 176));
            v3 = v3 - 176;
        } while (v3 != 0);
    }
    return;
}

void sub_144f949e0(struct class_1466d1e90 *a1, struct s_144f949e0_1 *a2, void *a3)
{
    void *v1, *v2, *v9, *v14;
    v256_t v3, v4, v11, v12, v13;
    uint128_t v5, v6, v7, v8, v15;
    struct s_144e36710_0 *v10;
    uint8_t local_98[64];
    uint8_t local_58[64];

    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)(((char *)(a3)) + 8) = 0;
    *(uint64_u *)(((char *)(a3)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a3)) + 24) = 0;
    v1 = ((char *)(a3)) + 32;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3f800000;
    *(uint128_t *)(((char *)(a3)) + 48) = 0;
    if (a1->f0x88_32 == 1) {
        v2 = (void *)a2->f0x0_64;
        v3 = *(v256_u *)(((char *)(v2)) + 528);
        v4 = *(v256_u *)(((char *)(v2)) + 560);
        v5 = trunc128_256(v4);
        v6 = extract128_256(v4, 128);
        v7 = trunc128_256(v3);
        v8 = extract128_256(v3, 128);
    } else {
        v9 = (void *)a2->f0x0_64;
        v10 = (struct s_144e36710_0 *)a2->f0x8_64;
        v11 = *(v256_u *)(((char *)(v9)) + 528);
        *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(v9)) + 560);
        *(v256_u *)local_98 = v11;
        sub_144e36710(v10, local_58, local_98);
        v12 = *(v256_u *)local_58;
        v13 = *(v256_u *)&local_58[32];
        v5 = trunc128_256(v13);
        v6 = extract128_256(v13, 128);
        v7 = trunc128_256(v12);
        v8 = extract128_256(v12, 128);
    }
    *(v256_u *)v1 = concat256_128(v6, v5);
    *(v256_u *)a3 = concat256_128(v8, v7);
    v14 = ((char *)(a3)) + 64;
    *(uint64_u *)v14 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v14)) + 8) = 0x3f8000003f800000;
    if (a1->f0x8c_8 == 1) {
        v15 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 16))(*(uint64_u *)&g_14a924830, u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)v14 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    }
    return;
}

void sub_144f94ad0(struct class_1466d1e90 *a1, struct s_144f94ad0_1 *a2, struct s_144f94ad0_2 *a3, void *a4)
{
    struct s_144f94ad0_32 *v1;
    uint128_t v2, v3, v5, v6, v10, v14, v16, v17, v18, v20, v24, v33, v35, v36, v37, v39, v43, v52, v54,
        v55, v57, v60, v70, v71, v72, v73, v74;
    uint32_t v4, v19, v26, v27, v38, v44, v45, v61, v62, v65, v66, v67, v68;
    uint64_t v7, v21, v40, v58;
    struct s_144e36e50_0 *v8;
    struct s_144f94ad0_33 *v9;
    struct s_144f94ad0_34 *v11;
    uint16_t v12, v31, v50;
    void *v13, *v22, *v23, *v25, *v32, *v41, *v42, *v51, *v53, *v59;
    struct s_144f94ad0_35 *v15;
    struct s_144f94ad0_36 *v28;
    struct s_144e4be50_0 *v29;
    struct s_144f94ad0_37 *v30;
    struct s_144f94ad0_38 *v34;
    struct s_144f94ad0_39 *v46;
    struct s_144e4be50_0 *v47;
    struct s_144f94ad0_40 *v48;
    struct s_144f94ad0_42 *v49;
    float v56, v69;
    struct s_144f94ad0_43 *v63;
    struct s_144e4be50_0 *v64;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_144f94ad0_32 *)a2->f0x8_64;
    v2 = a3->f0x1c_32;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 160);
    v5 = a3->f0x9c_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a2->f0x0_64 + 944;
    v8 = (struct s_144e36e50_0 *)v1->f0x98_64;
    v9 = (struct s_144f94ad0_33 *)v1->f0x88_64;
    v10 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = (struct s_144f94ad0_34 *)sub_144e36e50(v8);
    v12 = a1->f0x18_16;
    if (v12 == 0) {
        v13 = (void *)a1->f0x28_64;
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = *(uint128_t *)v13;
        }
    } else {
        v15 = (struct s_144f94ad0_35 *)a1->f0x10_64;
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
                    if (v21 == 1) goto L_b9;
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
L_b9:
    v25 = ((char *)((void *)a3)) + 128;
    if (v11 != NULL) {
        v26 = v11->f0x28_32;
        if (v26 != 0) {
            v27 = a1->f0x30_32;
            v28 = ((struct s_144f94ad0_36 *)(*(ptr_u *)(v11->f0x20_64 + ((uint64_t)(v27 % v26) << 3))));
            if (v28 != NULL) {
                while (v27 != v28->f0x0_32) {
                    v28 = (struct s_144f94ad0_36 *)v28->f0x10_64;
                    if (v28 == NULL) goto L_b17;
                }
                v29 = (struct s_144e4be50_0 *)v28->f0x8_64;
                if (v29 != NULL) {
                    local_d8 = v10;
                    local_e8 = v14;
                    sub_144e4be50(v29, &local_f8, &local_e8, &local_d8, ((uint64_t)(v25)), v7);
                    v14 = local_f8;
                }
            }
        }
    }
L_b17:
    v30 = (struct s_144f94ad0_37 *)sub_144e36e50(v8);
    v31 = a1->f0x58_16;
    if (v31 == 0) {
        v32 = (void *)a1->f0x68_64;
        if (v32 == NULL) {
            v33 = 0;
        } else {
            v33 = *(uint128_t *)v32;
        }
    } else {
        v34 = (struct s_144f94ad0_38 *)a1->f0x50_64;
        v33 = *(uint128_t *)(((char *)((void *)v34)) + ((uint64_t)(uint32_t)((uint64_t)v31 + 0xffffffff) << 5) + 16);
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
                    if (v40 == 1) goto L_b27;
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
            if (v30 != NULL) goto L_b28;
            goto L_b35;
        }
    }
L_b27:
    if (v30 != NULL) {
    L_b28:
        v44 = v30->f0x28_32;
        if (v44 != 0) {
            v45 = a1->f0x70_32;
            v46 = ((struct s_144f94ad0_39 *)(*(ptr_u *)(v30->f0x20_64 + ((uint64_t)(v45 % v44) << 3))));
            if (v46 != NULL) {
                while (v45 != v46->f0x0_32) {
                    v46 = (struct s_144f94ad0_39 *)v46->f0x10_64;
                    if (v46 == NULL) goto L_b35;
                }
                v47 = (struct s_144e4be50_0 *)v46->f0x8_64;
                if (v47 != NULL) {
                    local_d8 = v10;
                    local_e8 = v33;
                    sub_144e4be50(v47, &local_f8, &local_e8, &local_d8, ((uint64_t)(v25)), v7);
                    v33 = local_f8;
                }
            }
        }
    }
L_b35:
    v48 = (struct s_144f94ad0_40 *)sub_144e36e50(v8);
    v49 = ((struct s_1406f0e30_44 *)(*(ptr_u *)(v9->f0x2c8_64 + 56)));
    v50 = v49->f0x10_16;
    if (v50 == 0) {
        v51 = (void *)v49->f0x20_64;
        if (v51 == NULL) {
            v52 = 0;
        } else {
            v52 = *(uint128_t *)v51;
        }
    } else {
        v53 = (void *)v49->f0x8_64;
        v52 = *(uint128_t *)(((char *)(v53)) + ((uint64_t)((uint32_t)v50 - 1) << 5) + 16);
        if (v50 != 1) {
            v54 = *(uint128_t *)(((char *)(v53)) + 32);
            v55 = *(uint128_t *)(((char *)(v53)) + 48);
            if (as_f32((uint32_t)v54) > as_f32((uint32_t)v6)) {
                v56 = as_f32((uint32_t)*(uint128_t *)v53);
                v57 = v55;
                v55 = *(uint128_t *)(((char *)(v53)) + 16);
            } else {
                v58 = (uint64_t)v50 - 1;
                v56 = as_f32((uint32_t)v54);
                v59 = ((char *)(v53)) + 80;
                for (;;) {
                    if (v58 == 1) goto L_b45;
                    v54 = *(uint128_t *)(((char *)(v59)) - 16);
                    v57 = *(uint128_t *)v59;
                    if (!(as_f32((uint32_t)v54) > as_f32((uint32_t)v6))) {
                        v58 = v58 - 1;
                        v56 = as_f32((uint32_t)v54);
                        v59 = ((char *)(v59)) + 32;
                        v55 = v57;
                    } else {
                        break;
                    }
                }
            }
            v60 = (uint128_t)as_u32(as_f32((uint32_t)v6) - v56);
            v52 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle32x4(v60, v60, 0, 0, 0, 0)), v_fsub32x4(v57, v55), v55);
            if (v48 != NULL) goto L_b46;
            goto L_b53;
        }
    }
L_b45:
    if (v48 != NULL) {
    L_b46:
        v61 = v48->f0x28_32;
        if (v61 != 0) {
            v62 = v49->f0x28_32;
            v63 = ((struct s_144f94ad0_43 *)(*(ptr_u *)(v48->f0x20_64 + ((uint64_t)(v62 % v61) << 3))));
            if (v63 != NULL) {
                while (v62 != v63->f0x0_32) {
                    v63 = (struct s_144f94ad0_43 *)v63->f0x10_64;
                    if (v63 == NULL) goto L_b53;
                }
                v64 = (struct s_144e4be50_0 *)v63->f0x8_64;
                if (v64 != NULL) {
                    local_d8 = v6;
                    local_e8 = v52;
                    sub_144e4be50(v64, &local_f8, &local_e8, &local_d8, ((uint64_t)(v25)), v7);
                    v52 = local_f8;
                }
            }
        }
    }
L_b53:
    v65 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v66 = (a3->f0x8c_32 + v65) * 0x19660d + 0x3c6ef35f;
    v67 = v66 * 0x19660d + v65;
    v68 = ((v67 >> 16) ^ v67) * 0x19660d + ((v66 >> 16) ^ v66);
    v69 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v68 >> 9) ^ (v68 >> 25)) | 0x3f800000), 0xbf800000));
    v70 = -(uint32_t)a1->f0x38_8;
    v71 = (uint128_t)as_u32(1.0f - v69);
    v72 = v_fmul32x4(v_fmul32x4(v52, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), v_fmuladd32x4(v_select32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)as_u32(v69), 0, 0, 0, 0)), v_fsub32x4(v33, v14), v14));
    if (a1->f0x88_32 != 0) {
        v73 = (uint32_t)v72;
        v72 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), *(uint128_u *)(((char *)(a4)) + 16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), *(uint128_u *)a4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), *(uint128_u *)(((char *)(a4)) + 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    }
    v74 = v4;
    local_c8 = v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v3), v72)), *(uint128_u *)(((char *)(a4)) + 64), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0);
    sub_144f950a0(((struct s_14013e810_0 *)(a3)), &local_c8);
    return;
}

uint128_t sub_144f950a0(struct s_144eb9160_0 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_18;

    __unknown("unlifted vcvtph2ps mem=read",   a1,   &v1);
    local_18 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), *(uint128_u *)a2), v1);
    return sub_144eb9160(a1, &local_18);
}
