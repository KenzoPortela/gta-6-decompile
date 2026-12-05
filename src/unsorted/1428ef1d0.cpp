#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428ef1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140006660.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140019db0.h"
#include "unsorted/140032520.h"
#include "unsorted/140035d60.h"
#include "unsorted/140037a50.h"
#include "unsorted/140038430.h"
#include "unsorted/140054df0.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14006dc20.h"
#include "unsorted/140075140.h"
#include "unsorted/1400946a0.h"
#include "unsorted/1400f9050.h"
#include "unsorted/140107ca0.h"
#include "unsorted/140113370.h"
#include "unsorted/140118560.h"
#include "unsorted/14011d520.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401399d0.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/140158c60.h"
#include "unsorted/140188430.h"
#include "unsorted/14031a7b0.h"
#include "unsorted/140324f20.h"
#include "unsorted/140358c00.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/140428180.h"
#include "unsorted/140458660.h"
#include "unsorted/14047c8a0.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1406b1a80.h"
#include "unsorted/1406b9a20.h"
#include "unsorted/1406e30d0.h"
#include "unsorted/1406e9390.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1407e93b0.h"
#include "unsorted/1408e8930.h"
#include "unsorted/140cba630.h"
#include "unsorted/140ddc380.h"
#include "unsorted/140dfc790.h"
#include "unsorted/140febd50.h"
#include "unsorted/140fefe90.h"
#include "unsorted/141275c30.h"
#include "unsorted/1413f3f60.h"
#include "unsorted/1413f44a0.h"
#include "unsorted/1415f0d80.h"
#include "unsorted/141647200.h"
#include "unsorted/141647220.h"
#include "unsorted/14175bdf0.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/141b78840.h"
#include "unsorted/141fb4300.h"
#include "unsorted/1428d83c0.h"
#include "unsorted/1428df390.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e34010.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144e89c50.h"
#include "unsorted/144f28cd0.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fd22c0.h"
#include "unsorted/14501aca0.h"
#include "unsorted/14501f4a0.h"
#include "unsorted/14517acc0.h"
#include "unsorted/14517acd0.h"
#include "unsorted/14529c130.h"
#include "unsorted/1452dd400.h"
#include "unsorted/1453b60f0.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14575a260.h"
#include "unsorted/14575a620.h"
#include "unsorted/14575a640.h"
#include "unsorted/1458145e0.h"

void sub_1428ef1d0(struct s_1428ef1d0_0 *a1)
{
    void *v1;
    uint64_t v2, v5, v6, v7;
    uint32_t v3;
    struct s_140715f40_0 *v4;
    struct s_1428ef1d0_32 *v8;
    uint8_t local_f8[54];
    uint8_t local_c2[34];
    uint8_t local_a0[24];
    uint8_t local_88[24];
    uint8_t local_70[32];
    uint8_t local_50[48];

    a1->f0x108_32 = 0;
    sub_1428f0710(a1);
    sub_14575a260(a1->f0xf8_32, a1->f0xfc_32, a1->f0x100_32, a1->f0x104_32);
    a1->f0x228_16 = (uint16_t)sub_1408e8930(0xe4ebdc92, 3);
    v1 = ((char *)((void *)a1)) + 296;
    *(uint64_u *)&local_50[40] = 0;
    *(v256_u *)&local_50[8] = v256(0, 0, 0, 0);
    *(uint64_u *)local_50 = 0x10000;
    v2 = *(uint64_u *)&g_148759d00;
    *(uint32_u *)&local_50[16] = ((uint32_t)a1->f0x148_8 << 4) | (uint32_t)((((uint32_t)a1->f0x146_8 << 5) | a1->f0x145_8) + ((uint64_t)a1->f0x147_8 << 3));
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)local_88 = 0x1000002;
    *(uint64_u *)&local_88[16] = v2;
    *(uint128_u *)&local_50[20] = *(uint128_u *)&a1->f0xf8_32;
    *(uint128_u *)&local_a0[8] = 0;
    *(uint64_u *)local_a0 = 0x1000b;
    *(uint32_u *)&local_a0[16] = 0x1001001;
    sub_1428f1b60(((struct s_1428f1b60_0 *)(local_50)), ((struct s_1428f1b80_0 *)(local_88)), ((struct s_140007210_32 *)(local_a0)));
    ffxCreateContext(v1, local_50, 0);
    *(uint64_u *)&local_70[8] = 0;
    *(uint64_u *)local_70 = 0x10004;
    *(uint32_u *)&local_70[20] = a1->f0x100_32;
    *(uint32_u *)&local_70[16] = a1->f0xf8_32;
    *(ptr_u *)&local_70[24] = ((char *)((void *)a1)) + 268;
    sub_140dfe240(((struct s_140a703f0_0 *)(local_70)));
    ffxQuery(v1, local_70);
    v3 = a1->f0x22c_32;
    if (v3 != -1) {
        a1->f0x10c_32 = v3;
    }
    sub_1413f44a0(((struct s_140133020_3 *)(((char *)((void *)a1)) + 308)), a1->f0xf8_32, a1->f0x100_32);
    v4 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_f8[32] = 0x302e343c2d393b26;
    *(uint64_u *)&local_f8[40] = 0x1701070309137064;
    *(uint64_u *)&local_f8[45] = 0x6a5b1e4815170107;
    *(uint8_t *)&local_f8[53] = 1;
    v5 = 0;
    do {
        v6 = (uint64_t)local_f8 + v5;
        *(uint8_t *)(v6 + 54) = (uint8_t)(v5 + 86) ^ *(uint8_t *)(v6 + 32);
        v5 = v5 + 1;
    } while (v5 != 21);
    sub_140715f40(v4, local_c2);
    if (*(uint8_t *)&local_f8[53] == 1) {
        v7 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_f8 + v7 + 75) = 0;
            v7 = v7 + 1;
        } while (v7 != 0);
    }
    a1->f0xe8_64 = ((uint64_t)(sub_141adcc20(((void *)("FSRCreateMasks")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v8 = (struct s_1428ef1d0_32 *)a1->f0xe8_64;
    a1->f0xf0_8 = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v8->f0xcf8_16, 0x52804976);
    a1->f0xac_16 = (uint16_t)sub_1408e8930(0x5d50c0bd, 3);
    a1->f0xc0_16 = (uint16_t)sub_1408e8930(0x18364885, 1);
    a1->f0xd8_16 = (uint16_t)sub_1408e8930(0xb2133a1f, 1);
    a1->f0xda_16 = (uint16_t)sub_1408e8930(0x62a02d56, 0);
    a1->f0xdc_16 = (uint16_t)sub_1408e8930(0xcd7f345e, 0);
    a1->f0xde_16 = (uint16_t)sub_1408e8930(0xd8c13e75, 0);
    return;
}

void sub_1428ef470(struct s_1428ef470_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;
    struct class_146197d60 *v5;

    sub_1428f1a00(((struct class_146300bf0 *)(a1)));
    v1 = (struct s_141b78860_0 *)a1->f0xb8_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0xb8_64 = 0;
    }
    v2 = (struct class_146197d60 *)a1->f0xb0_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
        a1->f0xb0_64 = 0;
    }
    v3 = (struct s_141b78860_0 *)a1->f0xd0_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
        a1->f0xd0_64 = 0;
    }
    v4 = (struct class_146197d60 *)a1->f0xc8_64;
    if (v4 != NULL) {
        sub_14529c130(v4);
        a1->f0xc8_64 = 0;
    }
    v5 = (struct class_146197d60 *)a1->f0x150_64;
    if (v5 != NULL) {
        sub_14529c130(v5);
        a1->f0x150_64 = 0;
    }
    ffxDestroyContext(((char *)((void *)a1)) + 296, 0);
    a1->f0x128_64 = 0;
    sub_1428f1a70(); return;
}

void class_146300bf0::vf4()
{
    this->vt->vf3(this);
    this->vt->vf2(this); return;
}

uint64_t sub_1428ef550(struct s_1428ef550_0 *a1)
{
    return *(uint64_u *)(*(uint64_u *)(a1->f0x150_64 + 8) + 40);
}

void sub_1428ef560(struct s_1428ef560_0 *a1)
{
    void *v1;
    uint32_t v2;
    float v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[40];

    v1 = ((char *)((void *)a1)) + ((int64_t)*(int32_u *)&g_14a210d10 << 2);
    v2 = *(uint32_u *)(((char *)(v1)) + 272);
    if (a1->f0x149_8 != 1) {
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)local_58 = 0x10005;
        *(uint32_u *)&local_58[16] = v2;
        *(uint32_u *)&local_58[20] = a1->f0x10c_32;
        *(ptr_u *)&local_58[24] = &local_5c;
        *(ptr_u *)&local_58[32] = &local_60;
        sub_140dfe240(((struct s_140a703f0_0 *)(local_58)));
        ffxQuery(((char *)((void *)a1)) + 296, local_58);
        v3 = as_f32(local_5c);
        v4 = as_f32(local_60);
    } else {
        v5 = (float)(int64_t)(uint64_t)v2;
        v6 = f32_fma(v5, 0.7548776f, 0.5f);
        v7 = f32_fma(v5, 0.56984025f, 0.5f);
        v8 = v6 - f32_round_trunc(v6) + -0.5f;
        local_5c = as_u32(v8);
        v9 = v7 - f32_round_trunc(v7) + -0.5f;
        local_60 = as_u32(v9);
        v3 = v8;
        v4 = v9;
    }
    *(float_u *)(((char *)(v1)) + 280) = v3;
    *(float_u *)(((char *)(v1)) + 288) = v4;
    *(float_u *)local_58 = v3 + v3;
    *(float_u *)&local_58[4] = v4 * -2.0f;
    sub_1406e3250(((struct s_1405efa40_36 *)(a1)), local_58);
    return;
}

float sub_1428ef680(struct s_1428ef680_0 *a1, void *a2, void *a3, int32_t a4, uint32_t a5)
{
    int32_t v1;
    uint8_t v2;
    float v3, v4;

    v1 = a5;
    v2 = (uint8_t)sub_140075140();
    a1->f0x90_32 = v2;
    if (v2 != 0) {
        v3 = 0.6666667f;
    } else {
        v3 = 1.0f;
    }
    *(uint32_u *)a2 = f32_to_i32_trunc(v3 * (float)a4);
    v4 = v3 * (float)v1;
    *(uint32_u *)a3 = f32_to_i32_trunc(v4);
    return v4;
}

void sub_1428ef6f0(uint64_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    *(uint32_u *)a2 = a4;
    *(uint32_u *)a3 = v1;
    return;
}

void *sub_1428ef700(struct s_1428ef700_0 *a1, void *a2, struct s_1428ef700_2 *a3)
{
    uint64_t v1, v9, v14, v17, v19, v20, v23, v25, v26, v29, v31, v32, v36, v39, v41, v48, v65, v67, v99,
        v103, v104, v106;
    struct s_1428ef700_35 *v2, *v5, *v35, *v97;
    struct s_1428ef700_36 *v3;
    struct s_1428ef700_38 *v4;
    struct s_1428ef700_39 *v6;
    uint16_t v7, v8, v12, v13, v18, v24, v30, v33, v105;
    struct s_1428ef700_40 *v10;
    struct s_1428ef700_41 *v11;
    struct s_1428ef700_42 *v15;
    struct s_1428ef700_43 *v16;
    struct s_1428ef700_46 *v21;
    struct s_1428ef700_47 *v22;
    struct s_1428ef700_48 *v27;
    struct s_1428ef700_49 *v28;
    struct s_1428ef700_51 *v34;
    struct s_1428ef700_52 *v37, *v38;
    void *v40, *v42, *v43, *v44, *v45, *v46, *v47, *v49, *v54, *v69, *v98, *v102;
    uint32_t v50, v51, v66, v70, v71, v78, v79, v80, v82, v83;
    int32_t v52, v53;
    uint8_t v55, v68, v75, v81;
    struct s_1428ef700_53 *v56, *v74;
    bool v57;
    struct s_1428ef700_54 *v58, *v77;
    struct s_1428ef700_55 *v59;
    struct s_1428ef700_56 *v60;
    struct s_1428ef700_57 *v61;
    struct s_1428ef700_58 *v62;
    struct s_1428ef700_59 *v63, *v72, *v76, *v100;
    struct s_1428ef700_60 *v64, *v101;
    struct s_1428ef700_67 *v73;
    uint128_t v84, v85, v95;
    v256_t v86, v87, v88, v89, v90, v91, v92, v93, v94, v107;
    float v96;
    uint8_t local_388[64];
    uint8_t local_348[48];
    uint8_t local_318[48];
    uint8_t local_2e8[48];
    uint8_t local_2b8[432];
    uint8_t local_108[48];
    uint8_t local_d8[48];
    uint8_t local_a8[48];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    ((struct class_14639cab0 *)((struct class_14639cab0 *)&a1->f0x58_64))->vf43(((void *)(a1->f0x150_64)));
    if (a1->f0x98_8 == 1) {
        v3 = (struct s_1428ef700_36 *)a3->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = (struct s_1428ef700_38 *)a1->f0xb8_64;
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_388[4] = v4->f0x16_16;
        *(uint32_u *)local_388 = v4->f0x12_32;
        v6 = (struct s_1428ef700_39 *)v4->f0x8_64;
        if (v6 != NULL && (uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5->f0x121a4_8 = 1;
            v7 = *(uint16_u *)&local_388[4];
            *(uint32_u *)local_2b8 = *(uint32_u *)local_388;
            *(uint16_u *)&local_2b8[4] = v7;
            sub_144dbce00(v5, 1, v6, ((struct s_140037f30_1 *)(local_2b8)), 261);
            v4 = (struct s_1428ef700_38 *)a1->f0xb8_64;
        }
        v8 = a1->f0xc0_16;
        if (v8 != 0) {
            v9 = (uint64_t)v5 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v9 != (uint64_t)v4) {
                *(ptr_u *)v9 = v4;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
            }
        }
        v10 = (struct s_1428ef700_40 *)a1->f0xd0_64;
        *(uint16_u *)&local_388[4] = v10->f0x16_16;
        *(uint32_u *)local_388 = v10->f0x12_32;
        v11 = (struct s_1428ef700_41 *)v10->f0x8_64;
        if (v11 != NULL && (uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5->f0x121a4_8 = 1;
            v12 = *(uint16_u *)&local_388[4];
            *(uint32_u *)local_2b8 = *(uint32_u *)local_388;
            *(uint16_u *)&local_2b8[4] = v12;
            sub_144dbce00(v5, 1, v11, ((struct s_140037f30_1 *)(local_2b8)), 261);
            v10 = (struct s_1428ef700_40 *)a1->f0xd0_64;
        }
        v13 = a1->f0xd8_16;
        if (v13 != 0) {
            v14 = (uint64_t)v5 + ((uint64_t)((uint32_t)v13 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v14 != (uint64_t)v10) {
                *(ptr_u *)v14 = v10;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)16 << ((uint8_t)v13 & 3));
            }
        }
        v15 = (struct s_1428ef700_42 *)v3->f0x28_64;
        v16 = (struct s_1428ef700_43 *)v15->f0x8_64;
        if ((v16->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v16->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b23;
            v5->f0x121a4_8 = 1;
            *(uint32_u *)local_2b8 = 0xffffffff;
            *(uint16_u *)&local_2b8[4] = 0xffff;
            v17 = (uint64_t)local_2b8;
        } else {
            if ((uint16_t)(v16->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b23;
            *(uint16_u *)&local_2b8[4] = v15->f0x16_16;
            *(uint32_u *)local_2b8 = v15->f0x12_32;
            v5->f0x121a4_8 = 1;
            v17 = (uint64_t)local_2b8;
        }
        sub_144dbce00(v5, 0, v16, ((struct s_140037f30_1 *)(v17)), 259);
    L_b23:
        v18 = a1->f0xda_16;
        if (v18 != 0) {
            v19 = (uint32_t)v18 >> 2;
            v20 = (uint64_t)v5 + (v19 << 3) + 64;
            if (*(uint64_u *)v20 != (uint64_t)v15) {
                *(ptr_u *)v20 = v15;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
                sub_144d9dcb0(v5, v18, 0);
                *(uint16_u *)(((char *)((void *)v5)) + (v19 << 1) + 0x6200) = 0;
            }
        }
        v21 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_144e6b070())) + 8) + 40)));
        v22 = (struct s_1428ef700_47 *)v21->f0x8_64;
        if ((v22->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v22->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b32;
            v5->f0x121a4_8 = 1;
            *(uint32_u *)local_2b8 = 0xffffffff;
            *(uint16_u *)&local_2b8[4] = 0xffff;
            v23 = (uint64_t)local_2b8;
        } else {
            if ((uint16_t)(v22->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b32;
            *(uint16_u *)&local_2b8[4] = v21->f0x16_16;
            *(uint32_u *)local_2b8 = v21->f0x12_32;
            v5->f0x121a4_8 = 1;
            v23 = (uint64_t)local_2b8;
        }
        sub_144dbce00(v5, 0, v22, ((struct s_140037f30_1 *)(v23)), 259);
    L_b32:
        v24 = a1->f0xdc_16;
        if (v24 != 0) {
            v25 = (uint32_t)v24 >> 2;
            v26 = (uint64_t)v5 + (v25 << 3) + 64;
            if (*(uint64_u *)v26 != (uint64_t)v21) {
                *(ptr_u *)v26 = v21;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
                sub_144d9dcb0(v5, v24, 0);
                *(uint16_u *)(((char *)((void *)v5)) + (v25 << 1) + 0x6200) = 0;
            }
        }
        v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1491aca08));
        v28 = (struct s_1428ef700_49 *)v27->f0x8_64;
        if ((v28->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v28->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b41;
            v5->f0x121a4_8 = 1;
            *(uint32_u *)local_2b8 = 0xffffffff;
            *(uint16_u *)&local_2b8[4] = 0xffff;
            v29 = (uint64_t)local_2b8;
        } else {
            if ((uint16_t)(v28->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b41;
            *(uint16_u *)&local_2b8[4] = v27->f0x16_16;
            *(uint32_u *)local_2b8 = v27->f0x12_32;
            v5->f0x121a4_8 = 1;
            v29 = (uint64_t)local_2b8;
        }
        sub_144dbce00(v5, 0, v28, ((struct s_140037f30_1 *)(v29)), 259);
    L_b41:
        v30 = a1->f0xde_16;
        if (v30 != 0) {
            v31 = (uint32_t)v30 >> 2;
            v32 = (uint64_t)v5 + (v31 << 3) + 64;
            if (*(uint64_u *)v32 != (uint64_t)v27) {
                *(ptr_u *)v32 = v27;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
                sub_144d9dcb0(v5, v30, 0);
                *(uint16_u *)(((char *)((void *)v5)) + (v31 << 1) + 0x6200) = 0;
            }
        }
        v33 = a1->f0xac_16;
        if (v33 != 0) {
            sub_144da8e20(v5, v33, sub_144e3d460(v5, v33, ((char *)((void *)a1)) + 156, 16));
            *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)((uint32_t)v33 >> 2) << 1) + 0x70c0) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = (struct s_1428ef700_51 *)a1->f0xe8_64;
        v35 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        v36 = v34->f0xc70_64 + (uint64_t)((*(uint32_u *)(v34->f0xc68_64 + ((uint64_t)a1->f0xf0_8 << 2)) >> 15) & 0x1ff) * 24;
        v35->f0x12298_64 = v36;
        v37 = ((struct s_140032520_39 *)(*(ptr_u *)(v34->f0xc60_64 + ((uint64_t)*(uint8_t *)(v36 + 5) << 3))));
        v38 = (struct s_1428ef700_52 *)v35->f0x10_64;
        if (v38 != v37) {
            if (v37 == NULL || v38 == NULL) {
                v39 = 0x700002f0ff;
            } else {
                v40 = (void *)v38->f0xe8_64;
                if (v40 == NULL) {
                    v41 = 4113;
                } else {
                    v42 = (void *)v37->f0xe8_64;
                    if (v42 == NULL) {
                        v41 = 4113;
                    } else if (*(uint64_u *)v40 != *(uint64_u *)v42) {
                        v41 = 4113;
                    } else if (v37->f0x108_8 != v38->f0x108_8) {
                        v41 = 4113;
                    } else {
                        v41 = 0;
                    }
                }
                v43 = (void *)v38->f0xf0_64;
                if (v43 == NULL) {
                    v41 = v41 | 0x2022;
                } else {
                    v44 = (void *)v37->f0xf0_64;
                    if (v44 == NULL) {
                        v41 = v41 | 0x2022;
                    } else if (*(uint64_u *)v43 != *(uint64_u *)v44) {
                        v41 = v41 | 0x2022;
                    } else if (v37->f0x109_8 != v38->f0x109_8) {
                        v41 = v41 | 0x2022;
                    }
                }
                v45 = (void *)v38->f0xf8_64;
                if (v45 == NULL) {
                    v41 = v41 | 0x4044;
                } else {
                    v46 = (void *)v37->f0xf8_64;
                    if (v46 == NULL) {
                        v41 = v41 | 0x4044;
                    } else if (*(uint64_u *)v45 != *(uint64_u *)v46) {
                        v41 = v41 | 0x4044;
                    } else if (v37->f0x10a_8 != v38->f0x10a_8) {
                        v41 = v41 | 0x4044;
                    }
                }
                v47 = (void *)v38->f0x100_64;
                if (v47 == NULL) {
                    v48 = v41 | 0x8088;
                    v39 = v48 | 0x20000;
                } else {
                    v49 = (void *)v37->f0x100_64;
                    if (v49 == NULL) {
                        v41 = v41 | 0x8088;
                    } else if (*(uint64_u *)v47 != *(uint64_u *)v49) {
                        v41 = v41 | 0x8088;
                    } else if (v37->f0x10b_8 != v38->f0x10b_8) {
                        v41 = v41 | 0x8088;
                    }
                    v39 = v41 | 0x20000;
                }
            }
            v35->f0x10_64 = (uint64_t)v37;
            v35->f0x20_64 = v35->f0x20_64 | v39;
        }
        v50 = *(uint32_u *)&g_1499fecf8;
        v51 = *(uint32_u *)&g_1499fecfc;
        v35->f0x121a4_8 = 1;
        v52 = v50 + 15;
        v53 = v51 + 15;
        sub_140056a20(v35, (uint32_t)((int32_t)(v52 > -1 ? (uint32_t)v52 : v50 + 30) >> 4), (uint32_t)((int32_t)(v53 > -1 ? (uint32_t)v53 : v51 + 30) >> 4), 1);
        if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v35) != 0) {
                v54 = (void *)v35->f0x12198_64;
                while ((*(uint32_u *)v54 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v54, 0, 1);
                }
                sub_140056cb0(v35, __noarg, __noarg);
            }
        }
        v35->f0x12748_64 = 0;
    }
    v55 = a1->f0x146_8;
    v56 = (struct s_1428ef700_53 *)a3->f0x0_64;
    v57 = a3->f0x30_64 == 0;
    if (v56 != NULL) {
        v58 = (struct s_1428ef700_54 *)v56->f0x8_64;
        if ((uint16_t)(v58->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_2b8[4] = v56->f0x1c_16;
            *(uint32_u *)local_2b8 = v56->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v58, ((struct s_140037f30_1 *)(local_2b8)), 259);
        }
    }
    v59 = (struct s_1428ef700_55 *)a3->f0x8_64;
    if (v59 != NULL) {
        v60 = (struct s_1428ef700_56 *)v59->f0x8_64;
        if ((uint16_t)(v60->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_2b8[4] = v59->f0x1c_16;
            *(uint32_u *)local_2b8 = v59->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v60, ((struct s_140037f30_1 *)(local_2b8)), 259);
        }
    }
    v61 = (struct s_1428ef700_57 *)a3->f0x28_64;
    if (v61 != NULL) {
        v62 = (struct s_1428ef700_58 *)v61->f0x8_64;
        if ((uint16_t)(v62->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_2b8[4] = v61->f0x1c_16;
            *(uint32_u *)local_2b8 = v61->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v62, ((struct s_140037f30_1 *)(local_2b8)), 259);
        }
    }
    v63 = (struct s_1428ef700_59 *)a1->f0x88_64;
    if (v63 == NULL) {
        v63 = (struct s_1428ef700_59 *)a1->f0x58_64;
    }
    if (v63 != NULL) {
        v64 = (struct s_1428ef700_60 *)v63->f0x8_64;
        if ((uint16_t)(v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_2b8[4] = v63->f0x1c_16;
            *(uint32_u *)local_2b8 = v63->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v64, ((struct s_140037f30_1 *)(local_2b8)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v66 = *(uint32_u *)v65;
    if (((uint8_t)v66 & 6) != 0) {
        v67 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v68 = *(uint32_u *)v65;
        } else {
            v68 = v66;
        }
        if ((v68 & 0x20) == 0) {
            v67 = 88;
        } else {
            v67 = 92;
        }
    }
    v69 = ((char *)((void *)a1)) + ((int64_t)*(int32_u *)(g_14a210cb8 + v67) << 2);
    v70 = *(uint32_u *)(((char *)(v69)) + 280);
    v71 = *(uint32_u *)(((char *)(v69)) + 288);
    *(v256_u *)local_2e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_318 = v256(0, 0, 0, 0);
    *(v256_u *)local_348 = v256(0, 0, 0, 0);
    *(v256_u *)local_388 = v256(0, 0, 0, 0);
    *(v256_u *)&local_388[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2e8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[16] = v256(0, 0, 0, 0);
    sub_1428f0b30(((struct s_1428f0b40_0 *)(&local_388[16])), ((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x0_64 + 8) + 32))), 12);
    sub_1428f0b30(((struct s_1428f0b40_0 *)(local_a8)), ((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 8) + 32))), 12);
    sub_1428f0b30(((struct s_1428f0b40_0 *)(local_d8)), ((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x28_64 + 8) + 32))), 12);
    v72 = (struct s_1428ef700_59 *)a1->f0x88_64;
    if (v72 == NULL) {
        v72 = (struct s_1428ef700_59 *)a1->f0x58_64;
    }
    sub_1428f0b30(((struct s_1428f0b40_0 *)(local_108)), ((void *)(*(uint64_u *)(v72->f0x8_64 + 32))), 2);
    if (a1->f0x98_8 == 1) {
        sub_1428f0b30(((struct s_1428f0b40_0 *)(local_318)), ((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0xb0_64 + 8) + 32))), 2);
        sub_1428f0b30(((struct s_1428f0b40_0 *)(local_348)), ((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0xc8_64 + 8) + 32))), 2);
    }
    if (((v57 | v55) & 1) == 0) {
        v73 = (struct s_1428ef700_67 *)a3->f0x30_64;
        if ((uint16_t)(v73->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_2b8 = 0xffffffff;
            *(uint16_u *)&local_2b8[4] = 0xffff;
            sub_144dbce00(v2, 0, v73, ((struct s_140037f30_1 *)(local_2b8)), 258);
            v73 = (struct s_1428ef700_67 *)a3->f0x30_64;
        }
        sub_1428f0b40(((struct s_1428f0b40_0 *)(local_2e8)), ((void *)(v73->f0x20_64)), 12);
    }
    v74 = (struct s_1428ef700_53 *)a3->f0x0_64;
    v75 = a3->f0x3d_8;
    v76 = (struct s_1428ef700_59 *)a1->f0x88_64;
    v77 = (struct s_1428ef700_54 *)v74->f0x8_64;
    v78 = a3->f0x38_32;
    v79 = ((uint32_t)v74->f0x12_8 >> 1) & 0xf;
    if (v76 == NULL) {
        v76 = (struct s_1428ef700_59 *)a1->f0x58_64;
    }
    v80 = a3->f0x48_32;
    v81 = a1->f0x147_8;
    v82 = ((uint32_t)v76->f0x12_8 >> 1) & 0xf;
    v83 = a1->f0x144_8;
    v84 = v_lshr16x8((uint128_t)v77->f0x38_32, (uint64_t)v79);
    v85 = *(uint32_u *)(v76->f0x8_64 + 56);
    *(uint64_u *)local_2b8 = 0x10001;
    v86 = *(v256_u *)local_388;
    *(v256_u *)&local_2b8[40] = *(v256_u *)&local_388[32];
    v87 = *(v256_u *)&local_a8[16];
    *(v256_u *)&local_2b8[8] = v86;
    *(v256_u *)&local_2b8[72] = *(v256_u *)local_a8;
    *(v256_u *)&local_2b8[88] = v87;
    v88 = *(v256_u *)&local_d8[16];
    *(v256_u *)&local_2b8[120] = *(v256_u *)local_d8;
    *(v256_u *)&local_2b8[136] = v88;
    v89 = *(v256_u *)&local_2e8[16];
    *(v256_u *)&local_2b8[168] = *(v256_u *)local_2e8;
    *(v256_u *)&local_2b8[184] = v89;
    v90 = *(v256_u *)local_318;
    *(v256_u *)&local_2b8[232] = *(v256_u *)&local_318[16];
    v91 = *(v256_u *)&local_348[16];
    *(v256_u *)&local_2b8[216] = v90;
    v92 = *(v256_u *)local_348;
    *(v256_u *)&local_2b8[280] = v91;
    v93 = *(v256_u *)&local_108[16];
    *(v256_u *)&local_2b8[264] = v92;
    v94 = *(v256_u *)local_108;
    *(v256_u *)&local_2b8[328] = v93;
    *(v256_u *)&local_2b8[312] = v94;
    *(v256_u *)&local_2b8[360] = concat256_128(v_shuffle64x2(v_zext16to32x4((uint64_t)v_umax16x8(v84, u128(0x1000100010001, 0x1000100010001))), v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8(v85, (uint64_t)v82), u128(0x1000100010001, 0x1000100010001))), 0, 2), insert128(v_shuffle32x4((uint128_t)v70, (uint128_t)v71, 0, 4, 2, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 0x3f8000003f800000, 64, 64));
    *(uint64_u *)&local_2b8[392] = 0;
    *(uint32_u *)&local_2b8[400] = v78;
    *(uint32_u *)&local_2b8[404] = 0x3f800000;
    *(uint8_t *)&local_2b8[408] = v75;
    *(uint8_t *)&local_2b8[411] = 0;
    *(uint16_u *)&local_2b8[409] = 0;
    v95 = a3->f0x40_64;
    *(uint64_u *)&local_2b8[412] = v_select32x4(v_shl32x4(v_shuffle32x4((uint128_t)v81, (uint128_t)v81, 0, 0, 0, 0), 31), v_shuffle32x4(v95, v95, 1, 0, 6, 7), v95);
    *(uint32_u *)&local_2b8[420] = v80;
    *(uint32_u *)&local_2b8[424] = 0;
    *(uint32_u *)&local_2b8[428] = v83;
    v96 = a1->f0x130_f32;
    *(uint8_t *)&local_2b8[392] = v96 > 0.0f;
    *(float_u *)&local_2b8[396] = v96;
    sub_1413f44a0(((struct s_140133020_3 *)(((char *)((void *)a1)) + 308)), a1->f0xf8_32, a1->f0x100_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v97 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    v98 = ((char *)((void *)v97)) + 0x12780;
    v97->f0x121a4_8 = 1;
    sub_144e34010(((struct s_140007270_0 *)(v98)));
    v99 = v97->f0x127c8_64;
    if (v99 == 0) {
        sub_140188430(((struct s_140007270_0 *)(v98)));
        v99 = v97->f0x127c8_64;
    }
    *(uint64_u *)&local_2b8[16] = v99;
    sub_140dfe240(((struct s_140a703f0_0 *)(local_2b8)));
    ffxDispatch(((char *)((void *)a1)) + 296, local_2b8);
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)*(int32_u *)&g_14a210d14 << 2) + 272) = a1->f0x108_32 % a1->f0x10c_32;
    a1->f0x108_32 = a1->f0x108_32 + 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e8a9e0(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    v100 = (struct s_1428ef700_59 *)a1->f0x88_64;
    if (v100 == NULL) {
        v100 = (struct s_1428ef700_59 *)a1->f0x58_64;
    }
    if (v100 != NULL) {
        v101 = (struct s_1428ef700_60 *)v100->f0x8_64;
        if ((uint16_t)(v101->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_2b8[4] = v100->f0x1c_16;
            *(uint32_u *)local_2b8 = v100->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v101, ((struct s_140037f30_1 *)(local_2b8)), 259);
        }
    }
    if (a1->f0x14b_8 == 1) {
        v102 = ((char *)((void *)a1)) + 344;
        a1->f0x1a0_32 = a3->f0x60_8;
        v103 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(a1->f0xf8_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        *(uint64_u *)v102 = v103;
        *(uint64_u *)(((char *)(v102)) + 8) = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v103);
        v104 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(a1->f0x100_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        *(uint64_u *)(((char *)((void *)a1)) + 376) = v104;
        *(uint64_u *)(((char *)((void *)a1)) + 384) = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v104);
        a1->f0x198_32 = v70;
        a1->f0x19c_32 = v71;
        a1->f0x1b8_32 = a3->f0x3e_8;
        sub_1428f0c80(((struct s_1428f0c80_0 *)(v102)), a3->f0xa0_32);
        v105 = a1->f0x228_16;
        if (v105 != 0) {
            sub_144da8e20(v2, v105, sub_144e3d460(v2, v105, v102, 208));
            *(uint16_u *)(((char *)((void *)v2)) + ((uint64_t)((uint32_t)v105 >> 2) << 1) + 0x70c0) = 0;
        }
        sub_1428f0d50(a3);
    }
    v106 = ((uint64_t)(sub_140ddc560(a1)));
    v107 = *(v256_u *)(v106 + 24);
    *(v256_u *)a2 = *(v256_u *)v106;
    *(v256_u *)(((char *)(a2)) + 24) = v107;
    return a2;
}

void sub_1428f0610(struct s_1428f0710_0 *a1)
{
    uint64_t local_40;
    uint8_t local_30[24];

    sub_1428f0710(a1);
    *(uint64_u *)&local_30[8] = 0;
    *(uint64_u *)local_30 = 0x10008;
    *(ptr_u *)&local_30[16] = &local_40;
    sub_140dfe240(((struct s_140a703f0_0 *)(local_30)));
    ffxQuery(((char *)((void *)a1)) + 296, local_30);
    *(uint64_u *)&g_147bb4908 = *(uint64_u *)&g_147bb4908 + local_40;
    return;
}

void sub_1428f0670(struct s_1428f0670_0 *a1)
{
    uint128_t v1, v2, v3, v4;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb068cea0, 0.0f,   &v1);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdf76acb7, 0.0f,   &v2);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd1ff91c9, 0.0f,   &v3);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x553f984f, 0.0f,   &v4);
    a1->f0x34_32 = v4;
    a1->f0x38_32 = v3;
    a1->f0x3c_32 = v2;
    a1->f0x40_32 = v1;
    return;
}

void sub_1428f0700(struct s_1428f0700_0 *a1)
{
    ((struct class_14639cab0 *)((struct class_14639cab0 *)((uint64_t)a1 + 88)))->vf43(((void *)(a1->f0x150_64))); return;
}

void sub_1428f0710(struct s_1428f0710_0 *a1)
{
    uint32_t v1, v2;
    struct s_1428f0710_33 *v3;
    uint64_t v4, v7, v10;
    struct s_1428f0710_34 *v5;
    uint8_t v6, v9, v13, v16;
    struct s_1428f0710_35 *v8;
    struct s_1428f0710_36 *v11;
    struct s_141647630_2 *v12;
    struct s_1428f0710_37 *v14;
    struct s_141647630_2 *v15;
    uint8_t local_a8[28];
    uint8_t local_84[14];
    uint8_t local_76[14];

    a1->f0xf8_32 = *(uint32_u *)&g_1499fecf8;
    a1->f0xfc_32 = *(uint32_u *)&g_1499fecfc;
    v1 = *(uint32_u *)&g_148fdc560;
    a1->f0x100_32 = v1;
    v2 = *(uint32_u *)&g_1491ac9fc;
    a1->f0x104_32 = v2;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_84)), 10, (uint16_t)v1, (uint16_t)v2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_84[13] = *(uint8_t *)&local_84[13] | 0x10;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v3 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v3->f0x1440_8 = 1;
        v4 = sub_1400063f0();
        v3->f0x1438_64 = v4;
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
    v5 = (struct s_1428f0710_34 *)sub_140cc24a0(0xa70091, 0, 0, ((struct s_140164db0_1 *)(local_84)), ((uint64_t)(local_a8)), 0, 0, 1, 424);
    *(uint64_u *)local_a8 = 2;
    *(uint64_u *)&local_a8[8] = 15;
    *(uint32_u *)&local_a8[16] = 4095;
    *(uint64_u *)&local_a8[20] = 0;
    v6 = v5->f0x13_8;
    if ((v6 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v6 & 0x3f)) & 1) || v6 == 118) {
        *(uint8_t *)&local_a8[24] = 1;
    }
    v7 = sub_141647200(v5, ((struct s_140f7d260_1 *)(local_a8)), 0);
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
    v8 = (struct s_1428f0710_35 *)sub_140cc24a0(0xa70091, 0, 0, ((struct s_140164db0_1 *)(local_84)), ((uint64_t)(local_a8)), 0, 0, 1, 424);
    *(uint64_u *)local_a8 = 2;
    *(uint64_u *)&local_a8[8] = 15;
    *(uint32_u *)&local_a8[16] = 4095;
    *(uint64_u *)&local_a8[20] = 0;
    v9 = v8->f0x13_8;
    if ((v9 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v9 & 0x3f)) & 1) || v9 == 118) {
        *(uint8_t *)&local_a8[24] = 1;
    }
    v10 = sub_141647200(v8, ((struct s_140f7d260_1 *)(local_a8)), 0);
    if (a1->f0x14a_8 == 1) {
        *(uint8_t *)&local_84[7] = 67;
    }
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
    a1->f0x150_64 = ((uint64_t)(sub_140cc24a0(0, 0, ((struct s_14047c8a0_0 *)(a1->f0x150_64)), ((struct s_140164db0_1 *)(local_84)), ((uint64_t)(local_a8)), 0, 0, 1, 424)));
    if (v4 != -1) {
        a1->f0x58_64 = (uint64_t)v5;
        a1->f0x60_64 = v7;
        a1->f0x70_64 = (uint64_t)v8;
        a1->f0x78_64 = v10;
    }
    if (a1->f0x98_8 != 1) {
        return;
    }
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_76)), 61, (uint16_t)*(uint32_u *)&g_1499fecf8, (uint16_t)*(uint32_u *)&g_1499fecfc, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_76[13] = *(uint8_t *)&local_76[13] | 0x10;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
    v11 = (struct s_1428f0710_36 *)sub_140cc2780(0, ((struct s_14047c8a0_0 *)(a1->f0xb0_64)), ((struct s_140164db0_1 *)(local_76)), ((uint64_t)(local_a8)), 1, 0, 136, 0, 0);
    a1->f0xb0_64 = (uint64_t)v11;
    v12 = (struct s_141647630_2 *)a1->f0xb8_64;
    *(uint64_u *)local_a8 = 2;
    *(uint64_u *)&local_a8[8] = 15;
    *(uint32_u *)&local_a8[16] = 4095;
    *(uint64_u *)&local_a8[20] = 0;
    v13 = v11->f0x13_8;
    if ((v13 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v13 & 0x3f)) & 1) || v13 == 118) {
        *(uint8_t *)&local_a8[24] = 1;
    }
    a1->f0xb8_64 = sub_141647200(v11, ((struct s_140f7d260_1 *)(local_a8)), v12);
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
    v14 = (struct s_1428f0710_37 *)sub_140cc2780(0, ((struct s_14047c8a0_0 *)(a1->f0xc8_64)), ((struct s_140164db0_1 *)(local_76)), ((uint64_t)(local_a8)), 1, 0, 136, 0, 0);
    a1->f0xc8_64 = (uint64_t)v14;
    v15 = (struct s_141647630_2 *)a1->f0xd0_64;
    *(uint64_u *)local_a8 = 2;
    *(uint64_u *)&local_a8[8] = 15;
    *(uint32_u *)&local_a8[16] = 4095;
    *(uint64_u *)&local_a8[20] = 0;
    v16 = v14->f0x13_8;
    if ((v16 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v16 & 0x3f)) & 1) || v16 == 118) {
        *(uint8_t *)&local_a8[24] = 1;
    }
    a1->f0xd0_64 = sub_141647200(v14, ((struct s_140f7d260_1 *)(local_a8)), v15);
    return;
}

void sub_1428f0b30(struct s_1428f0b40_0 *a1, void *a2, uint64_t a3)
{
    sub_1428f0b40(a1, a2, a3); return;
}

void sub_1428f0b40(struct s_1428f0b40_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15;
    int32_t v2;
    uint8_t v5;
    uint16_t v7;
    uint8_t local_48[49];

    a1->f0x28_64 = 0;
    *(v256_u *)&a1->f0x8_32 = v256(0, 0, 0, 0);
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x28_32 = a3;
    if (a2 == NULL) {
        return;
    }
    VCALL(a2, 10)(a2, local_48);
    v1 = *(uint32_u *)local_48;
    a1->f0x20_32 = 0;
    if (v1 != 1) {
        v2 = *(uint32_u *)&local_48[32];
        if (v2 > 44) {
            if (v2 == 55) {
                v3 = 4;
                v4 = 6;
            } else if (v2 != 45) {
                v3 = 0;
                v4 = 2;
            } else {
                v3 = 36;
                v4 = 38;
            }
        } else if (v2 == 20) {
            v3 = 36;
            v4 = 38;
        } else if (v2 == 40) {
            v3 = 4;
            v4 = 6;
        } else {
            v3 = 0;
            v4 = 2;
        }
        v5 = *(uint8_t *)&local_48[48] & 4;
        a1->f0x24_32 = v3;
        if (v5 != 0) {
            a1->f0x24_32 = v4;
        }
        v6 = *(uint16_u *)&local_48[30];
        a1->f0x10_32 = *(uint32_u *)&local_48[16];
        a1->f0x14_32 = *(uint32_u *)&local_48[24];
        v7 = *(uint16_u *)&local_48[28];
        a1->f0x18_32 = v7;
        a1->f0x1c_32 = v6;
        if (v1 == 2) {
            v8 = 1;
            v9 = v2;
            a1->f0x8_32 = v8;
        } else if (v1 == 4) {
            v10 = 4;
            v9 = v2;
            a1->f0x8_32 = v10;
        } else if (v1 != 3) {
            v9 = v2;
        } else {
            v11 = (uint32_t)(v7 == 6) | 2;
            v9 = v2;
            a1->f0x8_32 = v11;
        }
    } else {
        v12 = *(uint32_u *)&local_48[16];
        a1->f0x24_32 = 2;
        a1->f0x10_32 = v12;
        a1->f0x14_32 = *(uint32_u *)&local_48[24];
        v9 = *(uint32_u *)&local_48[32];
        a1->f0x18_64 = 0;
        v13 = 0;
        a1->f0x8_32 = v13;
    }
    v14 = v9 - 1;
    if (v14 > 90) {
        v15 = 0;
    } else {
        v15 = *(uint32_u *)(g_146300ee0 + ((uint64_t)v14 << 2));
    }
    a1->f0xc_32 = v15;
    return;
}

void sub_1428f0c80(struct s_1428f0c80_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t v2, v3, v4, v6;
    uint32_t v5, v7;

    if (a1->f0x48_32 == 0) {
        a1->f0x54_64 = 0;
        a1->f0x4c_64 = 0xffffffffffffffff;
        return;
    }
    v1 = (uint32_t)a2;
    v2 = (uint8_t)a2 & 0xf;
    v3 = (uint8_t)a2 >> 4;
    v4 = ((v1 & 0xffffffffffffff00) | v2) - 1;
    if ((((v2 ^ v4) > v4) & (v2 != 0)) != 1) {
        v5 = 0xffffffff;
    } else {
        v5 = 31 - clz32((uint32_t)(-v2 & v2));
    }
    v6 = ((v1 & 0xffffffffffffff00) | v3) - 1;
    if ((((v3 ^ v6) > v6) & ((uint8_t)a2 > 15)) != 1) {
        v7 = 0xffffffff;
    } else {
        v7 = 31 - clz32((uint32_t)(-v3 & v3));
    }
    a1->f0x54_64 = v_eq32x4(insert128((uint128_t)v5, v7, 32, 32), (uint128_t)a1->f0x4c_64) & u128(0x3f6666663f666666, 0x3f6666663f666666);
    a1->f0x4c_32 = v5;
    a1->f0x50_32 = v7;
    return;
}

void sub_1428f0d50(struct s_1428f0d70_0 *a1)
{
    sub_1428f0d70(a1);
    sub_1428f1360(a1); return;
}

void sub_1428f0d70(struct s_1428f0d70_0 *a1)
{
    uint64_t v1, v5, v6, v9, v10, v13, v14, v17, v18, v26, v27, v29, v30, v32, v33, v35;
    struct s_1428f0d70_35 *v2;
    struct s_1428f0d70_36 *v3;
    struct s_1428f0d70_37 *v4, *v8;
    struct s_1428f0d70_38 *v7;
    struct s_1428f0d70_39 *v11;
    struct s_1428f0d70_40 *v12, *v16;
    struct s_1428f0d70_41 *v15;
    uint8_t v19, v24, v25;
    uint16_t v20, v21, v28, v34;
    void *v22;
    struct s_1428f0d70_43 *v23;
    uint32_t v31;
    uint8_t local_48[16];

    if (*(uint8_t *)&g_146947172 == 1 && a1->f0x60_8 != 1) {
        return;
    }
    sub_141275c30(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    if ((uint8_t)sub_14575a620() == 0) {
        sub_1428f1790(3, *(uint32_u *)&g_147b993bc, *(uint32_u *)&g_147b993c0); return;
    }
    sub_1428f1790(3, *(uint32_u *)&g_147b993b4, *(uint32_u *)&g_147b993b8);
    v3 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b99410));
    v4 = (struct s_1428f0d70_37 *)v3->f0x8_64;
    if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v5 = *(uint16_u *)&g_147b993d2;
        v6 = v4->f0x28_64;
    } else {
        *(uint16_u *)&local_48[4] = v3->f0x1c_16;
        *(uint32_u *)local_48 = v3->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v4, ((struct s_140037f30_1 *)(local_48)), 259);
        v5 = *(uint16_u *)&g_147b993d2;
        v7 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_147b99410));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = (struct s_1428f0d70_37 *)v7->f0x8_64;
            v6 = v8->f0x28_64;
        }
    }
    if ((uint16_t)v5 != 0) {
        v9 = (uint32_t)(uint16_t)v5 >> 2;
        v10 = (uint64_t)v2 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v6) {
            *(uint64_u *)v10 = v6;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(v2, v5, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v9 << 1) + 0x6200) = 0;
        }
    }
    v11 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b99420));
    v12 = (struct s_1428f0d70_40 *)v11->f0x8_64;
    if ((uint16_t)(v12->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v13 = *(uint16_u *)&g_147b993dc;
        v14 = v12->f0x28_64;
    } else {
        *(uint16_u *)&local_48[4] = v11->f0x1c_16;
        *(uint32_u *)local_48 = v11->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v12, ((struct s_140037f30_1 *)(local_48)), 259);
        v13 = *(uint16_u *)&g_147b993dc;
        v15 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_147b99420));
        if (v15 == NULL) {
            v14 = 0;
        } else {
            v16 = (struct s_1428f0d70_40 *)v15->f0x8_64;
            v14 = v16->f0x28_64;
        }
    }
    if ((uint16_t)v13 != 0) {
        v17 = (uint32_t)(uint16_t)v13 >> 2;
        v18 = (uint64_t)v2 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != v14) {
            *(uint64_u *)v18 = v14;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v2, v13, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v17 << 1) + 0x6200) = 0;
        }
    }
    *(uint64_u *)local_48 = a1->f0x70_64;
    *(uint64_u *)&local_48[8] = a1->f0x88_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453b60f0(((struct s_140004430_0 *)(*(uint64_u *)v1)), 2, local_48, 0, 0, 0, 0);
    sub_1454793f0(((struct s_1414a06d0_50 *)(*(uint64_u *)&g_147b993c8)), v2, *(uint8_t *)&g_147b993d0, 4);
    v19 = *(uint8_t *)&g_149c3d7e4;
    if (v2->f0x1236c_8 != v19) {
        v2->f0x1236c_8 = v19;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v19) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v20 = *(uint16_u *)&g_149c3d7e8;
    if (v2->f0x12378_16 != v20) {
        v2->f0x12378_16 = v20;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v21 = *(uint16_u *)&g_149c3d7e6;
    if (v2->f0x1236e_16 != v21) {
        v2->f0x1236e_16 = v21;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v21) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v2->f0x1237d_8 != 4) {
        v2->f0x1237d_8 = 4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    if (v2->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v2)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12618) = v256(0, 0, 0, 0);
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 0;
    sub_14517acc0(v2, 3, 0);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v22 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
                sub_140037a50(v22, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v23 = (struct s_1428f0d70_43 *)v2->f0x12748_64;
    if (v23 != NULL) {
        v24 = v23->f0xa_8;
        if ((v24 & 0xf) != 0) {
            if ((v24 & 1) != 0) {
                v25 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v25) {
                    v2->f0x1236c_8 = v25;
                    v26 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v25) {
                        v27 = v26 & 0xfffffffffff7ffff;
                    } else {
                        v27 = v26 | 0x80000;
                    }
                    v2->f0x12520_64 = v27;
                }
            }
            if ((v24 & 2) != 0) {
                v28 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v28) {
                    v2->f0x1236e_16 = v28;
                    v29 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v28) {
                        v30 = v29 & 0xffffffffffefffff;
                    } else {
                        v30 = v29 | 0x100000;
                    }
                    v2->f0x12520_64 = v30;
                }
            }
            if ((v24 & 8) != 0) {
                v31 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v31) {
                    v2->f0x12368_32 = v31;
                    v32 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v31) {
                        v33 = v32 & 0xfffffffffdffffff;
                    } else {
                        v33 = v32 | 0x2000000;
                    }
                    v2->f0x12520_64 = v33;
                }
            }
            if ((v24 & 4) != 0) {
                v34 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v34) {
                    v2->f0x12378_16 = v34;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(uint64_u *)v1 + 0x1237c;
    if (*(uint8_t *)v35 == 1) {
        *(uint8_t *)v35 = 0;
    }
    return;
}

void sub_1428f1360(struct s_1428f1360_0 *a1)
{
    if (a1->f0x3e_8 != 0 || a1->f0x60_8 != 1) {
        return;
    }
    sub_1428f13a0(a1);
    sub_1428f1790(1, *(uint32_u *)&g_147b993b4, *(uint32_u *)&g_147b993b8); return;
}

void sub_1428f13a0(struct s_1428f13a0_0 *a1)
{
    struct s_1428f13a0_35 *v1;
    struct s_1428f13a0_39 *v2;
    struct s_1428f13a0_40 *v3, *v6;
    uint64_t v4, v5, v7, v8, v11, v12, v16, v17, v19, v20, v24, v25, v30, v35;
    struct s_1428f13a0_43 *v9, *v13;
    struct s_1428f13a0_42 *v10, *v22, *v23;
    struct s_1428f13a0_36 *v14;
    struct s_1428f13a0_37 *v15, *v18;
    struct s_1428f13a0_41 *v21;
    struct s_1428f13a0_44 *v26;
    struct s_1428f13a0_45 *v27;
    uint16_t v28, v29, v33, v34;
    struct s_1428f13a0_46 *v31;
    struct s_1428f13a0_47 *v32;
    uint32_t local_30;
    uint16_t local_2c;
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if ((uint8_t)sub_14575a620() == 0) {
        v2 = (struct s_1428f13a0_39 *)a1->f0x70_64;
        v3 = (struct s_1428f13a0_40 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v4 = *(uint16_u *)&g_147b993d4;
            v5 = v3->f0x28_64;
        } else {
            *(uint16_u *)&local_28[4] = v2->f0x1c_16;
            *(uint32_u *)local_28 = v2->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v3, ((struct s_140037f30_1 *)(local_28)), 259);
            v4 = *(uint16_u *)&g_147b993d4;
            v6 = ((struct s_140032520_39 *)(*(ptr_u *)(a1->f0x70_64 + 8)));
            if (v6 != NULL) {
                v5 = v6->f0x28_64;
            } else {
                v5 = 0;
            }
        }
        if ((uint16_t)v4 != 0) {
            v7 = (uint32_t)(uint16_t)v4 >> 2;
            v8 = (uint64_t)v1 + (v7 << 3) + 64;
            if (*(uint64_u *)v8 != v5) {
                *(uint64_u *)v8 = v5;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
                sub_144d9dcb0(v1, v4, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v7 << 1) + 0x6200) = 0;
            }
        }
        v9 = (struct s_1428f13a0_43 *)a1->f0x88_64;
        v10 = (struct s_1428f13a0_42 *)v9->f0x8_64;
        if ((uint16_t)(v10->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v11 = *(uint16_u *)&g_147b993de;
            v12 = v10->f0x28_64;
            goto L_b27;
        }
        *(uint16_u *)&local_28[4] = v9->f0x1c_16;
        *(uint32_u *)local_28 = v9->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v10, ((struct s_140037f30_1 *)(local_28)), 259);
        v13 = (struct s_1428f13a0_43 *)a1->f0x88_64;
        v12 = 0;
    } else {
        v14 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b99410));
        v15 = (struct s_1428f13a0_37 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v16 = *(uint16_u *)&g_147b993d4;
            v17 = v15->f0x28_64;
        } else {
            *(uint16_u *)&local_28[4] = v14->f0x1c_16;
            *(uint32_u *)local_28 = v14->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v15, ((struct s_140037f30_1 *)(local_28)), 259);
            v16 = *(uint16_u *)&g_147b993d4;
            v18 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_147b99410 + 8)));
            if (v18 != NULL) {
                v17 = v18->f0x28_64;
            } else {
                v17 = 0;
            }
        }
        if ((uint16_t)v16 != 0) {
            v19 = (uint32_t)(uint16_t)v16 >> 2;
            v20 = (uint64_t)v1 + (v19 << 3) + 64;
            if (*(uint64_u *)v20 != v17) {
                *(uint64_u *)v20 = v17;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
                sub_144d9dcb0(v1, v16, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v19 << 1) + 0x6200) = 0;
            }
        }
        v21 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b99420));
        v22 = (struct s_1428f13a0_42 *)v21->f0x8_64;
        if ((uint16_t)(v22->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v11 = *(uint16_u *)&g_147b993de;
            v12 = v22->f0x28_64;
            goto L_b27;
        }
        *(uint16_u *)&local_28[4] = v21->f0x1c_16;
        *(uint32_u *)local_28 = v21->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v22, ((struct s_140037f30_1 *)(local_28)), 259);
        v13 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b99420));
        v12 = 0;
    }
    v11 = *(uint16_u *)&g_147b993de;
    v23 = (struct s_1428f13a0_42 *)v13->f0x8_64;
    if (v23 != NULL) {
        v12 = v23->f0x28_64;
    }
L_b27:
    if ((uint16_t)v11 != 0) {
        v24 = (uint32_t)(uint16_t)v11 >> 2;
        v25 = (uint64_t)v1 + (v24 << 3) + 64;
        if (*(uint64_u *)v25 != v12) {
            *(uint64_u *)v25 = v12;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v1, v11, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v24 << 1) + 0x6200) = 0;
        }
    }
    v26 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b993f0));
    local_2c = v26->f0x16_16;
    local_30 = v26->f0x12_32;
    v27 = (struct s_1428f13a0_45 *)v26->f0x8_64;
    if (v27 != NULL && (uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v28 = local_2c;
        *(uint32_u *)local_28 = local_30;
        *(uint16_u *)&local_28[4] = v28;
        sub_144dbce00(v1, 1, v27, ((struct s_140037f30_1 *)(local_28)), 261);
        v26 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b993f0));
    }
    v29 = *(uint16_u *)&g_147b993da;
    if (v29 != 0) {
        v30 = (uint64_t)v1 + ((uint64_t)((uint32_t)v29 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v30 != (uint64_t)v26) {
            *(ptr_u *)v30 = v26;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v29 & 3));
        }
    }
    v31 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b99400));
    local_2c = v31->f0x16_16;
    local_30 = v31->f0x12_32;
    v32 = (struct s_1428f13a0_47 *)v31->f0x8_64;
    if (v32 != NULL && (uint16_t)(v32->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v33 = local_2c;
        *(uint32_u *)local_28 = local_30;
        *(uint16_u *)&local_28[4] = v33;
        sub_144dbce00(v1, 1, v32, ((struct s_140037f30_1 *)(local_28)), 261);
        v31 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b99400));
    }
    v34 = *(uint16_u *)&g_147b993e4;
    if (v34 != 0) {
        v35 = (uint64_t)v1 + ((uint64_t)((uint32_t)v34 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v35 != (uint64_t)v31) {
            *(ptr_u *)v35 = v31;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v34 & 3));
        }
    }
    return;
}

void sub_1428f1790(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1428f1790_34 *v1;
    int32_t v2, v3;
    struct s_1428f1790_36 *v4;
    uint64_t v5, v8, v10, v17;
    struct s_1428f1790_37 *v6, *v7;
    void *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v19;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b993c8));
    v2 = a3 + 15;
    v3 = a2 + 15;
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v5 = v1->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b993d0 << 2)) >> 15) & 0x1ff) + a1) * 24;
    v4->f0x12298_64 = v5;
    v6 = ((struct s_140032520_39 *)(*(ptr_u *)(v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v5 + 5) << 3))));
    v7 = (struct s_1428f1790_37 *)v4->f0x10_64;
    if (v7 != v6) {
        if (v6 == NULL || v7 == NULL) {
            v8 = 0x700002f0ff;
        } else {
            v9 = (void *)v7->f0xe8_64;
            if (v9 == NULL) {
                v10 = 4113;
            } else {
                v11 = (void *)v6->f0xe8_64;
                if (v11 == NULL) {
                    v10 = 4113;
                } else if (*(uint64_u *)v9 != *(uint64_u *)v11) {
                    v10 = 4113;
                } else if (v6->f0x108_8 != v7->f0x108_8) {
                    v10 = 4113;
                } else {
                    v10 = 0;
                }
            }
            v12 = (void *)v7->f0xf0_64;
            if (v12 == NULL) {
                v10 = v10 | 0x2022;
            } else {
                v13 = (void *)v6->f0xf0_64;
                if (v13 == NULL) {
                    v10 = v10 | 0x2022;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v13) {
                    v10 = v10 | 0x2022;
                } else if (v6->f0x109_8 != v7->f0x109_8) {
                    v10 = v10 | 0x2022;
                }
            }
            v14 = (void *)v7->f0xf8_64;
            if (v14 == NULL) {
                v10 = v10 | 0x4044;
            } else {
                v15 = (void *)v6->f0xf8_64;
                if (v15 == NULL) {
                    v10 = v10 | 0x4044;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v15) {
                    v10 = v10 | 0x4044;
                } else if (v6->f0x10a_8 != v7->f0x10a_8) {
                    v10 = v10 | 0x4044;
                }
            }
            v16 = (void *)v7->f0x100_64;
            if (v16 == NULL) {
                v17 = v10 | 0x8088;
                v8 = v17 | 0x20000;
            } else {
                v18 = (void *)v6->f0x100_64;
                if (v18 == NULL) {
                    v10 = v10 | 0x8088;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v18) {
                    v10 = v10 | 0x8088;
                } else if (v6->f0x10b_8 != v7->f0x10b_8) {
                    v10 = v10 | 0x8088;
                }
                v8 = v10 | 0x20000;
            }
        }
        v4->f0x10_64 = (uint64_t)v6;
        v4->f0x20_64 = v4->f0x20_64 | v8;
    }
    v4->f0x121a4_8 = 1;
    sub_140056a20(v4, (uint32_t)((int32_t)(v3 > -1 ? (uint32_t)v3 : a2 + 30) >> 4), (uint32_t)((int32_t)(v2 > -1 ? (uint32_t)v2 : a3 + 30) >> 4), 1);
    if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) != 0) {
        v4->f0x12748_64 = 0;
        return;
    }
    if ((uint8_t)sub_144e88f60(v4) == 0) {
        v4->f0x12748_64 = 0;
        return;
    }
    v19 = (void *)v4->f0x12198_64;
    while ((*(uint32_u *)v19 & 0xe000000) != 0x2000000) {
        sub_140037a50(v19, 0, 1);
    }
    sub_140056cb0(v4, __noarg, __noarg);
    v4->f0x12748_64 = 0;
    return;
}

float sub_1428f19d0(int32_t a1, int32_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)as_u128(log2f((float)a1 / (float)a2))) + -1.0f;
    return v1;
}

void sub_1428f1a00(struct s_1428f1a00_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct class_146197d60 *v3;
    struct class_146197d60 *v4;

    v1 = (struct s_141b78860_0 *)a1->f0x60_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0x60_64 = 0;
    }
    v2 = (struct s_141b78860_0 *)a1->f0x78_64;
    if (v2 != NULL) {
        sub_141b78860(v2);
        a1->f0x78_64 = 0;
    }
    v3 = (struct class_146197d60 *)a1->f0x58_64;
    if (v3 != NULL) {
        sub_14529c130(v3);
        a1->f0x58_64 = 0;
    }
    v4 = (struct class_146197d60 *)a1->f0x70_64;
    if (v4 != NULL) {
        sub_14529c130(v4);
        a1->f0x70_64 = 0;
    }
    return;
}

void sub_1428f1a70(void)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;
    struct s_141b78860_0 *v5;
    struct class_146197d60 *v6;
    struct s_141b78860_0 *v7;
    struct class_146197d60 *v8;

    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b993f0));
    if (v1 != NULL) {
        sub_141b78860(v1);
        *(uint64_u *)&g_147b993f0 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b993f8));
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_147b993f8 = 0;
    }
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b99400));
    if (v3 != NULL) {
        sub_141b78860(v3);
        *(uint64_u *)&g_147b99400 = 0;
    }
    v4 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b99408));
    if (v4 != NULL) {
        sub_14529c130(v4);
        *(uint64_u *)&g_147b99408 = 0;
    }
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b99418));
    if (v5 != NULL) {
        sub_141b78860(v5);
        *(uint64_u *)&g_147b99418 = 0;
    }
    v6 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b99410));
    if (v6 != NULL) {
        sub_14529c130(v6);
        *(uint64_u *)&g_147b99410 = 0;
    }
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b99428));
    if (v7 != NULL) {
        sub_141b78860(v7);
        *(uint64_u *)&g_147b99428 = 0;
    }
    v8 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b99420));
    if (v8 != NULL) {
        sub_14529c130(v8);
        *(uint64_u *)&g_147b99420 = 0;
    }
    return;
}

struct s_1428f1b60_0 *sub_1428f1b60(struct s_1428f1b60_0 *a1, struct s_1428f1b80_0 *a2, struct s_1428f1b80_1 *a3)
{
    a1->f0x8_64 = (uint64_t)a2;
    sub_1428f1b80(a2, a3);
    return a1;
}

struct s_1428f1b80_0 *sub_1428f1b80(struct s_1428f1b80_0 *a1, struct s_1428f1b80_1 *a2)
{
    a1->f0x8_64 = (uint64_t)a2;
    a2->f0x8_64 = 0;
    return a1;
}

void sub_1428f1b90(void)
{
    *(ptr_u *)&g_147b99040 = (void *)&g_146300bf0;
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_147b99228))->dtor(); return;
}

struct class_146300bf0 *class_146300bf0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146300bf0_vtbl *)((void *)&g_146300bf0));
    ((struct class_1461e0350 *)((struct class_1461e0350 *)((uint64_t)this + 488)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146300bf0::vf3()
{
    struct class_146300bf0 *self = this;
    struct class_146197d60 *v1;
    struct s_141b78860_0 *v2;
    struct class_146197d60 *v3;
    struct s_141b78860_0 *v4;
    struct class_146197d60 *v5;
    struct s_141b78860_0 *v6;
    struct s_1406b9a20_0 *v7;
    struct s_1406b9a20_0 *v8;
    struct class_146197d60 *v9;
    struct s_141b78860_0 *v10;
    struct class_146197d60 *v11;
    struct s_141b78860_0 *v12;
    struct class_146197d60 *v13;
    struct s_141b78860_0 *v14;
    struct class_146197d60 *v15;
    struct s_141b78860_0 *v16;

    sub_1428f1a00(self);
    ((struct class_1461e0360 *)((struct class_1461e0360 *)((uint64_t)self + 488)))->ctor_4();
    v1 = (struct class_146197d60 *)self->f0x238_64;
    v2 = (struct s_141b78860_0 *)self->f0x248_64;
    if (v2 != NULL) {
        sub_141b78860(v2);
    }
    if (v1 != NULL) {
        sub_14529c130(v1);
    }
    self->f0x248_64 = 0;
    self->f0x238_64 = 0;
    v3 = (struct class_146197d60 *)self->f0x240_64;
    v4 = (struct s_141b78860_0 *)self->f0x250_64;
    if (v4 != NULL) {
        sub_141b78860(v4);
    }
    if (v3 != NULL) {
        sub_14529c130(v3);
    }
    self->f0x250_64 = 0;
    self->f0x240_64 = 0;
    v5 = (struct class_146197d60 *)self->f0x228_64;
    v6 = (struct s_141b78860_0 *)self->f0x230_64;
    if (v6 != NULL) {
        sub_141b78860(v6);
    }
    if (v5 != NULL) {
        sub_14529c130(v5);
    }
    *(uint128_u *)&self->f0x228_64 = 0;
    if (self->f0x120_32 == 0) {
        *(uint128_u *)&self->f0x298_64 = 0;
    } else {
        v7 = (struct s_1406b9a20_0 *)self->f0x298_64;
        if (v7 != NULL) {
            sub_1406b9a20(v7);
            self->f0x298_64 = 0;
        }
        v8 = (struct s_1406b9a20_0 *)self->f0x2a0_64;
        if (v8 != NULL) {
            sub_1406b9a20(v8);
            self->f0x2a0_64 = 0;
        }
    }
    v9 = (struct class_146197d60 *)self->f0x278_64;
    v10 = (struct s_141b78860_0 *)self->f0x288_64;
    if (v10 != NULL) {
        sub_141b78860(v10);
    }
    if (v9 != NULL) {
        sub_14529c130(v9);
    }
    self->f0x288_64 = 0;
    self->f0x278_64 = 0;
    v11 = (struct class_146197d60 *)self->f0x280_64;
    v12 = (struct s_141b78860_0 *)self->f0x290_64;
    if (v12 != NULL) {
        sub_141b78860(v12);
    }
    if (v11 != NULL) {
        sub_14529c130(v11);
    }
    self->f0x290_64 = 0;
    self->f0x280_64 = 0;
    if (self->f0x15c_32 == 0) {
        sub_1428f1a70(); return;
    }
    v13 = (struct class_146197d60 *)self->f0x258_64;
    v14 = (struct s_141b78860_0 *)self->f0x268_64;
    if (v14 != NULL) {
        sub_141b78860(v14);
    }
    if (v13 != NULL) {
        sub_14529c130(v13);
    }
    self->f0x268_64 = 0;
    self->f0x258_64 = 0;
    v15 = (struct class_146197d60 *)self->f0x260_64;
    v16 = (struct s_141b78860_0 *)self->f0x270_64;
    if (v16 != NULL) {
        sub_141b78860(v16);
    }
    if (v15 != NULL) {
        sub_14529c130(v15);
    }
    self->f0x270_64 = 0;
    self->f0x260_64 = 0;
    sub_1428f1a70(); return;
}

uint64_t class_146300bf0::vf5()
{
    return *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d1_8 << 3) + 664);
}

void class_146300bf0::vf7(struct s_1428f1df0_1 *a2, struct s_1428f1df0_2 *a3)
{
    uint8_t v1, v2;
    uint32_t v3;

    if (this->f0x99_8 != 1) {
        this->sub_1428f3f30(a2, ((struct s_1401218b0_32 *)(a3->f0x28_64)), 5); return;
    }
    if ((uint8_t)sub_144fd22c0() == 0) {
        v1 = a3->f0x3f_8;
        v2 = *(uint8_t *)(a2->f0x8_64 + 63);
        if (v1 != (uint8_t)sub_14175c750(0)) {
            v3 = 5;
        } else {
            v3 = ((uint64_t)(v2 == 28) << 2) + 5;
        }
    } else {
        v3 = 5;
    }
    this->sub_1428f3f30(a2, ((struct s_1401218b0_32 *)(a3->f0x28_64)), v3); return;
}

float class_146300bf0::vf9()
{
    uint128_t v1;
    float v2;

    this->f0x90_32 = 0x3f2aaaab;
    ((void (*)(FD_ANYARGS))sub_141fb4300)(  &v1);
    v2 = f32_max_x86(as_f32((uint32_t)v1), this->f0x90_f32);
    this->f0x94_f32 = v2;
    return v2;
}

void class_146300bf0::vf12(uint64_t a2, struct s_1428f1ea0_2 *a3)
{
    uint64_t v1, v7, v11, v13, v17, v26, v27, v39, v43, v44, v45, v47, v51, v52, v54, v55, v56, v57, v61,
        v64, v65, v68, v69, v70, v75, v76, v80, v81, v82, v83, v88, v94, v97, v99, v106, v120, v121, v123,
        v124, v128, v129, v130, v134, v135, v136, v137, v141, v142, v143, v146, v147, v150, v151, v156,
        v157, v159, v160, v165, v169, v171, v173, v175, v180, v181, v184, v185, v190, v196, v199, v201,
        v208, v217, v218, v222, v224, v225, v226, v232, v235, v237, v244, v248, v250, v251;
    struct s_1428f1ea0_35 *v2;
    uint8_t v3, v6, v14, v109, v172, v176, v249;
    float v4, v5, v28, v29, v30, v31, v33, v34, v35, v36, v38;
    uint128_t v8, v9, v10, v15, v18, v20, v21, v22, v23, v24, v25, v32, v37;
    uint32_t v12, v19, v90, v91, v192, v193, v228, v229, v247;
    void *v16, *v40, *v98, *v100, *v101, *v102, *v103, *v104, *v105, *v107, *v108, *v126, *v200, *v202,
        *v203, *v204, *v205, *v206, *v207, *v209, *v210, *v211, *v236, *v238, *v239, *v240, *v241, *v242,
        *v243, *v245, *v246, *v253;
    uint16_t v41, v50, v53, v60, v63, v67, v73, v74, v79, v86, v87, v119, v122, v127, v133, v140, v145,
        v149, v155, v158, v163, v164, v167, v168, v170, v174, v179, v183, v188, v189, v216, v220, v221,
        v223;
    struct s_1428f1ea0_39 *v42;
    struct s_1428f1ea0_43 *v46;
    struct s_1428f1ea0_45 *v48, *v111;
    struct s_1428f1ea0_46 *v49, *v144;
    struct s_1428f1ea0_49 *v58;
    struct s_1428f1ea0_50 *v59;
    struct s_1428f1ea0_52 *v62;
    struct s_1428f1ea0_53 *v66;
    struct s_1428f1ea0_54 *v71;
    struct s_1428f1ea0_55 *v72;
    struct s_1428f1ea0_56 *v77;
    struct s_1428f1ea0_57 *v78;
    struct s_1428f1ea0_59 *v84;
    struct s_1428f1ea0_60 *v85;
    struct s_1428f1ea0_61 *v89, *v191, *v227;
    int32_t v92, v93, v194, v195, v230, v231;
    struct s_1428f1ea0_62 *v95, *v96;
    struct s_1428f1ea0_64 *v110;
    struct s_1428f1ea0_66 *v112;
    struct s_1428f1ea0_68 *v113, *v114, *v116;
    bool v115;
    struct s_1428f1ea0_72 *v117;
    struct s_1428f1ea0_73 *v118;
    struct s_1428f1ea0_74 *v125;
    struct s_1428f1ea0_75 *v131;
    struct s_1428f1ea0_76 *v132;
    struct s_1428f1ea0_77 *v138;
    struct s_1428f1ea0_78 *v139;
    struct s_1428f1ea0_80 *v148;
    struct s_1428f1ea0_81 *v152;
    struct s_1428f1ea0_83 *v153;
    struct s_1428f1ea0_84 *v154;
    struct s_1428f1ea0_86 *v161;
    struct s_1428f1ea0_87 *v162;
    struct s_1428f1ea0_88 *v166;
    struct s_1428f1ea0_89 *v177;
    struct s_1428f1ea0_90 *v178;
    struct s_1428f1ea0_91 *v182;
    struct s_1428f1ea0_92 *v186;
    struct s_1428f1ea0_93 *v187;
    struct s_1428f1ea0_94 *v197, *v198;
    struct s_1428f1ea0_95 *v212;
    struct s_1428f1ea0_96 *v213;
    struct s_1428f1ea0_98 *v214;
    struct s_1428f1ea0_99 *v215;
    struct s_1428f1ea0_100 *v219;
    struct s_1428f1ea0_101 *v233, *v234;
    v256_t v252;
    uint8_t local_2b8[40];
    uint8_t local_290[80];
    uint8_t local_240[156];
    uint8_t local_198[97];

    *(uint64_u *)&local_240[112] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    memcpy(local_198, a3, 176);
    v3 = *(uint8_t *)&local_198[61];
    if (v3 == 0) {
        v4 = this->f0xa0_f32;
        v5 = *(float_u *)&local_198[72];
    } else {
        v4 = *(float_u *)&local_198[72];
        this->f0xa0_f32 = v4;
        v5 = v4;
    }
    if (!(as_f32(as_u32(v4 - v5) & 0x7fffffff) > this->f0xa4_f32)) {
        v6 = v3;
    } else {
        *(uint8_t *)&local_198[61] = 1;
        v6 = 1;
    }
    v7 = sub_1428f44f0();
    this->f0x114_32 = (this->f0x114_32 & 0xfffffffb) + ((uint64_t)(uint8_t)v7 << 2);
    this->f0xa0_f32 = v5;
    this->f0x118_32 = a3->f0x3e_8;
    this->f0x100_32 = *(uint8_t *)&local_198[96];
    v8 = v_sitof32x4((uint128_t)this->f0x44_64);
    v9 = v_sitof32x4((uint128_t)this->f0x4c_64);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v12 = *(uint32_u *)v11;
    if (((uint8_t)v12 & 6) != 0) {
        v13 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(uint32_u *)v11;
        } else {
            v14 = v12;
        }
        if ((v14 & 0x20) == 0) {
            v13 = 88;
        } else {
            v13 = 92;
        }
    }
    v15 = this->f0x44_64;
    v16 = ((char *)((void *)this)) + 184;
    *(uint64_u *)&local_290[64] = v1;
    v17 = (uint64_t)this + 400 + ((int64_t)*(int32_u *)(g_14a210cb8 + v13) << 4);
    v18 = *(uint128_t *)v17;
    v19 = *(uint32_u *)(v17 + 4);
    *(uint128_u *)v16 = insert128(v_sitof32x4(v15), (uint64_t)v10, 64, 64);
    v20 = this->f0x4c_64;
    *(uint32_u *)&local_290[72] = v19;
    *(uint128_t *)&local_240[72] = v18;
    v21 = v_sitof32x4(v20);
    v22 = v_fmul32x4(v10, v21);
    *(uint128_u *)(((char *)((void *)this)) + 216) = insert128(v21, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9), 64, 64);
    v23 = *(uint32_u *)&g_148fdc560;
    *(uint128_t *)&local_240[88] = v_shuffle32x4(v22, v22, 1, 1, 3, 3);
    v24 = v_sitof32x4(insert128(v23, *(uint32_u *)&g_1491ac9fc, 32, 32));
    *(uint128_u *)(((char *)((void *)this)) + 200) = insert128(v24, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24), 64, 64);
    this->f0xf8_64 = v18;
    v25 = *(uint128_t *)&local_198[80];
    this->f0xe8_64 = v25;
    this->f0xf0_32 = (uint32_t)(v25 >> 64);
    this->f0xf4_32 = 0;
    this->f0x11c_32 = v6;
    *(uint32_u *)&local_240[152] = 0;
    *(v256_u *)&local_240[120] = v256(0, 0, 0, 0);
    v26 = 0;
    do {
        v27 = v26 << 3;
        v28 = (float)*(int32_u *)(g_147b98344 + v27);
        v29 = f32_min_x86(as_f32((uint32_t)(insert128(v22, as_u32(as_f32((uint32_t)v22) * ((float)*(int32_u *)(g_147b98340 + v27) + *(float_u *)&local_240[72])), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 2.0f);
        if (1e-6 > (double)v29) {
            v30 = 1.0f;
        } else {
            v31 = v29 * 3.1415927f;
            v32 = sinf(v31);
            v33 = v29 * 1.5707964f;
            v30 = as_f32((uint32_t)as_u128(sinf(v33))) * as_f32((uint32_t)v32) / (v33 * v31);
        }
        v34 = f32_min_x86(as_f32((uint32_t)(insert128(__clobbered_xmm4, as_u32((v28 + *(float_u *)&local_290[72]) * *(float_u *)&local_240[88]), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 2.0f);
        if (1e-6 > (double)v34) {
            v35 = 1.0f;
        } else {
            v36 = v34 * 3.1415927f;
            v37 = sinf(v36);
            v38 = v34 * 1.5707964f;
            v35 = as_f32((uint32_t)as_u128(sinf(v38))) * as_f32((uint32_t)v37) / (v38 * v36);
        }
        *(float_u *)(local_2b8 + (v26 << 2) + 240) = v30 * v35;
        v26 = v26 + 1;
    } while (v26 != 9);
    *(v256_u *)(((char *)((void *)this)) + 292) = *(v256_u *)&local_240[120];
    this->f0x144_32 = *(uint32_u *)&local_240[152];
    sub_1428f0c80(((struct s_1428f0c80_0 *)(v16)), a3->f0xa0_32);
    v39 = (uint64_t)this + 488;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x3b8080813b808081;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0x3b8080813b808081;
    this->f0x174_32 = *(uint32_u *)&g_14a9437ac;
    if ((uint16_t)(this->f0x1fa_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
        sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(v39)), ((struct s_140037f30_1 *)(local_290)), 281);
    }
    v2->f0x121a4_8 = 1;
    *(uint32_u *)local_290 = 1;
    *(ptr_u *)&local_290[8] = v16;
    *(uint64_u *)&local_290[16] = 208;
    *(uint32_u *)local_240 = 0;
    *(uint64_u *)&local_240[8] = v39;
    *(uint64_u *)&local_240[16] = 0;
    *(uint128_u *)&local_240[32] = 0;
    *(uint128_u *)&local_240[44] = 0;
    *(uint64_u *)&local_290[24] = 0;
    *(uint64_u *)&local_240[24] = 0xffffffffffffffff;
    sub_1452dd400(v2, ((struct s_1404f4210_1 *)(local_240)), ((struct s_1404f4210_2 *)(local_290)));
    if ((uint16_t)(this->f0x1fa_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
        sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(v39)), ((struct s_140037f30_1 *)(local_290)), 263);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v40 = *(ptr_u *)&local_290[64];
    v41 = this->f0x36a_16;
    *(uint8_t *)&local_240[72] = v6;
    *(uint64_u *)&local_290[72] = v11;
    v42 = ((struct s_140004430_0 *)(*(ptr_u *)v40));
    if (v41 != 0) {
        v43 = (uint32_t)v41 >> 2;
        v44 = (uint64_t)v42 + (v43 << 3) + 0x5540;
        if (*(uint64_u *)v44 != v39) {
            *(uint64_u *)v44 = v39;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v41 & 3));
            sub_144da8e20(v42, v41, 0);
            *(uint16_u *)(((char *)((void *)v42)) + (v43 << 1) + 0x70c0) = 0;
        }
    }
    v45 = *(uint64_u *)&local_198[40] + 8;
    v46 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)v45 + 40)));
    v47 = *(uint64_u *)&local_198[8] + 8;
    v48 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)v47 + 40)));
    v49 = (struct s_1428f1ea0_46 *)v48->f0x8_64;
    if ((v49->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v49->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b33;
        v42->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
    } else {
        if ((uint16_t)((uint32_t)v49->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b33;
        *(uint16_u *)&local_290[4] = v48->f0x16_16;
        *(uint32_u *)local_290 = v48->f0x12_32;
        v42->f0x121a4_8 = 1;
    }
    sub_144dbce00(v42, 0, v49, ((struct s_140037f30_1 *)(local_290)), 259);
L_b33:
    v50 = this->f0x350_16;
    if (v50 != 0) {
        v51 = (uint32_t)v50 >> 2;
        v52 = (uint64_t)v42 + (v51 << 3) + 64;
        if (*(uint64_u *)v52 != (uint64_t)v48) {
            *(ptr_u *)v52 = v48;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)1 << ((uint8_t)v50 & 3));
            sub_144d9dcb0(v42, v50, 0);
            *(uint16_u *)(((char *)((void *)v42)) + (v51 << 1) + 0x6200) = 0;
        }
    }
    if ((uint8_t)sub_1428f44f0() == 0) {
        v53 = this->f0x35c_16;
        if (v53 == 0) goto L_b50;
        v54 = (uint32_t)v53 >> 2;
        v55 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
        v56 = (uint64_t)v42 + (v54 << 3) + 64;
        if (*(uint64_u *)v56 == v55) goto L_b50;
        *(uint64_u *)v56 = v55;
        v57 = v53;
    } else {
        v58 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_1428f4500())) + 8) + 40)));
        v59 = (struct s_1428f1ea0_50 *)v58->f0x8_64;
        if ((v59->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v59->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b46;
            v42->f0x121a4_8 = 1;
            *(uint32_u *)local_290 = 0xffffffff;
            *(uint16_u *)&local_290[4] = 0xffff;
        } else {
            if ((uint16_t)(v59->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b46;
            *(uint16_u *)&local_290[4] = v58->f0x16_16;
            *(uint32_u *)local_290 = v58->f0x12_32;
            v42->f0x121a4_8 = 1;
        }
        sub_144dbce00(v42, 0, v59, ((struct s_140037f30_1 *)(local_290)), 259);
    L_b46:
        v60 = this->f0x35c_16;
        if (v60 == 0) goto L_b50;
        v54 = (uint32_t)v60 >> 2;
        v61 = (uint64_t)v42 + (v54 << 3) + 64;
        if (*(uint64_u *)v61 == (uint64_t)v58) goto L_b50;
        *(ptr_u *)v61 = v58;
        v57 = v60;
    }
    v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)1 << ((uint8_t)v57 & 3));
    sub_144d9dcb0(v42, v57, 0);
    *(uint16_u *)(((char *)((void *)v42)) + (v54 << 1) + 0x6200) = 0;
L_b50:
    v62 = (struct s_1428f1ea0_52 *)v46->f0x8_64;
    if ((v62->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v62->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b56;
        v42->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
    } else {
        if ((uint16_t)(v62->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b56;
        *(uint16_u *)&local_290[4] = v46->f0x16_16;
        *(uint32_u *)local_290 = v46->f0x12_32;
        v42->f0x121a4_8 = 1;
    }
    sub_144dbce00(v42, 0, v62, ((struct s_140037f30_1 *)(local_290)), 259);
L_b56:
    v63 = this->f0x358_16;
    if (v63 != 0) {
        v64 = (uint32_t)v63 >> 2;
        v65 = (uint64_t)v42 + (v64 << 3) + 64;
        if (*(uint64_u *)v65 != (uint64_t)v46) {
            *(ptr_u *)v65 = v46;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)1 << ((uint8_t)v63 & 3));
            sub_144d9dcb0(v42, v63, 0);
            *(uint16_u *)(((char *)((void *)v42)) + (v64 << 1) + 0x6200) = 0;
        }
    }
    v66 = ((struct s_140032520_39 *)(*(ptr_u *)&local_198[32]));
    if ((uint16_t)(v66->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v42->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
        sub_144dbce00(v42, 0, v66, ((struct s_140037f30_1 *)(local_290)), 259);
    }
    v67 = this->f0x366_16;
    if (v67 != 0) {
        v68 = v66->f0x28_64;
        v69 = (uint32_t)v67 >> 2;
        v70 = (uint64_t)v42 + (v69 << 3) + 64;
        if (*(uint64_u *)v70 != v68) {
            *(uint64_u *)v70 = v68;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)1 << ((uint8_t)v67 & 3));
            sub_144d9dcb0(v42, v67, 0);
            *(uint16_u *)(((char *)((void *)v42)) + (v69 << 1) + 0x6200) = 0;
        }
    }
    v71 = (struct s_1428f1ea0_54 *)this->f0x230_64;
    *(uint16_u *)&local_240[4] = v71->f0x16_16;
    *(uint32_u *)local_240 = v71->f0x12_32;
    v72 = (struct s_1428f1ea0_55 *)v71->f0x8_64;
    if (v72 != NULL && (uint16_t)(v72->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v42->f0x121a4_8 = 1;
        v73 = *(uint16_u *)&local_240[4];
        *(uint32_u *)local_290 = *(uint32_u *)local_240;
        *(uint16_u *)&local_290[4] = v73;
        sub_144dbce00(v42, 1, v72, ((struct s_140037f30_1 *)(local_290)), 261);
        v71 = (struct s_1428f1ea0_54 *)this->f0x230_64;
    }
    v74 = this->f0x360_16;
    if (v74 != 0) {
        v75 = (uint64_t)v42 + ((uint64_t)((uint32_t)v74 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v75 != (uint64_t)v71) {
            *(ptr_u *)v75 = v71;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)16 << ((uint8_t)v74 & 3));
        }
    }
    v76 = (uint64_t)this + ((uint64_t)this->f0x1d1_8 << 3) + 568;
    v77 = ((struct s_14005a470_37 *)(*(ptr_u *)v76));
    v78 = (struct s_1428f1ea0_57 *)v77->f0x8_64;
    if ((uint16_t)(v78->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_290[4] = v77->f0x1c_16;
        *(uint32_u *)local_290 = v77->f0x18_32;
        v42->f0x121a4_8 = 1;
        sub_144dbce00(v42, 0, v78, ((struct s_140037f30_1 *)(local_290)), 259);
        v78 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)v76 + 8)));
    }
    v79 = this->f0x362_16;
    if (v79 != 0) {
        v80 = v78->f0x28_64;
        v81 = (uint32_t)v79 >> 2;
        v82 = (uint64_t)v42 + (v81 << 3) + 64;
        if (*(uint64_u *)v82 != v80) {
            *(uint64_u *)v82 = v80;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)1 << ((uint8_t)v79 & 3));
            sub_144d9dcb0(v42, v79, 0);
            *(uint16_u *)(((char *)((void *)v42)) + (v81 << 1) + 0x6200) = 0;
        }
    }
    v83 = (uint64_t)this + ((uint64_t)this->f0x1d0_8 << 3) + 584;
    v84 = ((struct s_1401218b0_32 *)(*(ptr_u *)v83));
    *(uint16_u *)&local_240[4] = v84->f0x16_16;
    *(uint32_u *)local_240 = v84->f0x12_32;
    v85 = (struct s_1428f1ea0_60 *)v84->f0x8_64;
    if (v85 != NULL && (uint16_t)(v85->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v42->f0x121a4_8 = 1;
        v86 = *(uint16_u *)&local_240[4];
        *(uint32_u *)local_290 = *(uint32_u *)local_240;
        *(uint16_u *)&local_290[4] = v86;
        sub_144dbce00(v42, 1, v85, ((struct s_140037f30_1 *)(local_290)), 261);
        v84 = ((struct s_1401218b0_32 *)(*(ptr_u *)v83));
    }
    v87 = this->f0x364_16;
    if (v87 != 0) {
        v88 = (uint64_t)v42 + ((uint64_t)((uint32_t)v87 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v88 != (uint64_t)v84) {
            *(ptr_u *)v88 = v84;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)16 << ((uint8_t)v87 & 3));
        }
    }
    v89 = (struct s_1428f1ea0_61 *)this->f0x1d8_64;
    v90 = this->f0x44_32;
    v91 = this->f0x48_32;
    v92 = v90 + 7;
    v93 = v91 + 7;
    v94 = v89->f0xc70_64 + (uint64_t)((*(uint32_u *)(v89->f0xc68_64 + ((uint64_t)this->f0x1e0_8 << 2)) >> 15) & 0x1ff) * 24;
    v42->f0x12298_64 = v94 + 144;
    v95 = ((struct s_140032520_39 *)(*(ptr_u *)(v89->f0xc60_64 + ((uint64_t)*(uint8_t *)(v94 + 149) << 3))));
    v96 = (struct s_1428f1ea0_62 *)v42->f0x10_64;
    if (v96 != v95) {
        if (v95 == NULL || v96 == NULL) {
            v97 = 0x700002f0ff;
        } else {
            v98 = (void *)v96->f0xe8_64;
            if (v98 == NULL) {
                v99 = 4113;
            } else {
                v100 = (void *)v95->f0xe8_64;
                if (v100 == NULL) {
                    v99 = 4113;
                } else if (*(uint64_u *)v98 != *(uint64_u *)v100) {
                    v99 = 4113;
                } else if (v95->f0x108_8 != v96->f0x108_8) {
                    v99 = 4113;
                } else {
                    v99 = 0;
                }
            }
            v101 = (void *)v96->f0xf0_64;
            if (v101 == NULL) {
                v99 = v99 | 0x2022;
            } else {
                v102 = (void *)v95->f0xf0_64;
                if (v102 == NULL) {
                    v99 = v99 | 0x2022;
                } else if (*(uint64_u *)v101 != *(uint64_u *)v102) {
                    v99 = v99 | 0x2022;
                } else if (v95->f0x109_8 != v96->f0x109_8) {
                    v99 = v99 | 0x2022;
                }
            }
            v103 = (void *)v96->f0xf8_64;
            if (v103 == NULL) {
                v99 = v99 | 0x4044;
            } else {
                v104 = (void *)v95->f0xf8_64;
                if (v104 == NULL) {
                    v99 = v99 | 0x4044;
                } else if (*(uint64_u *)v103 != *(uint64_u *)v104) {
                    v99 = v99 | 0x4044;
                } else if (v95->f0x10a_8 != v96->f0x10a_8) {
                    v99 = v99 | 0x4044;
                }
            }
            v105 = (void *)v96->f0x100_64;
            if (v105 == NULL) {
                v106 = v99 | 0x8088;
                v97 = v106 | 0x20000;
            } else {
                v107 = (void *)v95->f0x100_64;
                if (v107 == NULL) {
                    v99 = v99 | 0x8088;
                } else if (*(uint64_u *)v105 != *(uint64_u *)v107) {
                    v99 = v99 | 0x8088;
                } else if (v95->f0x10b_8 != v96->f0x10b_8) {
                    v99 = v99 | 0x8088;
                }
                v97 = v99 | 0x20000;
            }
        }
        v42->f0x10_64 = (uint64_t)v95;
        v42->f0x20_64 = v42->f0x20_64 | v97;
    }
    v42->f0x121a4_8 = 1;
    sub_140056a20(v42, (uint32_t)((int32_t)(v92 > -1 ? (uint32_t)v92 : v90 + 14) >> 3), (uint32_t)((int32_t)(v93 > -1 ? (uint32_t)v93 : v91 + 14) >> 3), 1);
    if ((*(uint32_u *)v42->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v42) != 0) {
            v108 = (void *)v42->f0x12198_64;
            while ((*(uint32_u *)v108 & 0xe000000) != 0x2000000) {
                sub_140037a50(v108, 0, 1);
            }
            sub_140056cb0(v42, __noarg, __noarg);
        }
    }
    v42->f0x12748_64 = 0;
    sub_1413f44a0(((struct s_140133020_3 *)(((char *)((void *)this)) + 168)), this->f0x44_32, this->f0x4c_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v109 = *(uint8_t *)&local_240[72];
    v110 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d0_8 << 3) + 648)));
    v111 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)v47 + 40)));
    v112 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_290[64]));
    v113 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d1_8 << 3) + 664)));
    v114 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_198 + 8) + 40)));
    *(uint64_u *)&local_240[88] = this->f0x60_64;
    *(ptr_u *)&local_240[104] = v114;
    v115 = v109 != 0;
    v116 = v115 ? v114 : v113;
    *(uint64_u *)&local_240[64] = *(uint64_u *)(*(uint64_u *)(v115 ? (uint64_t)&g_14a958670 : v45) + 40);
    v117 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_1415f2300())) + 8) + 40)));
    v118 = (struct s_1428f1ea0_73 *)v117->f0x8_64;
    if ((v118->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v118->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b117;
        v112->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
    } else {
        if ((uint16_t)(v118->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b117;
        *(uint16_u *)&local_290[4] = v117->f0x16_16;
        *(uint32_u *)local_290 = v117->f0x12_32;
        v112->f0x121a4_8 = 1;
    }
    sub_144dbce00(v112, 0, v118, ((struct s_140037f30_1 *)(local_290)), 259);
L_b117:
    v119 = this->f0x348_16;
    if (v119 != 0) {
        v120 = (uint32_t)v119 >> 2;
        v121 = (uint64_t)v112 + (v120 << 3) + 64;
        if (*(uint64_u *)v121 != (uint64_t)v117) {
            *(ptr_u *)v121 = v117;
            v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)1 << ((uint8_t)v119 & 3));
            sub_144d9dcb0(v112, v119, 0);
            *(uint16_u *)(((char *)((void *)v112)) + (v120 << 1) + 0x6200) = 0;
        }
    }
    v122 = this->f0x36a_16;
    if (v122 != 0) {
        v123 = (uint32_t)v122 >> 2;
        v124 = (uint64_t)v112 + (v123 << 3) + 0x5540;
        if (*(uint64_u *)v124 != v39) {
            *(uint64_u *)v124 = v39;
            v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v122 & 3));
            sub_144da8e20(v112, v122, 0);
            *(uint16_u *)(((char *)((void *)v112)) + (v123 << 1) + 0x70c0) = 0;
        }
    }
    v125 = ((struct s_140032520_39 *)(*(ptr_u *)&local_198[48]));
    v126 = *(ptr_u *)&local_290[72];
    if ((uint16_t)(v125->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v112->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
        sub_144dbce00(v112, 0, v125, ((struct s_140037f30_1 *)(local_290)), 259);
    }
    v127 = this->f0x368_16;
    if (v127 != 0) {
        v128 = v125->f0x28_64;
        v129 = (uint32_t)v127 >> 2;
        v130 = (uint64_t)v112 + (v129 << 3) + 64;
        if (*(uint64_u *)v130 != v128) {
            *(uint64_u *)v130 = v128;
            v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)1 << ((uint8_t)v127 & 3));
            sub_144d9dcb0(v112, v127, 0);
            *(uint16_u *)(((char *)((void *)v112)) + (v129 << 1) + 0x6200) = 0;
        }
    }
    v131 = (struct s_1428f1ea0_75 *)this->f0x228_64;
    v132 = (struct s_1428f1ea0_76 *)v131->f0x8_64;
    if ((uint16_t)(v132->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_290[4] = v131->f0x1c_16;
        *(uint32_u *)local_290 = v131->f0x18_32;
        v112->f0x121a4_8 = 1;
        sub_144dbce00(v112, 0, v132, ((struct s_140037f30_1 *)(local_290)), 259);
        v132 = ((struct s_140032520_39 *)(*(ptr_u *)(this->f0x228_64 + 8)));
    }
    v133 = this->f0x35e_16;
    if (v133 != 0) {
        v134 = v132->f0x28_64;
        v135 = (uint32_t)v133 >> 2;
        v136 = (uint64_t)v112 + (v135 << 3) + 64;
        if (*(uint64_u *)v136 != v134) {
            *(uint64_u *)v136 = v134;
            v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)1 << ((uint8_t)v133 & 3));
            sub_144d9dcb0(v112, v133, 0);
            *(uint16_u *)(((char *)((void *)v112)) + (v135 << 1) + 0x6200) = 0;
        }
    }
    v137 = (uint64_t)this + ((uint64_t)this->f0x1d0_8 << 3) + 568;
    v138 = ((struct s_14005a470_37 *)(*(ptr_u *)v137));
    v139 = (struct s_1428f1ea0_78 *)v138->f0x8_64;
    if ((uint16_t)(v139->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_290[4] = v138->f0x1c_16;
        *(uint32_u *)local_290 = v138->f0x18_32;
        v112->f0x121a4_8 = 1;
        sub_144dbce00(v112, 0, v139, ((struct s_140037f30_1 *)(local_290)), 259);
        v139 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)v137 + 8)));
    }
    v140 = this->f0x362_16;
    if (v140 != 0) {
        v141 = v139->f0x28_64;
        v142 = (uint32_t)v140 >> 2;
        v143 = (uint64_t)v112 + (v142 << 3) + 64;
        if (*(uint64_u *)v143 != v141) {
            *(uint64_u *)v143 = v141;
            v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)1 << ((uint8_t)v140 & 3));
            sub_144d9dcb0(v112, v140, 0);
            *(uint16_u *)(((char *)((void *)v112)) + (v142 << 1) + 0x6200) = 0;
        }
    }
    v144 = (struct s_1428f1ea0_46 *)v111->f0x8_64;
    if ((v144->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v144->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b144;
        v112->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
    } else {
        if ((uint16_t)(v144->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b144;
        *(uint16_u *)&local_290[4] = v111->f0x16_16;
        *(uint32_u *)local_290 = v111->f0x12_32;
        v112->f0x121a4_8 = 1;
    }
    sub_144dbce00(v112, 0, v144, ((struct s_140037f30_1 *)(local_290)), 259);
L_b144:
    v145 = this->f0x350_16;
    if (v145 != 0) {
        v146 = (uint32_t)v145 >> 2;
        v147 = (uint64_t)v112 + (v146 << 3) + 64;
        if (*(uint64_u *)v147 != (uint64_t)v111) {
            *(ptr_u *)v147 = v111;
            v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)1 << ((uint8_t)v145 & 3));
            sub_144d9dcb0(v112, v145, 0);
            *(uint16_u *)(((char *)((void *)v112)) + (v146 << 1) + 0x6200) = 0;
        }
    }
    v148 = (struct s_1428f1ea0_80 *)v116->f0x8_64;
    if ((v148->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v148->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b153;
        v112->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
    } else {
        if ((uint16_t)(v148->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b153;
        *(uint16_u *)&local_290[4] = v116->f0x16_16;
        *(uint32_u *)local_290 = v116->f0x12_32;
        v112->f0x121a4_8 = 1;
    }
    sub_144dbce00(v112, 0, v148, ((struct s_140037f30_1 *)(local_290)), 259);
L_b153:
    v149 = this->f0x352_16;
    if (v149 != 0) {
        v150 = (uint32_t)v149 >> 2;
        v151 = (uint64_t)v112 + (v150 << 3) + 64;
        if (*(uint64_u *)v151 != (uint64_t)v116) {
            *(ptr_u *)v151 = v116;
            v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)1 << ((uint8_t)v149 & 3));
            sub_144d9dcb0(v112, v149, 0);
            *(uint16_u *)(((char *)((void *)v112)) + (v150 << 1) + 0x6200) = 0;
        }
    }
    v152 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_240[104]));
    if (this->f0x15c_32 != 0) {
        if (*(uint8_t *)&local_240[72] == 0) {
            v153 = ((struct s_14005a470_37 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d1_8 << 3) + 600)));
            v154 = (struct s_1428f1ea0_84 *)v153->f0x8_64;
            if ((uint16_t)(v154->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_290[4] = v153->f0x1c_16;
                *(uint32_u *)local_290 = v153->f0x18_32;
                v112->f0x121a4_8 = 1;
                sub_144dbce00(v112, 0, v154, ((struct s_140037f30_1 *)(local_290)), 259);
                v154 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d1_8 << 3) + 600) + 8)));
            }
            v155 = this->f0x34c_16;
            if (v155 == 0) goto L_b166;
            v156 = v155;
            v157 = v154->f0x28_64;
        } else {
            v158 = this->f0x34c_16;
            if (v158 == 0) goto L_b166;
            v156 = v158;
            v157 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
        }
        v159 = (uint32_t)v156 >> 2;
        v160 = (uint64_t)v112 + (v159 << 3) + 64;
        if (*(uint64_u *)v160 != v157) {
            *(uint64_u *)v160 = v157;
            v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)1 << ((uint8_t)v156 & 3));
            sub_144d9dcb0(v112, v156, 0);
            *(uint16_u *)(((char *)((void *)v112)) + (v159 << 1) + 0x6200) = 0;
        }
    L_b166:
        v161 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d0_8 << 3) + 616)));
        *(uint16_u *)&local_240[4] = v161->f0x16_16;
        *(uint32_u *)local_240 = v161->f0x12_32;
        v162 = (struct s_1428f1ea0_87 *)v161->f0x8_64;
        if (v162 != NULL && (uint16_t)(v162->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v112->f0x121a4_8 = 1;
            v163 = *(uint16_u *)&local_240[4];
            *(uint32_u *)local_290 = *(uint32_u *)local_240;
            *(uint16_u *)&local_290[4] = v163;
            sub_144dbce00(v112, 1, v162, ((struct s_140037f30_1 *)(local_290)), 261);
            v161 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d0_8 << 3) + 616)));
        }
        v164 = this->f0x34e_16;
        if (v164 != 0) {
            v165 = (uint64_t)v112 + ((uint64_t)((uint32_t)v164 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v165 != (uint64_t)v161) {
                *(ptr_u *)v165 = v161;
                v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)16 << ((uint8_t)v164 & 3));
            }
        }
    }
    *(uint16_u *)&local_240[4] = v110->f0x16_16;
    *(uint32_u *)local_240 = v110->f0x12_32;
    v166 = (struct s_1428f1ea0_88 *)v110->f0x8_64;
    if (v166 != NULL && (uint16_t)(v166->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v112->f0x121a4_8 = 1;
        v167 = *(uint16_u *)&local_240[4];
        *(uint32_u *)local_290 = *(uint32_u *)local_240;
        *(uint16_u *)&local_290[4] = v167;
        sub_144dbce00(v112, 1, v166, ((struct s_140037f30_1 *)(local_290)), 261);
    }
    v168 = this->f0x356_16;
    if (this->f0x120_32 == 0) {
        if (v168 != 0) {
            v169 = (uint64_t)v112 + ((uint64_t)((uint32_t)v168 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v169 != 0) {
                *(uint64_u *)v169 = 0;
                v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)16 << ((uint8_t)v168 & 3));
            }
        }
        v170 = this->f0x354_16;
        if (v170 != 0) {
            v171 = (uint64_t)v112 + ((uint64_t)((uint32_t)v170 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v171 != (uint64_t)v110) {
                *(ptr_u *)v171 = v110;
                v172 = v170;
                v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)16 << (v172 & 3));
            }
        }
    } else {
        if (v168 != 0) {
            v173 = (uint64_t)v112 + ((uint64_t)((uint32_t)v168 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v173 != (uint64_t)v110) {
                *(ptr_u *)v173 = v110;
                v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)16 << ((uint8_t)v168 & 3));
            }
        }
        v174 = this->f0x354_16;
        if (v174 != 0) {
            v175 = (uint64_t)v112 + ((uint64_t)((uint32_t)v174 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v175 != 0) {
                *(uint64_u *)v175 = 0;
                v176 = v174;
                v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)16 << (v176 & 3));
            }
        }
    }
    v177 = (struct s_1428f1ea0_89 *)v152->f0x8_64;
    if ((v177->f0x10_16 & 0x1f80) != 2432) {
        v178 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_240[64]));
        if ((uint16_t)(v177->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b195;
        v112->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
    } else {
        v178 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_240[64]));
        if ((uint16_t)(v177->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b195;
        *(uint16_u *)&local_290[4] = v152->f0x16_16;
        *(uint32_u *)local_290 = v152->f0x12_32;
        v112->f0x121a4_8 = 1;
    }
    sub_144dbce00(v112, 0, v177, ((struct s_140037f30_1 *)(local_290)), 259);
L_b195:
    v179 = this->f0x34a_16;
    if (v179 != 0) {
        v180 = (uint32_t)v179 >> 2;
        v181 = (uint64_t)v112 + (v180 << 3) + 64;
        if (*(uint64_u *)v181 != (uint64_t)v152) {
            *(ptr_u *)v181 = v152;
            v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)1 << ((uint8_t)v179 & 3));
            sub_144d9dcb0(v112, v179, 0);
            *(uint16_u *)(((char *)((void *)v112)) + (v180 << 1) + 0x6200) = 0;
        }
    }
    v182 = (struct s_1428f1ea0_91 *)v178->f0x8_64;
    if ((v182->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v182->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b204;
        v112->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
    } else {
        if ((uint16_t)(v182->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b204;
        *(uint16_u *)&local_290[4] = v178->f0x16_16;
        *(uint32_u *)local_290 = v178->f0x12_32;
        v112->f0x121a4_8 = 1;
    }
    sub_144dbce00(v112, 0, v182, ((struct s_140037f30_1 *)(local_290)), 259);
L_b204:
    v183 = this->f0x358_16;
    if (v183 != 0) {
        v184 = (uint32_t)v183 >> 2;
        v185 = (uint64_t)v112 + (v184 << 3) + 64;
        if (*(uint64_u *)v185 != (uint64_t)v178) {
            *(ptr_u *)v185 = v178;
            v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)1 << ((uint8_t)v183 & 3));
            sub_144d9dcb0(v112, v183, 0);
            *(uint16_u *)(((char *)((void *)v112)) + (v184 << 1) + 0x6200) = 0;
        }
    }
    v186 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_240[88]));
    *(uint16_u *)&local_240[4] = v186->f0x16_16;
    *(uint32_u *)local_240 = v186->f0x12_32;
    v187 = (struct s_1428f1ea0_93 *)v186->f0x8_64;
    if (v187 != NULL && (uint16_t)(v187->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v112->f0x121a4_8 = 1;
        v188 = *(uint16_u *)&local_240[4];
        *(uint32_u *)local_290 = *(uint32_u *)local_240;
        *(uint16_u *)&local_290[4] = v188;
        sub_144dbce00(v112, 1, v187, ((struct s_140037f30_1 *)(local_290)), 261);
    }
    v189 = this->f0x35a_16;
    if (v189 != 0) {
        v190 = (uint64_t)v112 + ((uint64_t)((uint32_t)v189 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v190 != (uint64_t)v186) {
            *(ptr_u *)v190 = v186;
            v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)16 << ((uint8_t)v189 & 3));
        }
    }
    sub_141275c30(((struct s_141275c30_0 *)(local_198)));
    v191 = (struct s_1428f1ea0_61 *)this->f0x1d8_64;
    v192 = this->f0x4c_32;
    v193 = this->f0x50_32;
    v194 = v192 + 7;
    v195 = v193 + 7;
    v196 = v191->f0xc70_64 + (uint64_t)((*(uint32_u *)(v191->f0xc68_64 + ((uint64_t)this->f0x1e0_8 << 2)) >> 15) & 0x1ff) * 24;
    v112->f0x12298_64 = v196;
    v197 = ((struct s_140032520_39 *)(*(ptr_u *)(v191->f0xc60_64 + ((uint64_t)*(uint8_t *)(v196 + 5) << 3))));
    v198 = (struct s_1428f1ea0_94 *)v112->f0x10_64;
    if (v198 != v197) {
        if (v197 == NULL || v198 == NULL) {
            v199 = 0x700002f0ff;
        } else {
            v200 = (void *)v198->f0xe8_64;
            if (v200 == NULL) {
                v201 = 4113;
            } else {
                v202 = (void *)v197->f0xe8_64;
                if (v202 == NULL) {
                    v201 = 4113;
                } else if (*(uint64_u *)v200 != *(uint64_u *)v202) {
                    v201 = 4113;
                } else if (v197->f0x108_8 != v198->f0x108_8) {
                    v201 = 4113;
                } else {
                    v201 = 0;
                }
            }
            v203 = (void *)v198->f0xf0_64;
            if (v203 == NULL) {
                v201 = v201 | 0x2022;
            } else {
                v204 = (void *)v197->f0xf0_64;
                if (v204 == NULL) {
                    v201 = v201 | 0x2022;
                } else if (*(uint64_u *)v203 != *(uint64_u *)v204) {
                    v201 = v201 | 0x2022;
                } else if (v197->f0x109_8 != v198->f0x109_8) {
                    v201 = v201 | 0x2022;
                }
            }
            v205 = (void *)v198->f0xf8_64;
            if (v205 == NULL) {
                v201 = v201 | 0x4044;
            } else {
                v206 = (void *)v197->f0xf8_64;
                if (v206 == NULL) {
                    v201 = v201 | 0x4044;
                } else if (*(uint64_u *)v205 != *(uint64_u *)v206) {
                    v201 = v201 | 0x4044;
                } else if (v197->f0x10a_8 != v198->f0x10a_8) {
                    v201 = v201 | 0x4044;
                }
            }
            v207 = (void *)v198->f0x100_64;
            if (v207 == NULL) {
                v208 = v201 | 0x8088;
                v199 = v208 | 0x20000;
            } else {
                v209 = (void *)v197->f0x100_64;
                if (v209 == NULL) {
                    v201 = v201 | 0x8088;
                } else if (*(uint64_u *)v207 != *(uint64_u *)v209) {
                    v201 = v201 | 0x8088;
                } else if (v197->f0x10b_8 != v198->f0x10b_8) {
                    v201 = v201 | 0x8088;
                }
                v199 = v201 | 0x20000;
            }
        }
        v112->f0x10_64 = (uint64_t)v197;
        v112->f0x20_64 = v112->f0x20_64 | v199;
    }
    v112->f0x121a4_8 = 1;
    sub_140056a20(v112, (uint32_t)((int32_t)(v194 > -1 ? (uint32_t)v194 : v192 + 14) >> 3), (uint32_t)((int32_t)(v195 > -1 ? (uint32_t)v195 : v193 + 14) >> 3), 1);
    if ((*(uint32_u *)v112->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v112) != 0) {
            v210 = (void *)v112->f0x12198_64;
            while ((*(uint32_u *)v210 & 0xe000000) != 0x2000000) {
                sub_140037a50(v210, 0, 1);
            }
            sub_140056cb0(v112, __noarg, __noarg);
        }
    }
    v112->f0x12748_64 = 0;
    if (this->f0x98_8 == 1) {
        v211 = ((char *)((void *)this)) + 88;
        v212 = (struct s_1428f1ea0_95 *)sub_1428e4be0(((struct s_1407a0610_0 *)(v211)));
        v213 = (struct s_1428f1ea0_96 *)this->f0x78_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v214 = (struct s_1428f1ea0_98 *)v212->f0x8_64;
        v215 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_290[64]));
        if ((v214->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v214->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b250;
            v215->f0x121a4_8 = 1;
            *(uint32_u *)local_290 = 0xffffffff;
            *(uint16_u *)&local_290[4] = 0xffff;
        } else {
            if ((uint16_t)(v214->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b250;
            *(uint16_u *)&local_290[4] = v212->f0x16_16;
            *(uint32_u *)local_290 = v212->f0x12_32;
            v215->f0x121a4_8 = 1;
        }
        sub_144dbce00(v215, 0, v214, ((struct s_140037f30_1 *)(local_290)), 259);
    L_b250:
        v216 = this->f0x34a_16;
        if (v216 != 0) {
            v217 = (uint32_t)v216 >> 2;
            v218 = (uint64_t)v215 + (v217 << 3) + 64;
            if (*(uint64_u *)v218 != (uint64_t)v212) {
                *(ptr_u *)v218 = v212;
                v215->f0x20_64 = v215->f0x20_64 | ((uint64_t)1 << ((uint8_t)v216 & 3));
                sub_144d9dcb0(v215, v216, 0);
                *(uint16_u *)(((char *)((void *)v215)) + (v217 << 1) + 0x6200) = 0;
            }
        }
        *(uint16_u *)&local_240[4] = v213->f0x16_16;
        *(uint32_u *)local_240 = v213->f0x12_32;
        v219 = (struct s_1428f1ea0_100 *)v213->f0x8_64;
        if (v219 != NULL && (uint16_t)(v219->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v215->f0x121a4_8 = 1;
            v220 = *(uint16_u *)&local_240[4];
            *(uint32_u *)local_290 = *(uint32_u *)local_240;
            *(uint16_u *)&local_290[4] = v220;
            sub_144dbce00(v215, 1, v219, ((struct s_140037f30_1 *)(local_290)), 261);
        }
        v221 = this->f0x35a_16;
        if (v221 != 0) {
            v222 = (uint64_t)v215 + ((uint64_t)((uint32_t)v221 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v222 != (uint64_t)v213) {
                *(ptr_u *)v222 = v213;
                v215->f0x20_64 = v215->f0x20_64 | ((uint64_t)16 << ((uint8_t)v221 & 3));
            }
        }
        if ((uint16_t)(v125->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v215->f0x121a4_8 = 1;
            *(uint32_u *)local_290 = 0xffffffff;
            *(uint16_u *)&local_290[4] = 0xffff;
            sub_144dbce00(v215, 0, v125, ((struct s_140037f30_1 *)(local_290)), 259);
        }
        v223 = this->f0x368_16;
        if (v223 != 0) {
            v224 = v125->f0x28_64;
            v225 = (uint32_t)v223 >> 2;
            v226 = (uint64_t)v215 + (v225 << 3) + 64;
            if (*(uint64_u *)v226 != v224) {
                *(uint64_u *)v226 = v224;
                v215->f0x20_64 = v215->f0x20_64 | ((uint64_t)1 << ((uint8_t)v223 & 3));
                sub_144d9dcb0(v215, v223, 0);
                *(uint16_u *)(((char *)((void *)v215)) + (v225 << 1) + 0x6200) = 0;
            }
        }
        v227 = (struct s_1428f1ea0_61 *)this->f0x1d8_64;
        v228 = this->f0x4c_32;
        v229 = this->f0x50_32;
        v230 = v228 + 7;
        v231 = v229 + 7;
        v232 = v227->f0xc70_64 + (uint64_t)((*(uint32_u *)(v227->f0xc68_64 + ((uint64_t)this->f0x1e0_8 << 2)) >> 15) & 0x1ff) * 24;
        v215->f0x12298_64 = v232 + 192;
        v233 = ((struct s_140032520_39 *)(*(ptr_u *)(v227->f0xc60_64 + ((uint64_t)*(uint8_t *)(v232 + 197) << 3))));
        v234 = (struct s_1428f1ea0_101 *)v215->f0x10_64;
        if (v234 != v233) {
            if (v233 == NULL || v234 == NULL) {
                v235 = 0x700002f0ff;
            } else {
                v236 = (void *)v234->f0xe8_64;
                if (v236 == NULL) {
                    v237 = 4113;
                } else {
                    v238 = (void *)v233->f0xe8_64;
                    if (v238 == NULL) {
                        v237 = 4113;
                    } else if (*(uint64_u *)v236 != *(uint64_u *)v238) {
                        v237 = 4113;
                    } else if (v233->f0x108_8 != v234->f0x108_8) {
                        v237 = 4113;
                    } else {
                        v237 = 0;
                    }
                }
                v239 = (void *)v234->f0xf0_64;
                if (v239 == NULL) {
                    v237 = v237 | 0x2022;
                } else {
                    v240 = (void *)v233->f0xf0_64;
                    if (v240 == NULL) {
                        v237 = v237 | 0x2022;
                    } else if (*(uint64_u *)v239 != *(uint64_u *)v240) {
                        v237 = v237 | 0x2022;
                    } else if (v233->f0x109_8 != v234->f0x109_8) {
                        v237 = v237 | 0x2022;
                    }
                }
                v241 = (void *)v234->f0xf8_64;
                if (v241 == NULL) {
                    v237 = v237 | 0x4044;
                } else {
                    v242 = (void *)v233->f0xf8_64;
                    if (v242 == NULL) {
                        v237 = v237 | 0x4044;
                    } else if (*(uint64_u *)v241 != *(uint64_u *)v242) {
                        v237 = v237 | 0x4044;
                    } else if (v233->f0x10a_8 != v234->f0x10a_8) {
                        v237 = v237 | 0x4044;
                    }
                }
                v243 = (void *)v234->f0x100_64;
                if (v243 == NULL) {
                    v244 = v237 | 0x8088;
                    v235 = v244 | 0x20000;
                } else {
                    v245 = (void *)v233->f0x100_64;
                    if (v245 == NULL) {
                        v237 = v237 | 0x8088;
                    } else if (*(uint64_u *)v243 != *(uint64_u *)v245) {
                        v237 = v237 | 0x8088;
                    } else if (v233->f0x10b_8 != v234->f0x10b_8) {
                        v237 = v237 | 0x8088;
                    }
                    v235 = v237 | 0x20000;
                }
            }
            v215->f0x10_64 = (uint64_t)v233;
            v215->f0x20_64 = v215->f0x20_64 | v235;
        }
        v215->f0x121a4_8 = 1;
        sub_140056a20(v215, (uint32_t)((int32_t)(v230 > -1 ? (uint32_t)v230 : v228 + 14) >> 3), (uint32_t)((int32_t)(v231 > -1 ? (uint32_t)v231 : v229 + 14) >> 3), 1);
        if ((*(uint32_u *)v215->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v215) != 0) {
                v246 = (void *)v215->f0x12198_64;
                while ((*(uint32_u *)v246 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v246, 0, 1);
                }
                sub_140056cb0(v215, __noarg, __noarg);
            }
        }
        v215->f0x12748_64 = 0;
        sub_1428e4ba0(((struct s_1407a0610_0 *)(v211)));
    }
    sub_1428f1360(((struct s_141275c30_0 *)(local_198)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v247 = *(uint32_u *)v126;
    if (((uint8_t)v247 & 6) != 0) {
        v248 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v249 = *(uint32_u *)v126;
        } else {
            v249 = v247;
        }
        if ((v249 & 0x20) == 0) {
            v248 = 88;
        } else {
            v248 = 92;
        }
    }
    v250 = this->f0x1c8_64;
    *(uint32_u *)(((char *)((void *)this)) + ((int64_t)*(int32_u *)(g_14a210cb8 + v248) << 2) + 436) = v250 % this->f0x1c0_32;
    this->f0x1c8_64 = v250 + 1;
    v251 = ((uint64_t)(sub_140ddc560(this)));
    v252 = *(v256_u *)(v251 + 24);
    v253 = *(ptr_u *)&local_240[112];
    *(v256_u *)v253 = *(v256_u *)v251;
    *(v256_u *)(((char *)(v253)) + 24) = v252;
    return;
}

void class_146300bf0::vf13()
{
    uint32_t v1, v2, v4;
    uint16_t v3;
    uint8_t local_88[128];

    v1 = *(uint32_u *)&g_148fdc558;
    v2 = *(uint32_u *)&g_148fdc55c;
    v3 = *(uint32_u *)&g_1499fecf8;
    v4 = *(uint32_u *)&g_1499fecfc;
    *(v256_u *)&local_88[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    this->sub_14575a640(((struct s_14575a640_1 *)(local_88)), v3, v4, v1, v2);
    return;
}

void class_146300bf0::vf15()
{
    struct s_1428f3d80_33 *v1;
    uint64_t v2;
    struct s_1428f3d80_36 *v3;
    struct s_1428f3d80_37 *v4;
    struct s_1428f3d80_38 *v5;
    struct s_1428f3d80_39 *v6;
    struct s_1428f3d80_41 *v7;
    uint8_t local_98[60];
    uint8_t local_58[60];

    if (this->f0x9c_32 != 0) {
        v1 = (struct s_1428f3d80_33 *)sub_140ddc560(this);
        v2 = v1->f0x30_64;
        if (v2 == 0) {
            v2 = v1->f0x0_64;
        }
        this->sub_1428f3f30(((void *)(v2)), ((struct s_1401218b0_32 *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d1_8 << 3) + 664))), 7); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v4 = (struct s_1428f3d80_37 *)sub_140ddc560(this);
    v5 = (struct s_1428f3d80_38 *)v4->f0x30_64;
    if (v5 == NULL) {
        v5 = (struct s_1428f3d80_38 *)v4->f0x0_64;
    }
    v6 = (struct s_1428f3d80_39 *)v5->f0x8_64;
    v7 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d1_8 << 3) + 632) + 8)));
    if (v7 != NULL) {
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(v3, 0, v7, ((struct s_140037f30_1 *)(local_98)), 280);
        }
    }
    if (v6 != NULL) {
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(v3, 1, v6, ((struct s_140037f30_1 *)(local_98)), 281);
        }
    }
    v3->f0x121a4_8 = 1;
    *(uint32_u *)local_98 = 0;
    *(ptr_u *)&local_98[8] = v7;
    *(uint32_u *)&local_98[56] = 0xffffffff;
    *(uint32_u *)local_58 = 0;
    *(ptr_u *)&local_58[8] = v6;
    *(uint32_u *)&local_58[56] = 0xffffffff;
    *(uint64_u *)&local_98[16] = 0;
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[24] = 0xffffffffffffffff;
    *(uint128_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[48] = 0;
    *(uint64_u *)&local_58[24] = 0xffffffffffffffff;
    sub_1452dd400(v3, ((struct s_1404f4210_1 *)(local_58)), ((struct s_1404f4210_2 *)(local_98)));
    return;
}

void class_146300bf0::sub_1428f3f30(void *a2, struct s_1401218b0_32 *a3, uint32_t a4)
{
    uint64_t v1, v3, v6, v8, v9, v11, v12, v13, v22, v23, v25, v26, v28, v29, v31, v32;
    struct s_1428f3f30_35 *v2;
    struct s_1428f3f30_36 *v4;
    struct s_14517acd0_3 *v5;
    uint16_t v7, v10, v16, v17, v24, v30;
    struct s_1428f3f30_38 *v14;
    uint8_t v15, v20, v21;
    void *v18;
    struct s_1428f3f30_39 *v19;
    uint32_t v27;
    uint8_t local_48[6];
    uint64_t local_40;

    local_40 = (uint64_t)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    v3 = sub_144fd22c0();
    v4 = (struct s_1428f3f30_36 *)a3->f0x8_64;
    v5 = ((struct s_140032520_35 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)a4 << 4) + ((uint64_t)(uint8_t)v3 << 3) + 680)));
    if ((v4->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_48 = 0xffffffff;
        *(uint16_u *)&local_48[4] = 0xffff;
        v6 = (uint64_t)local_48;
    } else {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        *(uint16_u *)&local_48[4] = a3->f0x16_16;
        *(uint32_u *)local_48 = a3->f0x12_32;
        v2->f0x121a4_8 = 1;
        v6 = (uint64_t)local_48;
    }
    sub_144dbce00(v2, 0, v4, ((struct s_140037f30_1 *)(v6)), 259);
L_b8:
    v7 = this->f0x34a_16;
    if (v7 != 0) {
        v8 = (uint32_t)v7 >> 2;
        v9 = (uint64_t)v2 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != (uint64_t)a3) {
            *(ptr_u *)v9 = a3;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(v2, v7, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v8 << 1) + 0x6200) = 0;
        }
    }
    v10 = this->f0x36a_16;
    if (v10 != 0) {
        v11 = (uint64_t)this + 488;
        v12 = (uint32_t)v10 >> 2;
        v13 = (uint64_t)v2 + (v12 << 3) + 0x5540;
        if (*(uint64_u *)v13 != v11) {
            *(uint64_u *)v13 = v11;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v10 & 3));
            sub_144da8e20(v2, v10, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v12 << 1) + 0x70c0) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453b60f0(((struct s_140004430_0 *)(*(uint64_u *)v1)), 1, &local_40, 0, 0, 0, 0);
    v14 = (struct s_1428f3f30_38 *)this->f0x1d8_64;
    sub_14517acd0(((void *)(v14->f0xc68_64)), ((void *)(v14->f0xc70_64)), v2, v5, this->f0x1e0_8, a4);
    v15 = *(uint8_t *)&g_149c3d7e4;
    if (v2->f0x1236c_8 != v15) {
        v2->f0x1236c_8 = v15;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v15) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v16 = *(uint16_u *)&g_149c3d7e8;
    if (v2->f0x12378_16 != v16) {
        v2->f0x12378_16 = v16;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v17 = *(uint16_u *)&g_149c3d7e6;
    if (v2->f0x1236e_16 != v17) {
        v2->f0x1236e_16 = v17;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v17) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v2->f0x1237d_8 != 4) {
        v2->f0x1237d_8 = 4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    if (v2->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v2)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12618) = v256(0, 0, 0, 0);
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 0;
    sub_14517acc0(v2, 3, 0);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v18 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v18 & 0xe000000) != 0x2000000) {
                sub_140037a50(v18, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v19 = (struct s_1428f3f30_39 *)v2->f0x12748_64;
    if (v19 != NULL) {
        v20 = v19->f0xa_8;
        if ((v20 & 0xf) != 0) {
            if ((v20 & 1) != 0) {
                v21 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v21) {
                    v2->f0x1236c_8 = v21;
                    v22 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v21) {
                        v23 = v22 & 0xfffffffffff7ffff;
                    } else {
                        v23 = v22 | 0x80000;
                    }
                    v2->f0x12520_64 = v23;
                }
            }
            if ((v20 & 2) != 0) {
                v24 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v24) {
                    v2->f0x1236e_16 = v24;
                    v25 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v24) {
                        v26 = v25 & 0xffffffffffefffff;
                    } else {
                        v26 = v25 | 0x100000;
                    }
                    v2->f0x12520_64 = v26;
                }
            }
            if ((v20 & 8) != 0) {
                v27 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v27) {
                    v2->f0x12368_32 = v27;
                    v28 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v27) {
                        v29 = v28 & 0xfffffffffdffffff;
                    } else {
                        v29 = v28 | 0x2000000;
                    }
                    v2->f0x12520_64 = v29;
                }
            }
            if ((v20 & 4) != 0) {
                v30 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v30) {
                    v2->f0x12378_16 = v30;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (v2->f0x12330_64 != 0) {
        v2->f0x12330_64 = 0;
        v31 = v2->f0x12520_64;
        v2->f0x12520_64 = v2->f0x123b0_64 == 0 ? v31 & 0xfffffff37f46ffff : v31 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = *(uint64_u *)v1 + 0x1237c;
    if (*(uint8_t *)v32 == 1) {
        *(uint8_t *)v32 = 0;
    }
    return;
}

int8_t sub_1428f44f0(void)
{
    return *(uint8_t *)&g_147b97b48;
}

void *sub_1428f4500(void)
{
    return *(ptr_u *)&g_147b97bc0;
}
