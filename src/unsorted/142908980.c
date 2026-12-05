#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142908980.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140006b10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14011f640.h"
#include "unsorted/140274750.h"
#include "unsorted/140633770.h"
#include "unsorted/140862790.h"
#include "unsorted/1414a06c0.h"
#include "unsorted/1415f0d80.h"
#include "unsorted/141e09be0.h"
#include "unsorted/142493550.h"
#include "unsorted/142906b90.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/14513f9b0.h"
#include "unsorted/14517acc0.h"
#include "unsorted/1453b60f0.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"

void sub_142908980(struct s_142908980_0 *a1, uint64_t a2, struct s_142908980_2 *a3)
{
    uint64_t v1, v6, v12, v14, v15, v18, v20, v21, v24, v25, v27, v30, v32, v33;
    struct s_1453b60f0_3 *v2;
    void *v3, *v11, *v31, *v34, *v38;
    struct s_142908980_34 *v4;
    struct s_142908980_35 *v5;
    float v7, v42, v43;
    uint16_t v8, v10, v17, v22, v26, v29;
    struct s_140006b10_0 *v9;
    struct s_142908980_40 *v13, *v19, *v23;
    struct s_142908980_42 *v16;
    uint8_t v28;
    uint32_t v35;
    uint128_t v36, v37;
    struct s_142908980_45 *v39;
    struct s_142908980_46 *v40;
    struct s_142908980_47 *v41, *v45, *v47;
    struct s_142908980_50 *v44;
    struct s_142908980_52 *v46;
    uint64_t local_98;
    uint8_t local_90[6];
    uint8_t local_88[48];
    uint128_t local_58;

    if (a3->f0x28_16 == 0) {
        return;
    }
    if ((uint8_t)sub_140633770() == 0) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)&g_149188c38;
    }
    if ((uint8_t)sub_140633770() == 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)&g_1487598d0;
    }
    if (((v2 == NULL) | (v1 == 0)) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(ptr_u *)v3;
    *(uint64_u *)local_88 = v1;
    sub_1453b60f0(v4->f0x12a8_64, 1, local_88, v2, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_142908980_35 *)v4->f0x12a8_64;
    local_98 = (uint64_t)&v4->f0x12a8_64;
    if (v5->f0x1237d_8 != 4) {
        v5->f0x1237d_8 = 4;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123fd_8 != 4) << 18) | (v5->f0x12520_64 & 0xfffffffffffbffff);
    }
    v6 = a3->f0x0_64;
    *(ptr_u *)&local_88[40] = v2;
    *(uint64_u *)local_88 = v6;
    *(uint64_u *)&local_88[8] = a3->f0x8_64;
    v7 = a3->f0x10_f32;
    *(float_u *)&local_88[20] = f32_max_x86(a3->f0x14_f32, 0.0001f) + v7;
    *(float_u *)&local_88[16] = v7;
    *(float_u *)&local_88[24] = a3->f0x18_f32 * 0.5f;
    *(uint32_u *)&local_88[28] = a3->f0x1c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint16_u *)&g_14765a0bc;
    *(uint64_u *)&local_88[32] = v1;
    if (v8 != 0) {
        v9 = *(ptr_u *)local_98;
        sub_144da8e20(v9, v8, sub_144e3d460(v9, v8, local_88, 32));
        *(uint16_u *)((void *)v9 + ((uint64_t)((uint32_t)v8 >> 2) << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_14765a0c0;
    v11 = (void *)local_98;
    if (a1 == NULL) {
        v12 = 0;
    } else {
        v12 = *(uint64_u *)(a1->f0x8_64 + 40);
    }
    if (v10 != 0) {
        v13 = *(ptr_u *)v11;
        v14 = (uint32_t)v10 >> 2;
        v15 = (uint64_t)v13 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v12) {
            *(uint64_u *)v15 = v12;
            v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v13, v10, 0);
            *(uint16_u *)((void *)v13 + (v14 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(ptr_u *)&g_14765a110;
    v17 = *(uint16_u *)&g_14765a0c2;
    if (v16 == NULL) {
        v18 = 0;
    } else {
        v18 = v16->f0x28_64;
    }
    if (v17 != 0) {
        v19 = *(ptr_u *)v11;
        v20 = (uint32_t)v17 >> 2;
        v21 = (uint64_t)v19 + (v20 << 3) + 64;
        if (*(uint64_u *)v21 != v18) {
            *(uint64_u *)v21 = v18;
            v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v19, v17, 0);
            *(uint16_u *)((void *)v19 + (v20 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint16_u *)&g_14765a0c4;
    if (v22 != 0) {
        v23 = *(ptr_u *)v11;
        v24 = (uint32_t)v22 >> 2;
        v25 = (uint64_t)v23 + (v24 << 3) + 64;
        if (*(uint64_u *)v25 != a2) {
            *(uint64_u *)v25 = a2;
            v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(v23, v22, 0);
            *(uint16_u *)((void *)v23 + (v24 << 1) + 0x6200) = 0;
        }
    }
    v26 = a3->f0x28_16;
    if (v26 != 0) {
        v27 = 0;
        v28 = 0;
        v29 = v26;
        do {
            v30 = a3->f0x20_64 + v27 * 48;
            v31 = (void *)(v30 + 40);
            if (*(uint16_u *)v31 == 0) goto continue_b45;
            v32 = 0;
            v33 = 0;
            do {
                v34 = (void *)(*(uint64_u *)(v30 + 32) + v32);
                if (v28 == 0) {
                    sub_142908ef0();
                    v28 = 1;
                }
                v35 = *(uint32_u *)(v30 + 24);
                v36 = *(uint32_u *)(v30 + 20);
                v37 = *(uint32_u *)(v30 + 16);
                local_58 = *(uint128_t *)v30;
                sub_142909200(v34, &local_58, v37, v36, v35, v28);
                v28 = v28 + 1;
                v33 = v33 + 1;
                v32 = v32 + 240;
            } while (v33 < *(uint16_u *)v31);
            v29 = a3->f0x28_16;
        continue_b45:
            v27 = v27 + 1;
        } while (v27 < v29);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = (void *)local_98;
    v39 = *(ptr_u *)&local_88[40];
    v40 = *(ptr_u *)&local_88[32];
    v41 = *(ptr_u *)v38;
    v42 = v41->f0x12370_f32;
    if (v42 == 0.0f) {
        v43 = v41->f0x12374_f32;
        if (v43 == 1.0f) goto L_b53;
    }
    v41->f0x12370_64 = 0x3f80000000000000;
    v41->f0x12523_8 = v41->f0x12523_8 | 0x40;
L_b53:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v41 = *(ptr_u *)v38;
    }
    if (v41->f0x1237c_8 == 1) {
        v41->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = (struct s_142908980_50 *)v40->f0x8_64;
    if ((uint16_t)(v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v45 = *(ptr_u *)v38;
        *(uint16_u *)&local_90[4] = v40->f0x1c_16;
        *(uint32_u *)local_90 = v40->f0x18_32;
        v45->f0x121a4_8 = 1;
        sub_144dbce00(v45, 0, v44, local_90, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v46 = (struct s_142908980_52 *)v39->f0x8_64;
    if ((uint16_t)((uint32_t)v46->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v47 = *(ptr_u *)v38;
        *(uint16_u *)&local_90[4] = v39->f0x1c_16;
        *(uint32_u *)local_90 = v39->f0x18_32;
        v47->f0x121a4_8 = 1;
        sub_144dbce00(v47, 0, v46, local_90, 259);
    }
    return;
}

void sub_142908ef0(void)
{
    struct s_1454793f0_0 *v1;
    uint8_t v2, v9, v10;
    void *v3, *v6;
    uint64_t v4, v11, v12, v14, v15, v17, v18;
    struct s_142908ef0_35 *v5, *v7;
    struct s_142908ef0_38 *v8;
    uint16_t v13, v19;
    uint32_t v16;

    sub_142494a40(*(uint64_u *)&g_14765a130);
    v1 = *(ptr_u *)&g_14765a0b0;
    v2 = *(uint8_t *)&g_14765a0b8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_1454793f0(v1, *(uint64_u *)v4, v2, 0);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v4;
    if (v5->f0x12320_64 != 0) {
        v5->f0x12320_64 = 0;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x80;
    }
    if (v5->f0x12530_32 != 0) {
        *(v256_t *)((void *)v5 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12618) = v256(0, 0, 0, 0);
        v5->f0x12523_8 = v5->f0x12523_8 | 0x20;
    }
    v5->f0x12530_32 = 0;
    sub_14517acc0(v5, 3, 0);
    if ((*(uint32_u *)v5->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v5) != 0) {
            v6 = (void *)v5->f0x12198_64;
            while ((*(uint32_u *)v6 & 0xe000000) != 0x2000000) {
                sub_140037a50(v6, 0, 1);
            }
            sub_140056cb0(v5, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)v4;
    v8 = (struct s_142908ef0_38 *)v7->f0x12748_64;
    if (v8 == NULL) {
        v7->f0x12748_64 = 0;
        sub_142494a60(); return;
    }
    v9 = v8->f0xa_8;
    if ((v9 & 0xf) == 0) {
        v7->f0x12748_64 = 0;
        sub_142494a60(); return;
    }
    if ((v9 & 1) != 0) {
        v10 = v7->f0x12750_8;
        if (v7->f0x1236c_8 != v10) {
            v7->f0x1236c_8 = v10;
            v11 = v7->f0x12520_64;
            if (v7->f0x123ec_8 == v10) {
                v12 = v11 & 0xfffffffffff7ffff;
            } else {
                v12 = v11 | 0x80000;
            }
            v7->f0x12520_64 = v12;
        }
    }
    if ((v9 & 2) != 0) {
        v13 = v7->f0x12752_16;
        if (v7->f0x1236e_16 != v13) {
            v7->f0x1236e_16 = v13;
            v14 = v7->f0x12520_64;
            if (v7->f0x123ee_16 == v13) {
                v15 = v14 & 0xffffffffffefffff;
            } else {
                v15 = v14 | 0x100000;
            }
            v7->f0x12520_64 = v15;
        }
    }
    if ((v9 & 8) != 0) {
        v16 = v7->f0x12758_32;
        if (v7->f0x12368_32 != v16) {
            v7->f0x12368_32 = v16;
            v17 = v7->f0x12520_64;
            if (v7->f0x123e8_32 == v16) {
                v18 = v17 & 0xfffffffffdffffff;
            } else {
                v18 = v17 | 0x2000000;
            }
            v7->f0x12520_64 = v18;
        }
    }
    if ((v9 & 4) != 0) {
        v19 = v7->f0x12754_16;
        if (v7->f0x12378_16 != v19) {
            v7->f0x12378_16 = v19;
            v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
        }
    }
    v7->f0x12748_64 = 0;
    sub_142494a60(); return;
}

void sub_142909200(struct s_142909200_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v47, v81;
    uint8_t v2, v6, v7, v11, v18, v40, v41, v52, v56, v74, v75;
    uint128_t v3, v4, v5, v14;
    uint16_t v8, v44, v50, v78, v84;
    uint64_t v9, v13, v16, v21, v24, v29, v35, v42, v43, v45, v46, v48, v49, v59, v64, v69, v76, v77,
        v79, v80, v82, v83;
    struct s_142909200_32 *v10, *v12, *v23, *v28, *v34, *v38, *v53, *v58, *v63, *v68, *v72;
    float v15;
    struct s_1454793f0_0 *v17;
    void *v19, *v20, *v26, *v31, *v32, *v37, *v54, *v61, *v66, *v71;
    struct s_142909200_41 *v22, *v27, *v33, *v57, *v62, *v67;
    struct s_142909200_43 *v25, *v30, *v36, *v60, *v65, *v70;
    struct s_142909200_54 *v39, *v73;
    struct s_1454793f0_0 *v51;
    struct s_1454793f0_0 *v55;
    uint8_t local_b8[97];

    v1 = a5;
    v2 = 1;
    *(uint128_t *)local_b8 = *(uint128_t *)a2;
    v3 = *(uint128_t *)((void *)a1 + 112);
    *(uint64_u *)&local_b8[16] = v3;
    *(uint32_u *)&local_b8[24] = (uint32_t)(v3 >> 64);
    *(uint32_u *)&local_b8[28] = 0x3f800000;
    v4 = *(uint128_t *)((void *)a1 + 176);
    *(uint64_u *)&local_b8[32] = v4;
    *(uint32_u *)&local_b8[40] = (uint32_t)(v4 >> 64);
    *(uint32_u *)&local_b8[44] = 0x3f800000;
    v5 = *(uint128_t *)((void *)a1 + 192);
    *(uint64_u *)&local_b8[48] = v5;
    *(uint32_u *)&local_b8[56] = (uint32_t)(v5 >> 64);
    *(uint32_u *)&local_b8[60] = a1->f0xd0_32;
    *(uint32_u *)&local_b8[64] = a1->f0xe0_32;
    *(uint32_u *)&local_b8[68] = a1->f0xe8_32;
    *(float_u *)&local_b8[72] = a3;
    *(float_u *)&local_b8[76] = a4;
    *(uint32_u *)&local_b8[80] = v1;
    v6 = a1->f0xe4_8;
    v7 = a1->f0xec_8;
    if (v6 == 0 && (v7 & 1) == 0) {
        v2 = a1->f0xed_8;
    }
    *(uint8_t *)&local_b8[84] = v2;
    *(uint8_t *)&local_b8[88] = v6;
    *(uint8_t *)&local_b8[92] = v7;
    *(uint8_t *)&local_b8[96] = a1->f0xed_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint16_u *)&g_14765a0be;
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v8 != 0) {
        v10 = *(ptr_u *)v9;
        sub_144da8e20(v10, v8, sub_144e3d460(v10, v8, local_b8, 112));
        *(uint16_u *)((void *)v10 + ((uint64_t)((uint32_t)v8 >> 2) << 1) + 0x70c0) = 0;
    }
    v11 = a6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)v9;
    if (v12->f0x12368_32 != v11) {
        v12->f0x12368_32 = v11;
        v12->f0x12520_64 = ((uint32_t)(v12->f0x123e8_32 != v11) << 25) | (v12->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(ptr_u *)v9;
    }
    v13 = a1->f0xd4_64;
    v14 = v_fcmp_une32x4((uint128_t)v12->f0x12370_64, (uint128_t)v13);
    if ((v_shuffle32x4(v14, v14, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v15 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 1, 1, 3, 3));
        if (!(1.0f >= v15)) {
            v16 = 0x3f80000000000000;
        } else if (!(as_f32((uint32_t)v13) >= 0.0f)) {
            v16 = 0x3f80000000000000;
        } else if (!(v15 > as_f32((uint32_t)v13))) {
            v16 = 0x3f80000000000000;
        } else {
            v16 = v13;
        }
        v12->f0x12370_64 = v16;
        v12->f0x12523_8 = v12->f0x12523_8 | 0x40;
    }
    sub_142494a40(*(uint64_u *)&g_14765a118);
    v17 = *(ptr_u *)&g_14765a0b0;
    v18 = *(uint8_t *)&g_14765a0b9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = (void *)a1 + 64;
    sub_1454793f0(v17, *(uint64_u *)v9, v18, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = (void *)*(uint64_t __seg_gs *)0x58;
    v21 = *(uint64_u *)v20 + 4792;
    sub_14513f9b0(*(uint64_u *)v21, v19);
    if (*(uint8_t *)(*(uint64_u *)(v20 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(ptr_u *)&g_14765a0e0;
    v23 = *(ptr_u *)v9;
    v24 = (uint32_t)v22->f0xc_16 & 0xfff;
    if (v23->f0x12420_64 != (uint64_t)v22 || v23->f0x12538_64 != v24) {
        v23->f0x12420_64 = (uint64_t)v22;
        v23->f0x12538_64 = v24;
        v23->f0x12523_8 = v23->f0x12523_8 | 0x20;
    }
    v23->f0x12530_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v23 = *(ptr_u *)v9;
    }
    v25 = *(ptr_u *)&g_14765a0f8;
    if (v23->f0x12638_64 != (uint64_t)v25) {
        v23->f0x12638_64 = (uint64_t)v25;
        v23->f0x12523_8 = v23->f0x12523_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)&g_14765a0f8;
        v23 = *(ptr_u *)v9;
    }
    sub_140274750(v23, v25->f0x8_32, 0, 0);
    if ((*(uint32_u *)v23->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v23) != 0) {
            v26 = (void *)v23->f0x12198_64;
            while ((*(uint32_u *)v26 & 0xe000000) != 0x2000000) {
                sub_140037a50(v26, 0, 1);
            }
            sub_140056cb0(v23, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14513f9b0(*(uint64_u *)v21, a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(ptr_u *)&g_14765a0e8;
    v28 = *(ptr_u *)v9;
    v29 = (uint32_t)v27->f0xc_16 & 0xfff;
    if (v28->f0x12420_64 != (uint64_t)v27 || v28->f0x12538_64 != v29) {
        v28->f0x12420_64 = (uint64_t)v27;
        v28->f0x12538_64 = v29;
        v28->f0x12523_8 = v28->f0x12523_8 | 0x20;
    }
    v28->f0x12530_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = *(ptr_u *)v9;
    }
    v30 = *(ptr_u *)&g_14765a100;
    if (v28->f0x12638_64 != (uint64_t)v30) {
        v28->f0x12638_64 = (uint64_t)v30;
        v28->f0x12523_8 = v28->f0x12523_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v30 = *(ptr_u *)&g_14765a100;
        v28 = *(ptr_u *)v9;
    }
    sub_140274750(v28, v30->f0x8_32, 0, 0);
    if ((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v28) != 0) {
            v31 = (void *)v28->f0x12198_64;
            while ((*(uint32_u *)v31 & 0xe000000) != 0x2000000) {
                sub_140037a50(v31, 0, 1);
            }
            sub_140056cb0(v28, __noarg, __noarg);
        }
    }
    v32 = (void *)a1 + 128;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14513f9b0(*(uint64_u *)v21, v32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(ptr_u *)&g_14765a0f0;
    v34 = *(ptr_u *)v9;
    v35 = (uint32_t)v33->f0xc_16 & 0xfff;
    if (v34->f0x12420_64 != (uint64_t)v33 || v34->f0x12538_64 != v35) {
        v34->f0x12420_64 = (uint64_t)v33;
        v34->f0x12538_64 = v35;
        v34->f0x12523_8 = v34->f0x12523_8 | 0x20;
    }
    v34->f0x12530_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v34 = *(ptr_u *)v9;
    }
    v36 = *(ptr_u *)&g_14765a108;
    if (v34->f0x12638_64 != (uint64_t)v36) {
        v34->f0x12638_64 = (uint64_t)v36;
        v34->f0x12523_8 = v34->f0x12523_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v36 = *(ptr_u *)&g_14765a108;
        v34 = *(ptr_u *)v9;
    }
    sub_140274750(v34, v36->f0x8_32, 0, 0);
    if ((*(uint32_u *)v34->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v34) != 0) {
            v37 = (void *)v34->f0x12198_64;
            while ((*(uint32_u *)v37 & 0xe000000) != 0x2000000) {
                sub_140037a50(v37, 0, 1);
            }
            sub_140056cb0(v34, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = *(ptr_u *)v9;
    v39 = (struct s_142909200_54 *)v38->f0x12748_64;
    if (v39 != NULL) {
        v40 = v39->f0xa_8;
        if ((v40 & 0xf) != 0) {
            if ((v40 & 1) != 0) {
                v41 = v38->f0x12750_8;
                if (v38->f0x1236c_8 != v41) {
                    v38->f0x1236c_8 = v41;
                    v42 = v38->f0x12520_64;
                    if (v38->f0x123ec_8 == v41) {
                        v43 = v42 & 0xfffffffffff7ffff;
                    } else {
                        v43 = v42 | 0x80000;
                    }
                    v38->f0x12520_64 = v43;
                }
            }
            if ((v40 & 2) != 0) {
                v44 = v38->f0x12752_16;
                if (v38->f0x1236e_16 != v44) {
                    v38->f0x1236e_16 = v44;
                    v45 = v38->f0x12520_64;
                    if (v38->f0x123ee_16 == v44) {
                        v46 = v45 & 0xffffffffffefffff;
                    } else {
                        v46 = v45 | 0x100000;
                    }
                    v38->f0x12520_64 = v46;
                }
            }
            if ((v40 & 8) != 0) {
                v47 = v38->f0x12758_32;
                if (v38->f0x12368_32 != v47) {
                    v38->f0x12368_32 = v47;
                    v48 = v38->f0x12520_64;
                    if (v38->f0x123e8_32 == v47) {
                        v49 = v48 & 0xfffffffffdffffff;
                    } else {
                        v49 = v48 | 0x2000000;
                    }
                    v38->f0x12520_64 = v49;
                }
            }
            if ((v40 & 4) != 0) {
                v50 = v38->f0x12754_16;
                if (v38->f0x12378_16 != v50) {
                    v38->f0x12378_16 = v50;
                    v38->f0x12522_8 = v38->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v38->f0x12748_64 = 0;
    sub_142494a60();
    if (a1->f0xdc_8 != 0) {
        sub_142494a40(*(uint64_u *)&g_14765a128);
        v51 = *(ptr_u *)&g_14765a0b0;
        v52 = *(uint8_t *)&g_14765a0bb;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1454793f0(v51, *(uint64_u *)v9, v52, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v53 = *(ptr_u *)v9;
        if (v53->f0x12320_64 != 0) {
            v53->f0x12320_64 = 0;
            v53->f0x12522_8 = v53->f0x12522_8 | 0x80;
        }
        if (v53->f0x12530_32 != 0) {
            *(v256_t *)((void *)v53 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v53 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v53 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v53 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v53 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v53 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v53 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)&v53->f0x12420_64 = v256(0, 0, 0, 0);
            *(v256_u *)&v53->f0x12538_64 = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v53 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v53 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v53 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v53 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v53 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v53 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v53 + 0x12618) = v256(0, 0, 0, 0);
            v53->f0x12523_8 = v53->f0x12523_8 | 0x20;
        }
        v53->f0x12530_32 = 0;
        sub_14517acc0(v53, 3, 0);
        if ((*(uint32_u *)v53->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v53) != 0) {
                v54 = (void *)v53->f0x12198_64;
                while ((*(uint32_u *)v54 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v54, 0, 1);
                }
                sub_140056cb0(v53, __noarg, __noarg);
            }
        }
    } else {
        sub_142494a40(*(uint64_u *)&g_14765a120);
        v55 = *(ptr_u *)&g_14765a0b0;
        v56 = *(uint8_t *)&g_14765a0ba;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1454793f0(v55, *(uint64_u *)v9, v56, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14513f9b0(*(uint64_u *)v21, v19);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v57 = *(ptr_u *)&g_14765a0e0;
        v58 = *(ptr_u *)v9;
        v59 = (uint32_t)v57->f0xc_16 & 0xfff;
        if (v58->f0x12420_64 != (uint64_t)v57 || v58->f0x12538_64 != v59) {
            v58->f0x12420_64 = (uint64_t)v57;
            v58->f0x12538_64 = v59;
            v58->f0x12523_8 = v58->f0x12523_8 | 0x20;
        }
        v58->f0x12530_32 = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v58 = *(ptr_u *)v9;
        }
        v60 = *(ptr_u *)&g_14765a0f8;
        if (v58->f0x12638_64 != (uint64_t)v60) {
            v58->f0x12638_64 = (uint64_t)v60;
            v58->f0x12523_8 = v58->f0x12523_8 | 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v60 = *(ptr_u *)&g_14765a0f8;
            v58 = *(ptr_u *)v9;
        }
        sub_140274750(v58, v60->f0x8_32, 0, 0);
        if ((*(uint32_u *)v58->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v58) != 0) {
                v61 = (void *)v58->f0x12198_64;
                while ((*(uint32_u *)v61 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v61, 0, 1);
                }
                sub_140056cb0(v58, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14513f9b0(*(uint64_u *)v21, a1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v62 = *(ptr_u *)&g_14765a0e8;
        v63 = *(ptr_u *)v9;
        v64 = (uint32_t)v62->f0xc_16 & 0xfff;
        if (v63->f0x12420_64 != (uint64_t)v62 || v63->f0x12538_64 != v64) {
            v63->f0x12420_64 = (uint64_t)v62;
            v63->f0x12538_64 = v64;
            v63->f0x12523_8 = v63->f0x12523_8 | 0x20;
        }
        v63->f0x12530_32 = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v63 = *(ptr_u *)v9;
        }
        v65 = *(ptr_u *)&g_14765a100;
        if (v63->f0x12638_64 != (uint64_t)v65) {
            v63->f0x12638_64 = (uint64_t)v65;
            v63->f0x12523_8 = v63->f0x12523_8 | 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v65 = *(ptr_u *)&g_14765a100;
            v63 = *(ptr_u *)v9;
        }
        sub_140274750(v63, v65->f0x8_32, 0, 0);
        if ((*(uint32_u *)v63->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v63) != 0) {
                v66 = (void *)v63->f0x12198_64;
                while ((*(uint32_u *)v66 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v66, 0, 1);
                }
                sub_140056cb0(v63, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14513f9b0(*(uint64_u *)v21, v32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v67 = *(ptr_u *)&g_14765a0f0;
        v68 = *(ptr_u *)v9;
        v69 = (uint32_t)v67->f0xc_16 & 0xfff;
        if (v68->f0x12420_64 != (uint64_t)v67 || v68->f0x12538_64 != v69) {
            v68->f0x12420_64 = (uint64_t)v67;
            v68->f0x12538_64 = v69;
            v68->f0x12523_8 = v68->f0x12523_8 | 0x20;
        }
        v68->f0x12530_32 = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v68 = *(ptr_u *)v9;
        }
        v70 = *(ptr_u *)&g_14765a108;
        if (v68->f0x12638_64 != (uint64_t)v70) {
            v68->f0x12638_64 = (uint64_t)v70;
            v68->f0x12523_8 = v68->f0x12523_8 | 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v70 = *(ptr_u *)&g_14765a108;
            v68 = *(ptr_u *)v9;
        }
        sub_140274750(v68, v70->f0x8_32, 0, 0);
        if ((*(uint32_u *)v68->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v68) != 0) {
                v71 = (void *)v68->f0x12198_64;
                while ((*(uint32_u *)v71 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v71, 0, 1);
                }
                sub_140056cb0(v68, __noarg, __noarg);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v72 = *(ptr_u *)v9;
    v73 = (struct s_142909200_54 *)v72->f0x12748_64;
    if (v73 != NULL) {
        v74 = v73->f0xa_8;
        if ((v74 & 0xf) != 0) {
            if ((v74 & 1) != 0) {
                v75 = v72->f0x12750_8;
                if (v72->f0x1236c_8 != v75) {
                    v72->f0x1236c_8 = v75;
                    v76 = v72->f0x12520_64;
                    if (v72->f0x123ec_8 == v75) {
                        v77 = v76 & 0xfffffffffff7ffff;
                    } else {
                        v77 = v76 | 0x80000;
                    }
                    v72->f0x12520_64 = v77;
                }
            }
            if ((v74 & 2) != 0) {
                v78 = v72->f0x12752_16;
                if (v72->f0x1236e_16 != v78) {
                    v72->f0x1236e_16 = v78;
                    v79 = v72->f0x12520_64;
                    if (v72->f0x123ee_16 == v78) {
                        v80 = v79 & 0xffffffffffefffff;
                    } else {
                        v80 = v79 | 0x100000;
                    }
                    v72->f0x12520_64 = v80;
                }
            }
            if ((v74 & 8) != 0) {
                v81 = v72->f0x12758_32;
                if (v72->f0x12368_32 != v81) {
                    v72->f0x12368_32 = v81;
                    v82 = v72->f0x12520_64;
                    if (v72->f0x123e8_32 == v81) {
                        v83 = v82 & 0xfffffffffdffffff;
                    } else {
                        v83 = v82 | 0x2000000;
                    }
                    v72->f0x12520_64 = v83;
                }
            }
            if ((v74 & 4) != 0) {
                v84 = v72->f0x12754_16;
                if (v72->f0x12378_16 != v84) {
                    v72->f0x12378_16 = v84;
                    v72->f0x12522_8 = v72->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v72->f0x12748_64 = 0;
    sub_142494a60();
    return;
}
