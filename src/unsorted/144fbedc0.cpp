#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fbedc0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14013e810.h"
#include "unsorted/14016d020.h"
#include "unsorted/14017ec10.h"
#include "unsorted/1401ad260.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1406f0740.h"
#include "unsorted/1407ba920.h"
#include "unsorted/144de5260.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144eb8b20.h"
#include "unsorted/144fbf4a0.h"

void class_1466d1f30::vf13(struct s_144fbedc0_1 *a2, struct s_144fbedc0_2 *a3)
{
    struct s_144fbedc0_32 *v1;
    struct s_144fbedc0_33 *v2;
    int32_t v3;
    struct s_144fbee60_2 *v4;
    uint64_t v5;
    uint8_t local_a8[128];

    v1 = (struct s_144fbedc0_32 *)a2->f0x8_64;
    v2 = (struct s_144fbedc0_33 *)v1->f0x90_64;
    if ((uint8_t)sub_144de57e0(((void *)(v2->f0x370_64)), v2->f0x378_16, 4) == 0) {
        sub_144fbf4a0(this, ((struct s_144fbf4a0_1 *)(a2->f0x0_64)), v1, ((struct s_144fbf4a0_3 *)(local_a8)));
        v3 = a3->f0x8_32;
        if (v3 != 0) {
            v4 = (struct s_144fbee60_2 *)a3->f0x0_64;
            v5 = (int64_t)v3 * 176;
            do {
                sub_144fbee60(this, a2, v4, ((struct s_1401ad260_0 *)(local_a8)));
                v4 = ((struct s_144fbee60_2 *)(((char *)((void *)v4)) + 176));
                v5 = v5 - 176;
            } while (v5 != 0);
        }
    }
    return;
}

uint64_t sub_144fbee60(struct class_1466d1f30 *a1, struct s_144fbee60_1 *a2, struct s_144fbee60_2 *a3, struct s_144fbee60_3 *a4)
{
    uint16_t v1, v14, v33;
    struct s_144fbf310_1 *v2;
    uint32_t v3, v27, v28, v40, v48, v49, v52, v53, v54, v55, v56, v67;
    uint8_t v4;
    struct s_144fbee60_32 *v5;
    uint128_t v6, v7, v8, v16, v18, v19, v21, v24, v31, v35, v37, v38, v39, v41, v45, v46, v47, v58, v59,
        v60, v61, v62, v63, v64, v66;
    uint64_t v9, v22, v42;
    struct s_144e36e50_0 *v10;
    struct s_144fbee60_33 *v11;
    struct s_144fbee60_34 *v12;
    struct s_144fbee60_36 *v13;
    void *v15, *v17, *v23, *v25, *v34, *v43, *v44, *v65, *v68;
    float v20, v26, v57;
    struct s_144fbee60_37 *v29;
    struct s_144e4be50_0 *v30;
    struct s_144fbee60_38 *v32;
    struct s_144fbee60_39 *v36;
    struct s_144fbee60_40 *v50;
    struct s_144e4be50_0 *v51;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a3->f0x8a_16;
    if ((~(uint32_t)v1 & 0x8010) == 0) {
        v2 = (struct s_144fbf310_1 *)(uint64_t)v1;
        a3->f0x2c_32 = 0;
        return (uint64_t)v2;
    }
    v3 = (uint32_t)v1 & 0x10;
    v4 = (uint8_t)(v3 >> 4) & a1->f0x54_8;
    if (v4 != 0) {
        v2 = (struct s_144fbf310_1 *)(((uint64_t)(v3 >> 4) & 0xffffffffffffff00) | v4);
        a3->f0x2c_32 = 0;
        return (uint64_t)v2;
    }
    v5 = (struct s_144fbee60_32 *)a2->f0x8_64;
    v6 = a3->f0x1c_32;
    v7 = a3->f0x9c_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = a2->f0x0_64 + 944;
    v10 = (struct s_144e36e50_0 *)v5->f0x98_64;
    v11 = (struct s_144fbee60_33 *)v5->f0x88_64;
    v12 = (struct s_144fbee60_34 *)sub_144e36e50(v10);
    v13 = ((struct s_1406f0e30_44 *)(*(ptr_u *)(v11->f0x2c8_64 + 64)));
    v14 = v13->f0x10_16;
    if (v14 == 0) {
        v15 = (void *)v13->f0x20_64;
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v16 = *(uint128_t *)v15;
        }
    } else {
        v17 = (void *)v13->f0x8_64;
        v16 = *(uint128_t *)(((char *)(v17)) + ((uint64_t)(uint32_t)((uint64_t)v14 + 0xffffffff) << 5) + 16);
        if (v14 != 1) {
            v18 = *(uint128_t *)(((char *)(v17)) + 32);
            v19 = *(uint128_t *)(((char *)(v17)) + 48);
            if (as_f32((uint32_t)v18) > as_f32((uint32_t)v8)) {
                v20 = as_f32((uint32_t)*(uint128_t *)v17);
                v21 = v19;
                v19 = *(uint128_t *)(((char *)(v17)) + 16);
            } else {
                v22 = (uint64_t)v14 - 1;
                v20 = as_f32((uint32_t)v18);
                v23 = ((char *)(v17)) + 80;
                for (;;) {
                    if (v22 == 1) goto L_b11;
                    v18 = *(uint128_t *)(((char *)(v23)) - 16);
                    v21 = *(uint128_t *)v23;
                    if (!(as_f32((uint32_t)v18) > as_f32((uint32_t)v8))) {
                        v22 = v22 - 1;
                        v20 = as_f32((uint32_t)v18);
                        v23 = ((char *)(v23)) + 32;
                        v19 = v21;
                    } else {
                        break;
                    }
                }
            }
            v24 = (uint128_t)as_u32(as_f32((uint32_t)v8) - v20);
            v16 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0)), v_fsub32x4(v21, v19), v19);
        }
    }
L_b11:
    v25 = ((char *)((void *)a3)) + 128;
    if (v12 == NULL) {
        v26 = as_f32((uint32_t)v16);
    } else {
        v27 = v12->f0x28_32;
        if (v27 == 0) {
            v26 = as_f32((uint32_t)v16);
        } else {
            v28 = v13->f0x28_32;
            v29 = ((struct s_144fbee60_37 *)(*(ptr_u *)(v12->f0x20_64 + ((uint64_t)(v28 % v27) << 3))));
            if (v29 == NULL) {
                v26 = as_f32((uint32_t)v16);
            } else {
                while (v28 != v29->f0x0_32) {
                    v29 = (struct s_144fbee60_37 *)v29->f0x10_64;
                    if (v29 == NULL) {
                        v26 = as_f32((uint32_t)v16);
                        goto L_b19;
                    }
                }
                v30 = (struct s_144e4be50_0 *)v29->f0x8_64;
                if (v30 == NULL) {
                    v26 = as_f32((uint32_t)v16);
                } else {
                    local_d8 = v8;
                    local_e8 = v16;
                    sub_144e4be50(v30, &local_f8, &local_e8, &local_d8, ((uint64_t)(v25)), v9);
                    v26 = as_f32((uint32_t)local_f8);
                }
            }
        }
    }
L_b19:
    v31 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = (struct s_144fbee60_38 *)sub_144e36e50(v10);
    v33 = a1->f0x18_16;
    if (v33 == 0) {
        v34 = (void *)a1->f0x28_64;
        if (v34 == NULL) {
            v35 = 0;
        } else {
            v35 = *(uint128_t *)v34;
        }
    } else {
        v36 = (struct s_144fbee60_39 *)a1->f0x10_64;
        v35 = *(uint128_t *)(((char *)((void *)v36)) + ((uint64_t)((uint32_t)v33 - 1) << 5) + 16);
        if (v33 != 1) {
            v37 = v36->f0x20_32;
            v38 = *(uint128_t *)&v36->f0x20_32;
            v39 = *(uint128_t *)(((char *)((void *)v36)) + 48);
            if ((v_fcmp_uge32x4(v31, v_shuffle32x4(v37, v37, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v40 = *(uint128_t *)v36;
                v41 = v39;
                v39 = *(uint128_t *)(((char *)((void *)v36)) + 16);
            } else {
                v42 = (uint64_t)v33 - 1;
                v43 = ((char *)((void *)v36)) + 80;
                v40 = v38;
                for (;;) {
                    if (v42 == 1) goto L_b28;
                    v44 = ((char *)(v43)) - 16;
                    v45 = *(uint32_u *)v44;
                    v38 = *(uint128_t *)v44;
                    v41 = *(uint128_t *)v43;
                    if ((v_fcmp_uge32x4(v31, v_shuffle32x4(v45, v45, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v42 = v42 - 1;
                        v43 = ((char *)(v43)) + 32;
                        v40 = v38;
                        v39 = v41;
                    } else {
                        break;
                    }
                }
            }
            v35 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fsub32x4(v31, v_shuffle32x4((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0))), v_fsub32x4(v41, v39), v39);
        }
    }
L_b28:
    v46 = (uint128_t)as_u32(v26 * 0.01f);
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    if (v32 != NULL) {
        v48 = v32->f0x28_32;
        if (v48 != 0) {
            v49 = a1->f0x30_32;
            v50 = ((struct s_144fbee60_40 *)(*(ptr_u *)(v32->f0x20_64 + ((uint64_t)(v49 % v48) << 3))));
            if (v50 != NULL) {
                while (v49 != v50->f0x0_32) {
                    v50 = (struct s_144fbee60_40 *)v50->f0x10_64;
                    if (v50 == NULL) goto L_b36;
                }
                v51 = (struct s_144e4be50_0 *)v50->f0x8_64;
                if (v51 != NULL) {
                    local_d8 = v31;
                    local_e8 = v35;
                    sub_144e4be50(v51, &local_f8, &local_e8, &local_d8, ((uint64_t)(v25)), v9);
                    v35 = local_f8;
                }
            }
        }
    }
L_b36:
    v52 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v53 = (a3->f0x8c_32 + v52) * 0x19660d + 0x3c6ef35f;
    v54 = v53 * 0x19660d + v52;
    v55 = ((v54 >> 16) ^ v54) * 0x19660d + ((v53 >> 16) ^ v53);
    v56 = -(uint32_t)a1->f0x38_8;
    v57 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v55 >> 9) ^ (v55 >> 25)) | 0x3f800000), 0xbf800000));
    v58 = (uint32_t)v35;
    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v60 = (uint128_t)as_u32(1.0f - v57);
    v61 = v_select32x4(v_shuffle32x4((uint128_t)v56, (uint128_t)v56, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0));
    v62 = v_fmul32x4(v_fmuladd32x4(v61, v_fsub32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v59), v59), v47);
    if (a4->f0x71_8 != 1) {
        v2 = (struct s_144fbf310_1 *)(uint64_t)v56;
    } else {
        v63 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
        v64 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v63), v61, v63), v47), *(uint128_u *)(((char *)((void *)a4)) + 80));
        v65 = ((char *)((void *)a2)) + 48;
        v66 = *(uint128_t *)v65;
        local_98 = v62;
        local_88 = v66;
        local_a8 = v64;
        sub_144fbf3a0(a1->f0x4c_32, ((struct s_144fbf3a0_1 *)(a3)), ((struct s_14016e410_2 *)(a4)), &local_a8, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)));
        v67 = a1->f0x50_32;
        local_c8 = *(uint128_t *)v65;
        local_b8 = v62;
        v2 = (struct s_144fbf310_1 *)sub_144fbf310(v67, ((struct s_14013e810_0 *)(a3)), a4, &local_b8, ((uint64_t)(&local_c8)));
    }
    v68 = ((char *)((void *)a3)) + 32;
    *(uint128_t *)v68 = v_shuffle32x4(v62, *(uint128_u *)v68, 4, 5, 6, 3);
    return (uint64_t)v2;
}

struct s_144fbf310_1 *sub_144fbf310(uint32_t a1, struct s_144fbf310_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_18;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a5;
    if (a1 == 1) {
        __unknown("unlifted vcvtph2ps",   a2->f0x50_64,   &v3);
        v4 = v_fmul32x4(v3, v_shuffle32x4(v3, v3, 3, 3, 7, 7));
        v5 = (uint32_t)v4;
        v6 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)(((char *)(a3)) + 16), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a3))), v4);
    } else {
        v6 = 0;
    }
    local_18 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v6, v1), v2), *(uint128_u *)(((char *)(a3)) + 96));
    sub_144eb9130(a2, &local_18);
    return a2;
}

void sub_144fbf3a0(uint32_t a1, struct s_144fbf3a0_1 *a2, struct s_144fbf3a0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v14;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (a1 != 1) {
        if (a1 - 2 > 1) {
            v3 = 0;
        } else {
            v4 = *(uint128_t *)a3;
            v5 = a2->f0x10_32;
            v6 = *(uint128_t *)(((char *)((void *)a3)) + 16);
            v7 = a2->f0x14_32;
            v8 = *(uint128_t *)(((char *)((void *)a3)) + 32);
            v9 = a2->f0x18_32;
            v3 = v_fsub32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 48)))), v_fadd32x4(*(uint128_t *)&a2->f0x10_32, *(uint128_u *)(((char *)((void *)a3)) + 64)));
            if (a3->f0x70_8 == 1) {
                v10 = a2->f0x40_32;
                v11 = a2->f0x44_32;
                v12 = a2->f0x48_32;
                *(uint128_t *)&a2->f0x40_32 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v8, v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v6, v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4))), *(uint128_u *)&a2->f0x40_32, 0, 1, 2, 7);
            }
        }
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    }
    v13 = *(uint128_t *)a4;
    v14 = ((char *)((void *)a2)) + 32;
    v15 = *(uint128_t *)v14;
    v16 = *(uint128_t *)&a2->f0x10_32;
    v17 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v3, v13), *(uint128_u *)v1, v13), *(uint128_u *)v2), *(uint128_u *)(((char *)((void *)a3)) + 96));
    *(uint128_t *)&a2->f0x10_32 = v_shuffle32x4(v_fadd32x4(v17, v16), v16, 0, 1, 2, 7);
    *(uint128_t *)v14 = v_shuffle32x4(v_fadd32x4(v15, v17), v15, 0, 1, 2, 7);
    return;
}
