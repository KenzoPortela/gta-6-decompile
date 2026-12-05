#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c83c00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140051aa0.h"
#include "unsorted/1400ea0c0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14086aad0.h"
#include "unsorted/140a8a680.h"
#include "unsorted/140be28f0.h"
#include "unsorted/140c2b090.h"
#include "unsorted/140d7c210.h"
#include "unsorted/140e18c40.h"
#include "unsorted/140e672e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451f1f90.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/1453346f0.h"
#include "unsorted/1456cda00.h"

uint64_t sub_142c83c00(struct s_142c83c00_0 *a1)
{
    struct class_146344f50 *v1, *v2;
    uint64_t v3, v7, v14;
    struct s_142c83c00_32 *v4;
    uint32_t v5, v6, v11;
    void *v8, *v12;
    uint8_t v9;
    struct s_142c83c00_34 *v10;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57;
    float v21, v22, v34, v35;
    struct s_144f65500_0 *v58;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct class_146344f50 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = (struct class_146344f50 *)sub_144f97130(2480);
        if (v2 == NULL) {
            v3 = (uint64_t)v2;
        } else {
            v3 = ((uint64_t)(((struct class_146344f50 *)(v2))->ctor()));
        }
        a1->f0x20_64 = (uint64_t)v2;
    } else {
        v4 = (struct s_142c83c00_32 *)a1->f0x0_64;
        v5 = v1->f0xc_32;
        if (v5 != 2) {
            v3 = v5;
        } else {
            sub_142c84a10(a1);
            v1 = (struct class_146344f50 *)a1->f0x20_64;
            v3 = v1->f0xc_32;
        }
        if ((uint32_t)v3 == 1) {
            return v3;
        }
        v6 = v4->f0x9c_32;
        v3 = ((uint64_t)(sub_144d9f7c0(v6)));
        if (v3 == 0) {
            return v3;
        }
        v7 = ((uint64_t)(sub_1450bd950(v6)));
        v8 = *(ptr_u *)(v3 + 7984);
        v9 = v7 == 0;
        if (((v8 == NULL) | v9) != 0) {
            return (v7 & 0xffffffffffffff00) | v9;
        }
        v10 = (struct s_142c83c00_34 *)sub_144eda820(v6);
        if (v10 == NULL) {
            v11 = 1;
        } else {
            v11 = (v10->f0x10_8 & 0x40) == 0;
        }
        v12 = ((char *)((void *)v1)) + 48;
        v13 = sub_140a8a680(v4->f0x5c_32, v6);
        local_118 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_118, &local_148);
        sub_1451fccf0(&local_158);
        v14 = v11;
        VCALL(v8, 8)(v8, local_108, v14, 0);
        VCALL(v8, 7)(v8, &local_c8, v14);
        v15 = v_fsub32x4(*(uint128_t *)local_108, local_c8);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
        v21 = *(float_u *)(((char *)(sub_145073c10())) + 408);
        if (!(v21 > -1.0f)) {
            v22 = -1.5707964f;
        } else if (!(1.0f > v21)) {
            v22 = 1.5707964f;
        } else {
            v22 = as_f32((uint32_t)as_u128(asinf(v21)));
        }
        VCALL(v8, 7)(v8, &local_d8, v14);
        v23 = local_148;
        v24 = v_fsub32x4(v23, local_d8);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_fmuladd32x4(v24, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000))), v28, v_fneg32x4(v28)), local_158);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        sub_140e18d60();
        v34 = *(float_u *)&g_147647c60;
        v35 = (v34 - v22) / (v34 + 1.3089969f);
        v36 = (uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(1.0f, v35));
        v37 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v29), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v20), v20);
        v38 = v_shuffle32x4(v37, v37, 0, 1, -1, 5);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
        sub_144f7ac60(&local_e8);
        v44 = local_e8;
        v45 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7)), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_shuffle32x4(v44, v44, 2, 0, 5, 7)));
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = rsqrtps(v48);
        v50 = *(uint32_u *)&g_149099a64;
        v51 = *(uint32_u *)&g_149099a5c;
        v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v45));
        v53 = insert128(v13, as_u32(as_f32((uint32_t)v13) * *(float_u *)&g_149099a60), 0, 32);
        v54 = *(uint32_u *)&g_149099a58;
        v55 = v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v43);
        v56 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v52, v55), v_fmuladd32x4(v43, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fadd32x4(v23, v_shuffle32x4(v53, v53, -1, -1, 4, -1))));
        *(uint128_t *)local_108 = v56;
        *(uint128_t *)&local_108[16] = v_fadd32x4(v56, v55);
        v57 = (uint128_t)as_u32(as_f32((uint32_t)v13) * *(float_u *)&g_149099a6c);
        sub_1405f9ef0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1405f9ef0_1 *)(v12)));
        v58 = (struct s_144f65500_0 *)sub_144febb80(v12);
        local_138 = v52;
        local_128 = v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), u128(0xbf800000, 0x0));
        sub_14086bb70(v58, local_108, &local_128, &local_138);
        sub_144f65500(v58, ((void *)(a1->f0x20_64 + 1504)), 15, 0);
        v3 = sub_1453346f0(((struct s_1453346f0_0 *)(*(uint64_u *)&g_147ed0448)), ((struct class_14638d530 *)(a1->f0x20_64)));
    }
    return v3;
}

uint64_t sub_142c84070(struct s_142c84070_0 *a1)
{
    struct class_146344f50 *v1, *v2;
    uint64_t v3, v7, v13, v18, v20;
    struct s_142c84070_32 *v4;
    uint32_t v5, v6, v9, v29;
    void *v8, *v31;
    uint128_t v10, v17, v21, v22, v23, v24, v27, v28, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45;
    struct s_142c84070_34 *v11, *v12;
    float v14, v15, v25, v26;
    struct s_142c84070_35 *v16;
    struct s_142c84070_36 *v19;
    uint8_t v30;
    struct s_144f65500_0 *v46;
    uint128_t local_158;
    uint8_t local_140[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[48];
    uint8_t local_98[32];

    v1 = (struct class_146344f50 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = (struct class_146344f50 *)sub_144f97130(2480);
        if (v2 == NULL) {
            v3 = (uint64_t)v2;
        } else {
            v3 = ((uint64_t)(((struct class_146344f50 *)(v2))->ctor()));
        }
        a1->f0x18_64 = (uint64_t)v2;
    } else {
        v4 = (struct s_142c84070_32 *)a1->f0x0_64;
        v5 = v1->f0xc_32;
        if (v5 != 2) {
            v3 = v5;
        } else {
            sub_142c84490(a1);
            v1 = (struct class_146344f50 *)a1->f0x18_64;
            v3 = v1->f0xc_32;
        }
        if ((uint32_t)v3 == 1) {
            return v3;
        }
        v6 = v4->f0x9c_32;
        v3 = ((uint64_t)(sub_144d9f7c0(v6)));
        if (v3 == 0) {
            return v3;
        }
        v7 = ((uint64_t)(sub_1450bd950(v6)));
        if (v7 == 0 || *(uint64_u *)(v3 + 7984) == 0) {
            return v7;
        }
        v8 = ((char *)((void *)a1)) + 96;
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        local_158 = 0;
        *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_c8 = 0x3f800000;
        *(uint32_u *)&local_c8[20] = 0x3f800000;
        *(uint32_u *)&local_c8[40] = 0x3f800000;
        sub_1406010d0(((struct s_140600aa0_0 *)(v8)), local_d8, local_c8);
        v9 = a1->f0x12c_32;
        if (v9 == 0) {
            v10 = 0;
        } else {
            v11 = (struct s_142c84070_34 *)a1->f0x130_64;
            v12 = v11;
            v13 = 0;
            for (;;) {
                v14 = v12->f0x20_f32;
                v15 = v12->f0x24_f32;
                if ((v14 > 0.5f && 0.5f > v15) || (0.5f > v14 && v15 > 0.5f)) {
                    sub_1456cda00(((struct s_140600aa0_0 *)(v8)), v12, 0.5f, &local_c8[16], ((uint64_t)(local_c8)), ((uint64_t)(&local_c8[32])), ((uint64_t)(local_d8)), ((uint64_t)(&local_158)));
                    v10 = *(uint128_t *)(((char *)((void *)v11)) + (v13 << 6) + 48);
                    break;
                }
                v13 = v13 + 1;
                if (v9 == v13) {
                    v10 = 0;
                    break;
                }
                v12 = ((struct s_1405fcfc0_37 *)(((char *)((void *)v12)) + 64));
            }
        }
        sub_1405f3dd0(((struct s_14020bbd0_32 *)(local_140)), v4);
        v16 = (struct s_142c84070_35 *)sub_1450bd950(v4->f0x9c_32);
        if (v16 == NULL) {
            v17 = local_158;
            v18 = sub_140d7cf30(((struct s_140d7cf30_0 *)(local_140)));
        } else {
            v17 = local_158;
            v19 = (struct s_142c84070_36 *)v16->f0x2148_64;
            if (v19 == NULL) {
                v18 = sub_140d7cf30(((struct s_140d7cf30_0 *)(local_140)));
            } else {
                v20 = v19->f0x35990_64;
                if (v20 - 1 > 0xfffffffffffffffd) {
                    v18 = sub_140d7cf30(((struct s_140d7cf30_0 *)(local_140)));
                } else {
                    v18 = sub_1451f1f90(((struct s_14000cce0_39 *)(*(uint64_u *)local_140)), ((void *)(*(uint64_u *)&local_140[8])), v20);
                }
            }
        }
        if (v18 != 0) {
            local_f8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_f8, &local_128);
            v21 = *(uint128_t *)v18;
            v22 = v_fsub32x4(*(uint128_t *)(v18 + 16), v21);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            if (!(v25 > 1.1920929e-7f)) {
                v26 = 0.0f;
            } else {
                v27 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_128, v21), v22), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) / v25;
            }
            v17 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), v22, v21);
            v10 = *(uint128_t *)(v18 + 160);
        }
        v29 = movemask32x4(v_fcmp_oeq32x4(0, v17));
        v30 = ~(uint8_t)v29;
        if ((v30 & 7) == 0) {
            v3 = ((uint64_t)v29 & 0xffffffffffffff00) | v30;
        } else {
            v31 = ((char *)((void *)v1)) + 48;
            *(uint128_t *)(((char *)((void *)a1)) + 512) = v10;
            sub_144f7ac60(&local_e8);
            v32 = local_e8;
            v33 = *(uint32_u *)&g_149099a7c;
            v34 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = *(uint32_u *)&g_149099a74;
            v40 = v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v34);
            v41 = v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
            v42 = *(uint32_u *)&g_149099a70;
            v43 = v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v10);
            v44 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v41, v43), v_fneg32x4(v_fmuladd32x4(v10, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fneg32x4(v_fadd32x4(v_shuffle32x4(v40, (uint128_t)*(uint32_u *)&g_149099a78, -1, -1, 4, -1), v17)))));
            *(uint128_t *)local_98 = v44;
            *(uint128_t *)&local_98[16] = v_fadd32x4(v44, v43);
            v45 = *(uint32_u *)&g_149099a84;
            sub_1405f9ef0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1405f9ef0_1 *)(v31)));
            v46 = (struct s_144f65500_0 *)sub_144febb80(v31);
            local_118 = v41;
            local_108 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), u128(0xbf800000, 0x0));
            sub_14086bb70(v46, local_98, &local_108, &local_118);
            sub_144f65500(v46, ((void *)(a1->f0x18_64 + 1504)), 15, 0);
            v3 = sub_1453346f0(((struct s_1453346f0_0 *)(*(uint64_u *)&g_147ed0448)), ((struct class_14638d530 *)(a1->f0x18_64)));
        }
    }
    return v3;
}

void sub_142c84490(struct s_142c84490_0 *a1)
{
    struct s_142c84490_32 *v1;
    struct s_142c84490_33 *v2;
    uint16_t v3, v21;
    uint32_t v4;
    uint128_t v5, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v26, v27, v28,
        v30, v31, v32, v34, v36, v38, v39, v45, v46, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    void *v6, *v10, *v43, *v48;
    uint64_t v7;
    float v25, v29, v33, v35, v37, v40, v41, v58;
    struct s_142c84490_34 *v42;
    uint8_t v44;
    struct s_142c84490_35 *v47;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[24];

    a1->f0x50_32 = 0x7f7fffff;
    v1 = (struct s_142c84490_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c84490_33 *)sub_144febb80(((void *)(a1->f0x18_64 + 48)));
    v3 = v2->f0x1a_16;
    if (v3 == 0) {
        v4 = 0x7f7fffff;
        v5 = 0;
    } else {
        v6 = (void *)v2->f0x0_64;
        local_138 = 0;
        local_128 = 0;
        v7 = 0;
        v8 = 0xbf800000;
        v9 = 0xbf800000;
        do {
            v10 = ((char *)(v6)) + v7;
            if (*(uint32_u *)(((char *)(v10)) + 32) == 0) goto continue_b21;
            v11 = *(uint128_t *)(((char *)((void *)v2)) + 48);
            v12 = *(uint128_t *)(((char *)((void *)v2)) + 96);
            v13 = *(uint32_u *)(((char *)(v10)) + 44);
            v14 = *(uint32_u *)(((char *)(v10)) + 52);
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = *(uint128_t *)(((char *)((void *)v2)) + 64);
            v17 = *(uint128_t *)(((char *)((void *)v2)) + 80);
            v18 = *(uint32_u *)(((char *)(v10)) + 56);
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = *(uint32_u *)(((char *)(v10)) + 48);
            v21 = *(uint16_u *)(((char *)(v10)) + 62);
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v10)) + 60),   &v22);
            local_118 = v15;
            v23 = (uint32_t)v22;
            v24 = v_fmuladd32x4(v17, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v15, v16, v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12)));
            v25 = as_f32((uint32_t)sub_140e67d20(v1)) + 0.5f;
            if (!(as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)) > v25)) goto continue_b21;
            __unknown("unlifted vcvtph2ps",   v21,   &v26);
            v27 = (uint32_t)v26;
            v28 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v17, v_fmuladd32x4(v19, v16, v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v11, v12)));
            if (!(as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) > v25)) goto continue_b21;
            if (!f32_lessgreater(as_f32((uint32_t)v8), -1.0f) && !f32_unordered(as_f32((uint32_t)v8), -1.0f)) {
                if (!f32_lessgreater(as_f32((uint32_t)v9), -1.0f) && !f32_unordered(as_f32((uint32_t)v9), -1.0f)) {
                    v8 = local_118;
                    local_128 = v28;
                    local_138 = v24;
                    v9 = v19;
                    goto continue_b21;
                }
            }
            v29 = as_f32((uint32_t)v19) - as_f32((uint32_t)v9);
            v30 = local_118;
            v31 = insert128(v19, as_u32(v29), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(insert128(v31, as_u32(f32_max_x86(as_f32((uint32_t)v31), v29)), 0, 32), 0x358637bd) & (uint32_t)v_fcmp_olt32x4(v9, v19)) & 1) != 0) {
                v9 = v19;
                v32 = v28;
            } else {
                v32 = local_128;
            }
            v33 = as_f32((uint32_t)v30) - as_f32((uint32_t)v9);
            local_128 = v24;
            v34 = insert128(v30, as_u32(v33), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v9, v30) & (uint32_t)v_fcmp_ugt32x4(insert128(v34, as_u32(f32_max_x86(as_f32((uint32_t)v34), v33)), 0, 32), 0x358637bd)) & 1) != 0) {
                v9 = v30;
            } else {
                local_128 = v32;
            }
            v35 = as_f32((uint32_t)v19) - as_f32((uint32_t)v8);
            v36 = insert128(v19, as_u32(v35), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (((uint8_t)v_fcmp_ugt32x4(insert128(v36, as_u32(f32_max_x86(as_f32((uint32_t)v36), v35)), 0, 32), 0x358637bd) & (uint8_t)v_fcmp_olt32x4(v19, v8) & 1) == 0) {
                v19 = v8;
                v28 = local_138;
            }
            if (as_f32((uint32_t)v19) > as_f32((uint32_t)v30)) {
                v37 = as_f32((uint32_t)v30) - as_f32((uint32_t)v19);
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v30, as_u32(v37), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v37))) {
                    local_138 = v24;
                    v8 = v30;
                    goto continue_b21;
                }
            }
            local_138 = v28;
            v8 = v19;
        continue_b21:
            v7 = v7 + 64;
        } while ((uint32_t)v3 << 6 != v7);
        if (as_f32((uint32_t)v9) >= 1.0f || 0.0f >= as_f32((uint32_t)v8)) {
            v4 = 0x7f7fffff;
            v5 = local_138;
        } else {
            v5 = local_138;
            v38 = v_fsub32x4(local_128, v5);
            v39 = v_fmul32x4(v38, v38);
            v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
            v41 = as_f32(rsqrtss(as_u32(v40)));
            v4 = (uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40);
        }
    }
    a1->f0x50_32 = v4;
    sub_1405f3dd0(((struct s_14020bbd0_32 *)(local_f0)), v1);
    v42 = (struct s_142c84490_34 *)sub_1450bd950(v1->f0x9c_32);
    if (v42 == NULL) {
        v43 = NULL;
    } else {
        v43 = (void *)v42->f0x2148_64;
    }
    v44 = a1->f0x1f6_8;
    a1->f0x1f6_8 = 0;
    v45 = *(uint128_t *)(((char *)((void *)a1)) + 512);
    if ((uint32_t)sub_1407002f0(v1) == 2) {
        v46 = *(uint128_t *)(((char *)(v43)) + 0x35a10);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, 0)) & 7) != 0) {
            v45 = v46;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
        v47 = (struct s_142c84490_35 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v47 != NULL) {
            v48 = (void *)v47->f0x1f30_64;
            if (v48 != NULL) {
                VCALL(v48, 14)(v48, &local_108);
                v49 = local_108;
                v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v51 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v49), v5);
                v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = rsqrtps(v54);
                v56 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v51, v45), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55)), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
                a1->f0x1f6_8 = v44 != 0 ? (uint32_t)(0.05f > v58) : (uint32_t)(0.0f > v58);
            }
        }
    }
    return;
}

struct class_14651d140 *class_14651d140::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14651d140_vtbl *)((void *)&g_14651d140));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14651d140::vf1()
{
    this->f0xc_32 = 2;
    return;
}

void sub_142c84a10(struct s_142c84a10_0 *a1)
{
    struct s_140e67d20_0 *v1;
    struct s_142c84a10_32 *v2;
    uint16_t v3, v15;
    void *v4, *v7;
    uint64_t v5, v11;
    uint128_t v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v19, v20, v22, v23, v24, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35;
    float v21, v25, v36, v37;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    a1->f0x4c_32 = 0x7f7fffff;
    v1 = (struct s_140e67d20_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c84a10_32 *)sub_144febb80(((void *)(a1->f0x20_64 + 48)));
    v3 = v2->f0x1a_16;
    if (v3 == 0) {
        a1->f0x4c_32 = 0x7f7fffff;
        return;
    }
    v4 = (void *)v2->f0x0_64;
    local_108 = 0;
    v5 = 0;
    v6 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    do {
        v7 = ((char *)(v4)) + v5;
        if (*(uint32_u *)(((char *)(v7)) + 32) == 0) goto continue_b13;
        v8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
        v9 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        v10 = *(uint32_u *)(((char *)(v7)) + 44);
        v11 = *(uint64_u *)(((char *)(v7)) + 52);
        v12 = *(uint128_t *)(((char *)((void *)v2)) + 64);
        v13 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v14 = *(uint32_u *)(((char *)(v7)) + 48);
        v15 = *(uint16_u *)(((char *)(v7)) + 62);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v7)) + 60),   &v16);
        v17 = (uint32_t)v11;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = (uint32_t)v16;
        v20 = v_fmuladd32x4(v13, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v18, v12, v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9)));
        v21 = as_f32((uint32_t)sub_140e67d20(v1)) + 0.5f;
        if (as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2)) > v21) {
            __unknown("unlifted vcvtph2ps",   v15,   &v22);
            v23 = (uint32_t)v22;
            v24 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v13, v_fmuladd32x4(v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 1, 1, 5, 5), v12, v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v8, v9)));
            if (!(as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)) > v21)) goto continue_b13;
            v25 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
            if (v25 == -1.0f) {
                if (!f32_lessgreater(as_f32((uint32_t)v6), -1.0f) && !f32_unordered(as_f32((uint32_t)v6), -1.0f)) {
                    local_108 = v24;
                    v6 = v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 1, 0, 6, 7);
                    goto continue_b13;
                }
            }
            v26 = v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 1, 1, 3, 3);
            v27 = v_fsub32x4(v26, v6);
            v28 = v_fcmp_ugt32x4(v_fmax_x86_32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27), u128(0x358637bd358637bd, 0x358637bd358637bd)) & v_fcmp_olt32x4(v_shuffle32x4(v6, (uint128_t)v11, 0, 5, -1, -1), v_shuffle32x4(v26, v6, 0, 5, 2, 3));
            v29 = v_select32x4(v28, v26, v6);
            v30 = (uint32_t)v28;
            v31 = v_fsub32x4(v18, v29);
            v32 = v_fcmp_olt32x4(v_shuffle32x4(v29, (uint128_t)v11, 0, 4, -1, -1), v_shuffle32x4((uint128_t)v11, v29, 0, 5, 2, 3)) & v_fcmp_ugt32x4(v_fmax_x86_32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31), u128(0x358637bd358637bd, 0x358637bd358637bd));
            v33 = (uint32_t)v32;
            local_108 = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v20, v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v24, local_108));
            v6 = v_select32x4(v32, v18, v29);
        }
    continue_b13:
        v5 = v5 + 64;
    } while ((uint32_t)v3 << 6 != v5);
    if (!(as_f32((uint32_t)v6) >= 1.0f)) {
        if (!(0.0f >= as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)))) {
            local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_f8, &local_e8);
            v34 = v_fsub32x4(local_108, local_e8);
            v35 = v_fmul32x4(v34, v34);
            v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            v37 = as_f32(rsqrtss(as_u32(v36)));
            a1->f0x4c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v36), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            return;
        }
    }
    a1->f0x4c_32 = 0x7f7fffff;
    return;
}
