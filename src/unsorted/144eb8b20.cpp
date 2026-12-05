#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eb8b20.h"
#include "unsorted/140007210.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004c170.h"
#include "unsorted/140058310.h"
#include "unsorted/1400b2080.h"
#include "unsorted/14013e810.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140264220.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140743a10.h"
#include "unsorted/141143290.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"

void class_1466d1980::vf13(struct s_144eb8b20_1 *a2, struct s_14001b020_1 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_144eb8b20_32 *v4;
    uint8_t local_88[96];

    sub_144eb9210(this, a2, local_88);
    v1 = a3->f0x8_32;
    if (v1 != 0) {
        v2 = a3->f0x0_64;
        v3 = (int64_t)v1 * 176;
        do {
            v4 = (struct s_144eb8b20_32 *)a2->f0x8_64;
            sub_144eb8bb0(this, a2->f0x0_64, ((struct s_140264220_34 *)(v4->f0x88_64)), ((struct s_14052fd70_32 *)(v4->f0x98_64)), v2, ((uint64_t)(local_88)));
            v2 = v2 + 176;
            v3 = v3 - 176;
        } while (v3 != 0);
    }
    return;
}

void sub_144eb8bb0(struct class_1466d1980 *a1, uint64_t a2, struct s_144eb8bb0_2 *a3, struct s_144e36e50_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144eb8bb0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v10, v12, v13, v14, v16, v20, v30, v32, v33, v34, v36, v40, v49, v51,
        v52, v54, v57, v68, v69, v70, v71;
    struct s_144eb8bb0_33 *v7;
    uint16_t v8, v28, v47;
    void *v9, *v18, *v19, *v21, *v29, *v38, *v39, *v48, *v50, *v56, *v58;
    struct s_144eb8bb0_34 *v11;
    uint32_t v15, v23, v24, v35, v41, v42, v59, v60, v63, v64, v65, v66;
    uint64_t v17, v22, v37, v55;
    struct s_144eb8bb0_35 *v25;
    struct s_144e4be50_0 *v26;
    struct s_144eb8bb0_36 *v27;
    struct s_144eb8bb0_37 *v31;
    struct s_144eb8bb0_38 *v43;
    struct s_144e4be50_0 *v44;
    struct s_144eb8bb0_39 *v45;
    struct s_144eb8bb0_41 *v46;
    float v53, v67;
    struct s_144eb8bb0_42 *v61;
    struct s_144e4be50_0 *v62;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_144eb8bb0_32 *)a5;
    v2 = v1->f0x1c_32;
    v3 = v1->f0xa0_32;
    v4 = v1->f0x9c_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = (struct s_144eb8bb0_33 *)sub_144e36e50(a4);
    v8 = a1->f0x18_16;
    if (v8 == 0) {
        v9 = (void *)a1->f0x28_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = *(uint128_t *)v9;
        }
    } else {
        v11 = (struct s_144eb8bb0_34 *)a1->f0x10_64;
        v10 = *(uint128_t *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)((uint64_t)v8 + 0xffffffff) << 5) + 16);
        if (v8 != 1) {
            v12 = v11->f0x20_32;
            v13 = *(uint128_t *)&v11->f0x20_32;
            v14 = *(uint128_t *)(((char *)((void *)v11)) + 48);
            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v15 = *(uint128_t *)v11;
                v16 = v14;
                v14 = *(uint128_t *)(((char *)((void *)v11)) + 16);
            } else {
                v17 = (uint64_t)v8 - 1;
                v18 = ((char *)((void *)v11)) + 80;
                v15 = v13;
                for (;;) {
                    if (v17 == 1) goto L_b9;
                    v19 = ((char *)(v18)) - 16;
                    v20 = *(uint32_u *)v19;
                    v13 = *(uint128_t *)v19;
                    v16 = *(uint128_t *)v18;
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v17 = v17 - 1;
                        v18 = ((char *)(v18)) + 32;
                        v15 = v13;
                        v14 = v16;
                    } else {
                        break;
                    }
                }
            }
            v10 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0))), v_fsub32x4(v16, v14), v14);
        }
    }
L_b9:
    v21 = ((char *)((void *)v1)) + 128;
    v22 = a2 + 944;
    if (v7 != NULL) {
        v23 = v7->f0x28_32;
        if (v23 != 0) {
            v24 = a1->f0x30_32;
            v25 = ((struct s_144eb8bb0_35 *)(*(ptr_u *)(v7->f0x20_64 + ((uint64_t)(v24 % v23) << 3))));
            if (v25 != NULL) {
                while (v24 != v25->f0x0_32) {
                    v25 = (struct s_144eb8bb0_35 *)v25->f0x10_64;
                    if (v25 == NULL) goto L_b17;
                }
                v26 = (struct s_144e4be50_0 *)v25->f0x8_64;
                if (v26 != NULL) {
                    local_a8 = v6;
                    local_b8 = v10;
                    sub_144e4be50(v26, &local_c8, &local_b8, &local_a8, ((uint64_t)(v21)), v22);
                    v10 = local_c8;
                }
            }
        }
    }
L_b17:
    v27 = (struct s_144eb8bb0_36 *)sub_144e36e50(a4);
    v28 = a1->f0x58_16;
    if (v28 == 0) {
        v29 = (void *)a1->f0x68_64;
        if (v29 == NULL) {
            v30 = 0;
        } else {
            v30 = *(uint128_t *)v29;
        }
    } else {
        v31 = (struct s_144eb8bb0_37 *)a1->f0x50_64;
        v30 = *(uint128_t *)(((char *)((void *)v31)) + ((uint64_t)(uint32_t)((uint64_t)v28 + 0xffffffff) << 5) + 16);
        if (v28 != 1) {
            v32 = v31->f0x20_32;
            v33 = *(uint128_t *)&v31->f0x20_32;
            v34 = *(uint128_t *)(((char *)((void *)v31)) + 48);
            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v35 = *(uint128_t *)v31;
                v36 = v34;
                v34 = *(uint128_t *)(((char *)((void *)v31)) + 16);
            } else {
                v37 = (uint64_t)v28 - 1;
                v38 = ((char *)((void *)v31)) + 80;
                v35 = v33;
                for (;;) {
                    if (v37 == 1) goto L_b27;
                    v39 = ((char *)(v38)) - 16;
                    v40 = *(uint32_u *)v39;
                    v33 = *(uint128_t *)v39;
                    v36 = *(uint128_t *)v38;
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v40, v40, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v37 = v37 - 1;
                        v38 = ((char *)(v38)) + 32;
                        v35 = v33;
                        v34 = v36;
                    } else {
                        break;
                    }
                }
            }
            v30 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v35, (uint128_t)v35, 0, 0, 0, 0))), v_fsub32x4(v36, v34), v34);
            if (v27 != NULL) goto L_b28;
            goto L_b35;
        }
    }
L_b27:
    if (v27 != NULL) {
    L_b28:
        v41 = v27->f0x28_32;
        if (v41 != 0) {
            v42 = a1->f0x70_32;
            v43 = ((struct s_144eb8bb0_38 *)(*(ptr_u *)(v27->f0x20_64 + ((uint64_t)(v42 % v41) << 3))));
            if (v43 != NULL) {
                while (v42 != v43->f0x0_32) {
                    v43 = (struct s_144eb8bb0_38 *)v43->f0x10_64;
                    if (v43 == NULL) goto L_b35;
                }
                v44 = (struct s_144e4be50_0 *)v43->f0x8_64;
                if (v44 != NULL) {
                    local_a8 = v6;
                    local_b8 = v30;
                    sub_144e4be50(v44, &local_c8, &local_b8, &local_a8, ((uint64_t)(v21)), v22);
                    v30 = local_c8;
                }
            }
        }
    }
L_b35:
    v45 = (struct s_144eb8bb0_39 *)sub_144e36e50(a4);
    v46 = ((struct s_144eb8bb0_41 *)(*(ptr_u *)(a3->f0x2c8_64 + 48)));
    v47 = v46->f0x10_16;
    if (v47 == 0) {
        v48 = (void *)v46->f0x20_64;
        if (v48 == NULL) {
            v49 = 0;
        } else {
            v49 = *(uint128_t *)v48;
        }
    } else {
        v50 = (void *)v46->f0x8_64;
        v49 = *(uint128_t *)(((char *)(v50)) + ((uint64_t)((uint32_t)v47 - 1) << 5) + 16);
        if (v47 != 1) {
            v51 = *(uint128_t *)(((char *)(v50)) + 32);
            v52 = *(uint128_t *)(((char *)(v50)) + 48);
            if (as_f32((uint32_t)v51) > as_f32((uint32_t)v5)) {
                v53 = as_f32((uint32_t)*(uint128_t *)v50);
                v54 = v52;
                v52 = *(uint128_t *)(((char *)(v50)) + 16);
            } else {
                v55 = (uint64_t)v47 - 1;
                v53 = as_f32((uint32_t)v51);
                v56 = ((char *)(v50)) + 80;
                for (;;) {
                    if (v55 == 1) goto L_b44;
                    v51 = *(uint128_t *)(((char *)(v56)) - 16);
                    v54 = *(uint128_t *)v56;
                    if (!(as_f32((uint32_t)v51) > as_f32((uint32_t)v5))) {
                        v55 = v55 - 1;
                        v53 = as_f32((uint32_t)v51);
                        v56 = ((char *)(v56)) + 32;
                        v52 = v54;
                    } else {
                        break;
                    }
                }
            }
            v57 = (uint128_t)as_u32(as_f32((uint32_t)v5) - v53);
            v49 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle32x4(v57, v57, 0, 0, 0, 0)), v_fsub32x4(v54, v52), v52);
        }
    }
L_b44:
    v58 = (void *)a6;
    if (v45 != NULL) {
        v59 = v45->f0x28_32;
        if (v59 != 0) {
            v60 = v46->f0x28_32;
            v61 = ((struct s_144eb8bb0_42 *)(*(ptr_u *)(v45->f0x20_64 + ((uint64_t)(v60 % v59) << 3))));
            if (v61 != NULL) {
                while (v60 != v61->f0x0_32) {
                    v61 = (struct s_144eb8bb0_42 *)v61->f0x10_64;
                    if (v61 == NULL) goto L_b52;
                }
                v62 = (struct s_144e4be50_0 *)v61->f0x8_64;
                if (v62 != NULL) {
                    local_a8 = v5;
                    local_b8 = v49;
                    sub_144e4be50(v62, &local_c8, &local_b8, &local_a8, ((uint64_t)(v21)), v22);
                    v49 = local_c8;
                }
            }
        }
    }
L_b52:
    v63 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v64 = (v1->f0x8c_32 + v63) * 0x19660d + 0x3c6ef35f;
    v65 = v64 * 0x19660d + v63;
    v66 = ((v65 >> 16) ^ v65) * 0x19660d + ((v64 >> 16) ^ v64);
    v67 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v66 >> 9) ^ (v66 >> 25)) | 0x3f800000), 0xbf800000));
    v68 = -(uint32_t)a1->f0x38_8;
    v69 = (uint128_t)as_u32(1.0f - v67);
    v70 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v49, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), *(uint128_u *)v58), v_fmuladd32x4(v_select32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v67), (uint128_t)as_u32(v67), 0, 0, 0, 0)), v_fsub32x4(v30, v10), v10));
    if (a1->f0x88_32 != 0) {
        v71 = (uint32_t)v70;
        v70 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), *(uint128_u *)(((char *)(v58)) + 64), v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), *(uint128_u *)(((char *)(v58)) + 48), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)(((char *)(v58)) + 32))));
    }
    if ((v1->f0x8a_8 & 0x10) == 0) {
        local_98 = v_fmul32x4(v_fmul32x4(v70, v_shuffle32x4(v3, v3, 0, 0, 0, 0)), *(uint128_u *)(((char *)(v58)) + 16));
        sub_144eb9130(((struct s_14013e810_0 *)(v1)), &local_98);
    }
    return;
}

uint128_t sub_144eb9130(struct s_144eb9160_0 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_18;

    __unknown("unlifted vcvtph2ps mem=read",   a1,   &v1);
    local_18 = v_fmuladd32x4(v1, v_shuffle32x4(v1, v1, 3, 3, 7, 7), *(uint128_u *)a2);
    return sub_144eb9160(a1, &local_18);
}

uint128_t sub_144eb9160(struct s_144eb9160_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v4) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        __unknown("unlifted vcvtps2ph",   0.0,   &v5);
        a1->f0x56_16 = v5;
        return v5;
    }
    v6 = rsqrtps(v4);
    v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v4);
    v8 = rcpps(v7);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v1), v7, 0, 1, 2, 7),   0,   &v9);
    a1->f0x50_64 = v9;
    return v9;
}

void sub_144eb9210(struct class_1466d1980 *a1, struct s_144eb9210_1 *a2, void *a3)
{
    struct s_144eb9210_32 *v1;
    uint128_t v2, v4, v5, v6, v9, v16, v17, v18, v19;
    struct s_144eb9210_33 *v3;
    void *v7, *v10, *v11;
    struct s_144eb9210_34 *v8;
    uint32_t v12;
    v256_t v13, v14, v15, v20, v21;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = (struct s_144eb9210_32 *)a2->f0x8_64;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v3 = (struct s_144eb9210_33 *)a2->f0x0_64;
    v4 = v1->f0x80_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint128_t *)a3 = v5;
    if (a1->f0x8c_8 == 1) {
        v6 = (uint128_t)as_u32(as_f32((uint32_t)v5) * v3->f0x2b4_f32);
        *(uint128_t *)a3 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    }
    v7 = ((char *)(a3)) + 16;
    *(uint128_t *)v7 = v2;
    if (a1->f0x8d_8 == 1) {
        v8 = ((struct s_140007210_32 *)(*(ptr_u *)&g_146b16378));
        v9 = (uint32_t)((fn_t)v8->f0x8_64)(*(uint64_u *)&g_14a924830, v8);
        *(uint128_t *)v7 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(0x3f800000, v_shuffle32x4(v9, v9, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 4, 1, 5), *(uint128_u *)v7);
    }
    v10 = ((char *)(a3)) + 32;
    *(uint64_u *)v10 = 0x3f800000;
    *(uint64_u *)(((char *)(v10)) + 8) = 0;
    *(uint64_u *)(((char *)(a3)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a3)) + 56) = 0;
    v11 = ((char *)(a3)) + 64;
    *(uint64_u *)v11 = 0;
    *(uint64_u *)(((char *)(v11)) + 8) = 0x3f800000;
    *(uint128_t *)(((char *)(a3)) + 80) = 0;
    v12 = a1->f0x88_32;
    if (v12 == 2) {
        v13 = *(v256_u *)(((char *)((void *)v3)) + 528);
        *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)((void *)v3)) + 560);
        *(v256_u *)local_a8 = v13;
        sub_144e36710(v1, local_68, local_a8);
        v14 = *(v256_u *)local_68;
        v15 = *(v256_u *)&local_68[32];
        v16 = trunc128_256(v15);
        v17 = extract128_256(v15, 128);
        v18 = trunc128_256(v14);
        v19 = extract128_256(v14, 128);
    } else {
        if (v12 != 1) {
            return;
        }
        v20 = *(v256_u *)(((char *)((void *)v3)) + 528);
        v21 = *(v256_u *)(((char *)((void *)v3)) + 560);
        v16 = trunc128_256(v21);
        v17 = extract128_256(v21, 128);
        v18 = trunc128_256(v20);
        v19 = extract128_256(v20, 128);
    }
    *(v256_u *)v11 = concat256_128(v17, v16);
    *(v256_u *)v10 = concat256_128(v19, v18);
    return;
}
