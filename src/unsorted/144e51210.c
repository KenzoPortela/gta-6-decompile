#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e51210.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140004430.h"
#include "unsorted/140004550.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/1400400b0.h"
#include "unsorted/140079d80.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14011c030.h"
#include "unsorted/140168500.h"
#include "unsorted/140440e30.h"
#include "unsorted/141e20720.h"
#include "unsorted/141f960e0.h"
#include "unsorted/142475aa0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9dcc0.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144d9efc0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dda370.h"
#include "unsorted/144e35310.h"
#include "unsorted/144e96e50.h"
#include "unsorted/144f47bd0.h"
#include "unsorted/1451407c0.h"
#include "unsorted/1455db8cc.h"

void sub_144e51210(struct class_146514960 *a1, struct s_144e51210_1 *a2, struct s_144e51210_2 *a3, uint16_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v10, v16, v17, v18, v19, v20, v26, v36, v37, v51, v54, v55, v56;
    struct s_144e51210_1 *v3;
    struct s_144e51210_33 *v4, *v9;
    uint32_t v5, v7, v21, v22, v23, v24, v25, v53, v59, v62, v63;
    uint8_t v6, v8, v60;
    void *v11, *v12, *v15, *v35;
    v256_t v13, v14, v45;
    uint16_t v27, v28, v29, v31, v32, v33, v46, v57, v61;
    struct s_140004430_0 *v30, *v34, *v47;
    uint128_t v38, v39, v40, v41, v42, v43, v44;
    struct s_14003e7a0_3 *v48, *v58;
    struct s_144e51210_38 *v49;
    int8_t v50;
    int16_t v52;
    uint8_t local_1a1;
    uint8_t local_1a0[4];
    uint32_t local_19c;
    uint8_t local_198[9];
    uint8_t local_188[64];
    uint8_t local_148[48];
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_94[84];

    v1 = (uint64_t)a1->vt->vf15;
    if (v1 != (uint64_t)class_146514850__vf15) {
        v2 = ((fn_t)v1)(a1);
        v3 = (struct s_144e51210_1 *)__clobbered_rdx;
    } else {
        v2 = a1->f0x58_32;
        v3 = a2;
    }
    if ((uint32_t)v2 > 0xfffe) {
        return;
    }
    v4 = (struct s_144e51210_33 *)a7;
    v5 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v4->f0x18_32 == 0);
    if (v4->f0x10_64 == 0) {
        v6 = 1;
    } else {
        v6 = v5;
    }
    v7 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v4->f0x1c_32 == -1);
    if (v6 != 0) {
        v8 = 1;
    } else {
        v8 = v7;
    }
    if (v8 != 0) {
        v9 = v4;
    } else {
        v9 = (void *)v4 + 16;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_144e35310(*(uint64_u *)v10, v4, v9);
    local_1a1 = (uint8_t)sub_144e51b80(a2);
    if (a3 == NULL) {
        return;
    }
    v11 = (void *)a8;
    v12 = (void *)a9;
    *(uint16_u *)local_1a0 = a4;
    v13 = *(v256_u *)v11;
    *(v256_u *)&local_d8[32] = *(v256_u *)(v11 + 32);
    *(v256_u *)local_d8 = v13;
    v14 = *(v256_u *)v12;
    *(v256_u *)&local_118[32] = *(v256_u *)(v12 + 32);
    *(v256_u *)local_118 = v14;
    v15 = (void *)(uint64_t)a1->vt;
    v16 = *(uint64_u *)(v15 + 24);
    if (v16 != (uint64_t)class_146514960__vf3) {
        ((fn_t)v16)(a1, local_d8, local_118, 0);
        v15 = (void *)(uint64_t)a1->vt;
    } else {
        class_146514960__vf3(a1, local_d8, local_118);
    }
    v17 = *(uint64_u *)(v15 + 120);
    if (v17 != (uint64_t)class_146514850__vf15) {
        v18 = (uint32_t)((fn_t)v17)(a1);
    } else {
        v18 = a1->f0x58_32;
    }
    sub_144e96e50(v18);
    v19 = (uint64_t)a1->vt->vf15;
    if (v19 != (uint64_t)class_146514850__vf15) {
        v20 = ((fn_t)v19)(a1);
    } else {
        v20 = a1->f0x58_32;
    }
    if ((uint32_t)v20 != 0 && *(uint8_t *)&g_14908f7ee == 0) {
        v21 = *(uint32_u *)(VCALL(a2, 31)(a2)   + 12);
        v22 = v21 + (uint32_t)a1->vt->vf15(a1);
        v23 = *(uint32_u *)(VCALL(a2, 31)(a2)   + 28);
        v24 = v23 + (uint32_t)a1->vt->vf15(a1);
        v25 = *(uint32_u *)(VCALL(a2, 31)(a2)   + 8);
        sub_141f960e0(v22, v24, v25, *(uint32_u *)(VCALL(a2, 31)(a2)   + 24));
    }
    if ((a1->f0x29c_8 & 0x10) != 0) {
        v26 = a1->f0x290_64;
        v27 = *(uint16_u *)&g_14908f6c4;
        if (((v27 == 0) | (v26 == 0)) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v28 = *(uint16_u *)&g_14908f6c4;
                if (v28 == 0) goto L_b20;
                v29 = v28;
                v26 = a1->f0x290_64;
            } else {
                v29 = v27;
            }
            v30 = *(ptr_u *)v10;
            sub_144da8e30(v30, v29, v26, 48);
            sub_144da8e20(v30, v29, 0);
            *(uint16_u *)((void *)v30 + ((uint64_t)((uint32_t)v29 >> 2) << 1) + 0x70c0) = 0;
        }
    }
L_b20:
    v31 = *(uint16_u *)&g_14908f6cc;
    if (v31 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v32 = *(uint16_u *)&g_14908f6cc;
            if (v32 == 0) goto L_b23;
            v33 = v32;
        } else {
            v33 = v31;
        }
        v34 = *(ptr_u *)v10;
        sub_144d9dcb0(v34, v33, sub_144e51990(v34, v33, (void *)a1 + 640, 12, 12, 0));
        *(uint16_u *)((void *)v34 + ((uint64_t)((uint32_t)v33 >> 2) << 1) + 0x6200) = 0;
    }
L_b23:
    v35 = (void *)(uint64_t)a1->vt;
    v36 = *(uint64_u *)(v35 + 32);
    if (v36 != (uint64_t)class_146514960__vf4) {
        ((fn_t)v36)(a1, local_148, 0);
        v35 = (void *)(uint64_t)a1->vt;
    } else {
        class_146514960__vf4(a1, local_148);
    }
    v37 = *(uint64_u *)(v35 + 40);
    if (v37 != (uint64_t)class_146514960__vf5) {
        ((fn_t)v37)(a1, local_188, 0);
    } else {
        class_146514960__vf5(a1, local_188);
    }
    v38 = *(uint128_t *)&local_148[16];
    v39 = *(uint128_t *)&local_148[32];
    v40 = *(uint128_t *)&local_188[48];
    v41 = v_shuffle32x4(*(uint128_t *)local_148, v38, 0, 1, 2, 4);
    v42 = *(uint128_t *)&local_188[16];
    *(v256_u *)local_94 = v_shuffle64x4(concat256_128(v_shuffle32x4(v38, v38, 1, 2, 6, 7), v41), concat256_128(v39, v41), 0, 5, 2, 6);
    *(uint32_u *)&local_94[32] = (uint32_t)(v39 >> 64);
    v43 = *(uint128_t *)local_188;
    v44 = *(uint128_t *)&local_188[32];
    *(uint128_u *)&local_94[36] = v_shuffle32x4(v_shuffle32x4(v43, v42, 0, 4, 1, 5), insert128(v40, (uint64_t)v44, 64, 64), 0, 1, 6, 4);
    v45 = zext256_32(*(uint32_u *)&local_188[56]);
    *(v256_u *)&local_94[52] = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v43, v42, 2, 6, 3, 7), v_shuffle32x4(v42, v43, 5, 1, -1, -1)), concat256_128(v44, v_shuffle32x4(v44, v40, 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 14, 15), v_shuffle32x8(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v46 = *(uint16_u *)&g_14908f6ce;
    if (v46 != 0) {
        v47 = *(ptr_u *)v10;
        sub_144d9dcb0(v47, v46, sub_144e51990(v47, v46, local_94, 84, 84, 0));
        *(uint16_u *)((void *)v47 + ((uint64_t)((uint32_t)v46 >> 2) << 1) + 0x6200) = 0;
    }
    v48 = (struct s_14003e7a0_3 *)a3->f0x18_64;
    v49 = (struct s_144e51210_38 *)a6;
    v50 = a5;
    v51 = sub_144e51960(v48);
    if ((uint8_t)v51 == 0) {
        v52 = a3->f0x34_16;
        if (v52 < 1) {
            sub_144e96e50(0);
            return;
        }
        v53 = *(uint16_u *)local_1a0;
        local_19c = v50;
        *(uint32_u *)local_1a0 = v53;
        v54 = 0;
        v55 = 34;
        for (;;) {
            if ((uint8_t)sub_144f480e0(a2, (uint32_t)v54) == 0) {
                v56 = v55 + (((uint64_t)((*(uint32_u *)((void *)a2 + ((uint64_t)((uint32_t)v54 >> 5) << 2) + 544) >> ((uint8_t)v54 & 0x1f)) & 1) << 1) + a3->f0x20_64);
                v57 = *(uint16_u *)v56;
                if (v57 != 0xffff) {
                    v58 = (struct s_14003e7a0_3 *)a3->f0x18_64;
                    if (v58 != NULL) {
                        v59 = (uint32_t)sub_144e51980(v49->f0x18_32, local_1a1);
                        sub_14003e7a0(a2, a1, *(uint32_u *)local_1a0, (void *)v58 + (uint64_t)v57 * 272, v49, local_d8, local_118, (a1->f0x5d_8 & 8) >> 3, local_19c, v59, 0);
                    }
                }
            }
            v54 = v54 + 1;
            if ((uint64_t)v52 == v54) break;
            v55 = v55 + 112;
        }
    } else {
        if (v4->f0x24_8 != 0) {
            v60 = 1;
        } else {
            v60 = (a1->f0x29d_8 & 4) >> 2;
        }
        if (v60 != 0) {
            v61 = a3->f0xd8_16;
            if (((v48 == NULL) | (v61 == 0xffff)) != 1) {
                v48 = (void *)v48 + (uint64_t)v61 * 272;
            }
            sub_144e51a50(a1);
            v62 = 0;
        } else if ((uint8_t)sub_144e51a50(a1) != 0) {
            *(ptr_u *)local_198 = a3;
            *(uint8_t *)&local_198[8] = v50;
            v62 = (uint32_t)((uint32_t)sub_144e51e70(a1, local_198) == 0) << 16;
        } else {
            v62 = 0;
        }
        v63 = (uint32_t)sub_144e51980(v49->f0x18_32, local_1a1);
        sub_14003e7a0(a2, a1, *(uint16_u *)local_1a0 | v62, v48, v49, local_d8, local_118, 1, (int32_t)v50, v63, 0);
    }
    sub_144e96e50(0);
    return;
}

int8_t sub_144e51960(struct s_144e51960_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x2c_f32 > 0.0f;
}

int32_t sub_144e51980(uint32_t a1, uint8_t a2)
{
    return a2 == 0 ? a1 : (uint32_t)(uint8_t)a1 | 0x100;
}

uint64_t sub_144e51990(void *a1, uint16_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = a5;
    v2 = a6;
    local_28 = (uint64_t)a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_14248d800;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_144e51a00(a1, a2, local_20, a4, v1, v2);
}

uint64_t sub_144e51a00(void *a1, uint16_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_28[32];

    v1 = a5;
    v2 = a6;
    *(v256_u *)local_28 = *(v256_u *)a3;
    return sub_144e51a90(a1 + 0x12780, a2, local_28, a4, v1, v2);
}

int8_t sub_144e51a50(struct class_146514960 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a1->f0x44_32 == 0xd418625e) {
        v1 = (uint64_t)a1->vt->vf15;
        if (v1 != (uint64_t)class_146514850__vf15) {
            v2 = ((fn_t)v1)(a1, class_146514850__vf15);
        } else {
            v2 = a1->f0x58_32;
        }
        v3 = (uint32_t)v2 == 0;
    } else {
        v3 = 0;
    }
    return v3;
}

uint64_t sub_144e51a90(void *a1, uint16_t a2, struct s_144e51a90_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v4, v5, v7, v8, v9;
    uint8_t v2;
    void *v3, *v6;

    v1 = a5;
    v2 = a6;
    v3 = (void *)((uint64_t)a1 + 0xfffffffffffed880);
    if (a4 == 0) {
        v4 = (uint32_t)a2 >> 2;
        v5 = (uint64_t)a1 + (v4 << 3) + 0xfffffffffffed8c0;
        if (*(uint64_u *)v5 != 0) {
            *(uint64_u *)v5 = 0;
            v6 = (void *)((uint64_t)a1 + 0xfffffffffffed8a0);
            *(uint64_u *)v6 = *(uint64_u *)v6 | ((uint64_t)1 << ((uint8_t)a2 & 3));
            sub_144d9dcb0(v3, a2, 0);
            *(uint16_u *)(a1 + (v4 << 1) - 0xc580) = 0;
            v7 = 0;
        } else {
            v7 = 0;
        }
    } else {
        v7 = sub_144d9f3e0(v3, (uint32_t)a4, 16);
        v8 = a3->f0x0_64;
        v9 = a3->f0x8_64;
        if (v8 == 0) {
            ((fn_t)v9)(v7, a4);
        } else {
            ((fn_t)v9)(v8, v7, a4);
        }
        sub_144d9dce0(a1, a2, v7, a4, v1, v2);
    }
    return v7;
}

int8_t sub_144e51b80(struct s_144e51b80_0 *a1)
{
    uint8_t v1, v2;
    struct s_144e51b80_32 *v3;
    v256_t v4, v5, v10, v11;
    uint128_t v6, v7, v8, v9;

    v1 = 1;
    if ((a1->f0x339_8 & 8) != 0) {
        return v1;
    }
    v2 = a1->f0x37d_8;
    if ((v2 & 2) != 0) {
        return v1;
    }
    if ((v2 & 8) != 0) {
        if ((a1->f0x37c_8 & 0x40) != 0 && a1->f0x1d5_8 != 1) {
            return v1;
        }
        if (ne1_256(or256(or256(*(v256_u *)((void *)a1 + 608), *(v256_u *)((void *)a1 + 544)), or256(*(v256_u *)((void *)a1 + 640), *(v256_u *)((void *)a1 + 576))), v256(0, 0, 0, 0))) {
            if (a1->f0x122_8 != 5) {
                return v1;
            }
            v3 = (struct s_144e51b80_32 *)a1->f0x148_64;
            if (v3 != NULL) {
                return (v3->f0x40_8 & 8) >> 3;
            }
            return 0;
        }
        v4 = or256(*(v256_u *)((void *)a1 + 768), *(v256_u *)((void *)a1 + 704));
        v5 = or256(*(v256_u *)((void *)a1 + 736), *(v256_u *)((void *)a1 + 672));
        v6 = trunc128_256(v5);
        v7 = extract128_256(v5, 128);
        v8 = trunc128_256(v4);
        v9 = extract128_256(v4, 128);
    } else {
        v10 = or256(*(v256_u *)((void *)a1 + 640), *(v256_u *)((void *)a1 + 576));
        v11 = or256(*(v256_u *)((void *)a1 + 608), *(v256_u *)((void *)a1 + 544));
        v6 = trunc128_256(v11);
        v7 = extract128_256(v11, 128);
        v8 = trunc128_256(v10);
        v9 = extract128_256(v10, 128);
    }
    if (ne1_256(or256(concat256_128(v7, v6), concat256_128(v9, v8)), v256(0, 0, 0, 0)) || (v2 & 4) != 0) {
        if (a1->f0x122_8 == 5) {
            v3 = (struct s_144e51b80_32 *)a1->f0x148_64;
            if (v3 == NULL) {
                return 0;
            }
            v1 = (v3->f0x40_8 & 8) >> 3;
        }
    } else {
        v3 = (struct s_144e51b80_32 *)a1->f0x148_64;
        if (v3 == NULL) {
            return 0;
        }
        v1 = (v3->f0x40_8 & 8) >> 3;
    }
    return v1;
}

uint128_t class_146514960__vf3(struct class_146514960 *self, void *a2, void *a3)
{
    uint128_t xmm0;
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11;
    uint64_t v5, v12;

    if ((self->f0x29c_8 & 1) != 0) {
        v1 = *(uint128_t *)((void *)self + 368);
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
        v4 = v_fround_rtz32x4(v_fmul32x4(v3, v1));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        v6 = v_shuffle32x4(0, *(uint128_u *)((void *)self + 336), 4, 5, 6, 3);
        v7 = v_shuffle32x4(0, *(uint128_u *)((void *)self + 352), 4, 5, 6, 3);
        *(uint128_t *)a2 = *(uint128_t *)((void *)self + 320);
        *(uint128_t *)(a2 + 16) = v6;
        *(uint128_t *)(a2 + 32) = v7;
        *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
        v8 = *(uint128_t *)((void *)self + 432);
        xmm0 = *(uint128_t *)((void *)self + 384);
        v9 = v_fround_rtz32x4(v_fmul32x4(v8, v3));
        v10 = v_shuffle32x4(0, *(uint128_u *)((void *)self + 400), 4, 5, 6, 3);
        v11 = v_shuffle32x4(0, *(uint128_u *)((void *)self + 416), 4, 5, 6, 3);
        *(uint128_t *)a3 = xmm0;
        v12 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
        *(uint128_t *)(a3 + 16) = v10;
        *(uint128_t *)(a3 + 32) = v11;
        *(uint128_t *)(a3 + 48) = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v12 << 64) | v12, 0, 1, 2, 4);
    }
    return xmm0;
}

void class_146514960__vf4(struct class_146514960 *self, void *a2)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;

    v1 = self->f0x29c_8;
    if (((((v1 & 2) == 0) | ~v1) & 1) == 0) {
        v2 = *(uint128_t *)((void *)self + 448);
        v3 = *(uint128_t *)((void *)self + 464);
        v4 = *(uint128_t *)((void *)self + 480);
        v5 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v11 = v_fmuladd32x4(v_fneg32x4(v8), v7, v_fmul32x4(v5, v6));
        v12 = v_fmuladd32x4(v_fneg32x4(v5), v10, v_fmul32x4(v7, v9));
        v13 = v_fmuladd32x4(v_fneg32x4(v9), v6, v_fmul32x4(v8, v10));
        v14 = v_shuffle32x4(v_fmul32x4(v11, v4), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rcpps(v16);
        v18 = v_shuffle32x4(v13, v11, 0, 4, 1, 5);
        v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17);
        v20 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
        v21 = v_fmul32x4(v_shuffle32x4(v18, v20, 0, 4, 1, 5), v19);
        v22 = v_fmul32x4(v_shuffle32x4(v18, v20, 2, 6, 3, 7), v19);
        v23 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v13, v11, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v19);
    } else {
        v21 = 0x3f800000;
        v22 = 0x3f80000000000000;
        v23 = u128(0x3f800000, 0x0);
    }
    *(uint128_t *)a2 = v21;
    *(uint128_t *)(a2 + 16) = v22;
    *(uint128_t *)(a2 + 32) = v23;
    return;
}

int32_t sub_144e51e70(void *a1, struct s_144e51e70_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = a2->f0x0_64;
    if (v1 == 0) {
        return 3;
    }
    if (v1 == sub_144e51ed0(a1)) {
        v2 = 3;
    } else {
        v3 = a2->f0x0_64;
        if (v3 != sub_144e51ee0(a1)) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(a2->f0x8_8 == 1) + 1;
        }
    }
    return v2;
}

uint64_t sub_144e51ed0(void *a1)
{
    return sub_144e51ef0(a1 + 24);
}

uint64_t sub_144e51ee0(void *a1)
{
    return sub_144e51fc0(a1 + 24);
}

uint64_t sub_144e51ef0(struct s_144e51ef0_0 *a1)
{
    uint32_t v1;
    uint32_t local_c;

    if (a1->f0x24_8 != 0) {
        return 0;
    }
    if (a1->f0x10_64 != 0) {
        v1 = a1->f0x20_32;
        if ((~v1 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14a92e8a8, &local_c, v1);
            if ((uint8_t)sub_144e51f40(local_c) != 0) {
                return a1->f0x10_64;
            }
        }
    }
    return 0;
}

uint64_t sub_144e51f40(uint32_t a1)
{
    struct s_144e51f40_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_144e51f40_32 *)sub_144d9eda0();
    v2 = a1 & 0xfffffff;
    if (v2 == 0xfffffff) {
        v3 = *(uint32_u *)(v1->f0x7688_64 + 0x104948) & 0x4000;
    } else {
        v4 = (uint64_t)v2 * 0x104949cd;
        v3 = ((uint32_t)1 << ((uint8_t)(v4 >> 37) & 0x1f)) & *(uint32_u *)(*(uint64_u *)((void *)v1 + (uint64_t)(v2 - (uint32_t)(v4 >> 37) * 503) * 160 + 104) + (v4 >> 42 << 2));
    }
    return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 != 0);
}

uint64_t sub_144e51fc0(struct s_144e51fc0_0 *a1)
{
    uint32_t v1;
    uint32_t local_c;

    if (a1->f0x24_8 != 0) {
        return 0;
    }
    if (a1->f0x8_64 != 0) {
        v1 = a1->f0x1c_32;
        if ((~v1 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14a92e8a8, &local_c, v1);
            if ((uint8_t)sub_144e51f40(local_c) != 0) {
                return a1->f0x8_64;
            }
        }
    }
    return 0;
}

int32_t class_146514960__vf5(struct class_146514960 *self, struct s_144e52010_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45;
    uint32_t v46;

    v1 = ~self->f0x29c_8;
    if (((((v1 & 6) != 0) | v1) & 1) == 0) {
        v2 = *(uint128_t *)((void *)self + 512);
        v3 = *(uint128_t *)((void *)self + 528);
        v4 = *(uint128_t *)((void *)self + 544);
        v5 = self->f0x268_32;
        v6 = self->f0x278_32;
        v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v13 = v_fmuladd32x4(v_fneg32x4(v10), v9, v_fmul32x4(v7, v8));
        v14 = v_fmuladd32x4(v_fneg32x4(v12), v8, v_fmul32x4(v10, v11));
        v15 = v_fmuladd32x4(v_fneg32x4(v7), v11, v_fmul32x4(v9, v12));
        v16 = self->f0x238_32;
        v17 = v_shuffle32x4(v_fmul32x4(v13, v4), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rcpps(v19);
        v21 = v_shuffle32x4(v14, v13, 0, 4, 1, 5);
        v22 = self->f0x234_32;
        v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20);
        v24 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        v25 = v_shuffle32x4(v_shuffle32x4(v14, v13, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v26 = v_shuffle32x4(v21, v24, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v21, v24, 2, 6, 3, 7);
        v28 = self->f0x230_32;
        v29 = v_fmul32x4(v26, v23);
        v30 = self->f0x244_32;
        v31 = v_fmul32x4(v25, v23);
        v32 = self->f0x240_32;
        v33 = v_fmul32x4(v27, v23);
        v34 = self->f0x248_32;
        v35 = self->f0x258_32;
        v36 = self->f0x250_32;
        v37 = v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
        v38 = self->f0x254_32;
        v39 = self->f0x260_32;
        v40 = v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        v41 = self->f0x264_32;
        v42 = self->f0x270_32;
        v43 = v_fmuladd32x4(v31, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
        v44 = self->f0x274_32;
        v45 = v_fmuladd32x4(v31, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v25, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0)))), v23)))));
        v46 = (~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v43, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v40, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v40, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(v_fadd32x4(v43, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0))) & (v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v37, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v37, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000)) & (v_fcmp_ole32x4(0, v_fadd32x4(v45, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v45, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0)), 31)) & 7) != 0;
    } else {
        v37 = 0x3f800000;
        v40 = 0x3f80000000000000;
        v43 = u128(0x3f800000, 0x0);
        v45 = 0;
        v46 = 0;
    }
    *(uint128_t *)a2 = v37;
    *(uint128_t *)&a2->f0x10_32 = v40;
    *(uint128_t *)((void *)a2 + 32) = v43;
    *(uint128_t *)((void *)a2 + 48) = v45;
    a2->f0x0_32 = (~(uint32_t)self->f0x29d_8 & 1) | ((uint32_t)v37 & 0xfffffffe);
    a2->f0x10_32 = ((uint32_t)v40 & 0xfffffffe) | v46;
    return v46;
}
