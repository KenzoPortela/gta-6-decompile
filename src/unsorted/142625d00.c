#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142625d00.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140051e80.h"
#include "unsorted/14005a470.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140603590.h"
#include "unsorted/140639530.h"
#include "unsorted/1407b96d0.h"
#include "unsorted/140a33330.h"
#include "unsorted/140a33350.h"
#include "unsorted/140aa29f0.h"
#include "unsorted/140ba1240.h"
#include "unsorted/140d2ff80.h"
#include "unsorted/140ed05b0.h"
#include "unsorted/140f6afb0.h"
#include "unsorted/1413a8560.h"
#include "unsorted/141e490f0.h"
#include "unsorted/141f91730.h"
#include "unsorted/142e669e0.h"
#include "unsorted/144e5f6d0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/1453bb700.h"
#include "unsorted/1453f67b0.h"
#include "unsorted/145404520.h"
#include "unsorted/1457dfdf0.h"

int8_t sub_142625d00(void *a1, int32_t a2)
{
    return (*(uint8_t *)(a1 + ((int64_t)a2 << 2) + 8) & 8) >> 3;
}

void sub_142625d10(struct class_1462e68f0 *a1)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 168))(*(uint64_u *)&g_1476b3f70, a1);
    sub_1453bb700(a1); return;
}

void sub_142625d40(void *a1)
{
    *(uint64_u *)a1 = *(uint64_u *)&g_1476aaabc;
    return;
}

uint128_t class_14667b6b0__vf20(uint64_t a1, uint64_t a2, void *a3)
{
    *(uint128_t *)a3 = 0;
    return 0;
}

int8_t sub_142625d60(void *a1, int32_t a2)
{
    return *(uint8_t *)(a1 + ((int64_t)a2 << 2) + 16) & 1;
}

int8_t sub_142625d70(void *a1, int32_t a2)
{
    return (*(uint8_t *)(a1 + ((int64_t)a2 << 2) + 16) & 2) >> 1;
}

void sub_142625d80(struct s_142625d80_0 *a1, uint64_t a2)
{
    sub_142e79c30(a1->f0x38_64, a2); return;
}

void sub_142625d90(struct s_142625d90_0 *a1, struct s_142e786f0_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    int64_t v1;
    uint8_t v2, v3, v4;
    uint32_t v5;
    struct s_142625d90_32 *v6;
    uint64_t v7, v8;
    uint8_t local_34[9];

    v1 = a4;
    if ((uint8_t)sub_142625d70(a1, a4) != 0) {
        if ((uint8_t)VCALL(a1, 40)(a1, v1)   == 0) goto L_b5;
    }
    if ((uint8_t)sub_142625d60(a1, a4) != 0) {
        if ((uint8_t)sub_140a33330(a1, a4) == 0) goto L_b5;
    }
    if ((uint8_t)sub_140a33350() == 0) {
        if (a1->f0x40_8 == 0) {
            v2 = 1;
        } else {
            v2 = a1->f0x20_32;
        }
        v3 = *(uint8_t *)&g_14abbe2e0;
        v4 = a5;
        *(uint8_t *)&local_34[8] = v2;
        if (v3 != 0) {
            v5 = 0;
        } else if ((uint8_t)sub_144f7b6a0() != 0) {
            v5 = 0;
        } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
            v5 = *(uint32_u *)&g_14abbef4c;
        } else {
            v5 = 0;
        }
        *(uint32_u *)&local_34[4] = v5;
        *(uint8_t *)local_34 = v4;
        v6 = (struct s_142625d90_32 *)a1->f0x38_64;
        sub_142e6a2d0(v6->f0x20_32, v6->f0x24_32, v6->f0x28_32, v6->f0x2c_32);
        sub_142626670(a1, a2, local_34, v1);
        v7 = sub_140a33330(a1, a4);
        if ((uint8_t)v7 != 0) {
            v8 = (v7 & 0xffffffffffffff00) | 1;
        } else {
            v8 = sub_142625d00(a1, a4);
        }
        a1->f0x40_8 = v8;
        a1->f0x50_8 = (uint8_t)VCALL(a1, 40)(a1, v1);
        return;
    }
L_b5:
    sub_1457dfdf0(a1->f0x38_64, a1->f0x40_8 + ((uint64_t)a1->f0x50_8 << 1));
    if (a3 != 0) {
        return;
    }
    *(uint32_u *)&g_147c8226c = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_142625ee0(struct s_142625ee0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v12, v13, v17, v19, v29, v31, v34, v36, v37, v38, v39;
    struct s_142625ee0_32 *v2;
    struct s_142625ee0_33 *v6;
    struct s_142625ee0_34 *v7;
    struct s_142625ee0_35 *v8;
    struct s_142625ee0_36 *v9;
    struct s_142625ee0_37 *v10;
    void *v11, *v18, *v20, *v21, *v22, *v24, *v30, *v32, *v33, *v40;
    uint16_t v14, v15, v25, v26;
    struct s_142625ee0_38 *v16;
    struct s_140ba1240_2 *v23;
    struct s_142625ee0_39 *v27;
    struct s_142625ee0_40 *v28;
    uint32_t v35;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[49];
    uint8_t local_d0[44];
    uint8_t local_a0[49];

    v1 = sub_1453f67b0();
    v2 = (struct s_142625ee0_32 *)a1->f0x28_64;
    *(uint32_u *)&local_a0[40] = v2->f0x38_32;
    *(uint64_u *)&local_a0[32] = v2->f0x30_64;
    v3 = *(uint64_u *)((void *)v2 + ((int64_t)(int32_t)sub_1453f67b0() << 3) + 112);
    *(uint8_t *)&local_a0[48] = 0;
    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)&local_a0[8] = v2->f0xc8_64;
    *(uint64_u *)&local_a0[16] = v2->f0xd8_64;
    *(uint64_u *)&local_a0[24] = v3;
    sub_142e7a120(a1->f0x38_64, a2, local_a0);
    if (*(uint8_t *)&local_a0[48] == 0) {
        *(uint32_u *)&local_108[40] = v2->f0x38_32;
        *(uint64_u *)&local_108[32] = v2->f0x30_64;
        v4 = (int32_t)sub_1453f67b0();
        *(uint64_u *)&local_108[8] = v2->f0xc0_64;
        *(uint64_u *)&local_108[16] = v2->f0xd0_64;
        v5 = *(uint64_u *)((void *)v2 + (v4 << 3) + 112);
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)&local_108[24] = v5;
        sub_141f91730(local_108);
    }
    sub_1413a8560(a1, a2, a3);
    v6 = (struct s_142625ee0_33 *)v2->f0x1e8_64;
    v7 = (struct s_142625ee0_34 *)v2->f0x1f8_64;
    v8 = (struct s_142625ee0_35 *)v2->f0x208_64;
    local_110 = (uint64_t)a1;
    local_124 = a3;
    v9 = (struct s_142625ee0_36 *)v6->f0x8_64;
    v10 = (struct s_142625ee0_37 *)v8->f0x8_64;
    v11 = *(ptr_u *)a2;
    v12 = v9->f0x28_64;
    local_118 = v7->f0x8_64;
    v13 = (int32_t)v1;
    v14 = v9->f0x3a_16;
    v15 = v9->f0x38_16;
    local_120 = v13;
    VTCALL(v11, 83)(a2, v12);
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147b9a300, v9->f0x28_64);
    v16 = *(ptr_u *)&g_147b9a2f8;
    v17 = *(uint8_t *)&g_1469476b5;
    *(uint64_u *)&local_108[8] = 0xffff00000004;
    *(uint64_u *)&local_108[16] = 0x41800000000000ff;
    *(uint64_u *)local_108 = 0x3f800000;
    v18 = (void *)v16->f0xc68_64;
    v19 = v16->f0xc60_64 + ((uint64_t)*(uint8_t *)(v16->f0xc70_64 + (uint64_t)((*(uint32_u *)(v18 + (v17 << 2)) >> 15) & 0x1ff) * 24 + 53) << 3);
    VCALL(a2, 12)(a2, *(uint64_u *)v19, v18, 2319);
    v20 = (void *)v2 + (v13 << 6);
    v21 = v20 + 600;
    VCALL(a2, 89)(a2, *(uint64_u *)v21);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147b9a304, *(uint64_u *)v21);
    v22 = v20 + 576;
    VCALL(a2, 89)(a2, *(uint64_u *)v22);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147b9a308, *(uint64_u *)v22);
    VCALL(a2, 23)(a2, *(uint16_u *)&g_147b9a30a, local_108, 32);
    VCALL(a2, 44)(a2, (uint32_t)v15 >> 2, (uint32_t)v14 >> 2, 1);
    *(uint32_u *)(v20 + 616) = 1;
    v23 = (struct s_140ba1240_2 *)local_118;
    v24 = (void *)v2 + local_120 * 120;
    sub_140ba1240(v24 + 760, a2, v23, 0);
    sub_140ba1240(v24 + 816, a2, v23, 1);
    v25 = v10->f0x3a_16;
    v26 = v10->f0x38_16;
    VCALL(a2, 83)(a2, v10->f0x28_64);
    v27 = (struct s_142625ee0_39 *)local_110;
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147b9a300, v10->f0x28_64);
    v28 = *(ptr_u *)&g_147b9a2f8;
    *(uint32_u *)&local_108[8] = 8;
    v29 = *(uint8_t *)&g_1469476b5;
    *(uint64_u *)&local_108[16] = 0x3f8000000000ffff;
    *(uint64_u *)local_108 = 0x3f800000;
    v30 = (void *)v28->f0xc68_64;
    v31 = v28->f0xc60_64 + ((uint64_t)*(uint8_t *)(v28->f0xc70_64 + (uint64_t)((*(uint32_u *)(v30 + (v29 << 2)) >> 15) & 0x1ff) * 24 + 101) << 3);
    VCALL(a2, 12)(a2, *(uint64_u *)v31, v30, 2319);
    v32 = v20 + 1152;
    VCALL(a2, 89)(a2, *(uint64_u *)v32);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147b9a304, *(uint64_u *)v32);
    v33 = v20 + 1128;
    VCALL(a2, 89)(a2, *(uint64_u *)v33);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147b9a306, *(uint64_u *)v33);
    VCALL(a2, 23)(a2, *(uint16_u *)&g_147b9a30a, local_108, 32);
    VCALL(a2, 44)(a2, (uint32_t)v26 >> 3, (uint32_t)v25 >> 3, 1);
    *(uint32_u *)(v20 + 1168) = 1;
    if ((uint8_t)VCALL(v27, 40)(v27, local_124)   != 0) {
        *(uint32_u *)&local_108[40] = v2->f0x164_32;
        *(uint64_u *)&local_108[32] = v2->f0x15c_64;
        v34 = *(uint64_u *)((void *)v2 + ((int64_t)(int32_t)sub_1453f67b0() << 3) + 400);
        *(uint8_t *)&local_108[48] = 0;
        *(uint64_u *)local_108 = v2->f0x1f0_64;
        *(uint64_u *)&local_108[8] = v2->f0x200_64;
        *(uint64_u *)&local_108[16] = v2->f0x210_64;
        *(uint64_u *)&local_108[24] = v34;
        v2->f0x1e0_8 = 1;
        v35 = v2->f0x38_32;
        v36 = v2->f0x30_64;
        v37 = *(uint64_u *)((void *)v2 + ((int64_t)(int32_t)sub_1453f67b0() << 3) + 112);
        v38 = *(uint64_u *)(v2->f0xc0_64 + 8);
        v39 = *(uint64_u *)(v2->f0xd0_64 + 8);
        v40 = (void *)v27->f0x38_64;
        *(uint64_u *)local_d0 = 0;
        *(uint64_u *)&local_d0[8] = v38;
        *(uint64_u *)&local_d0[16] = v39;
        *(uint64_u *)&local_d0[24] = v37;
        *(uint64_u *)&local_d0[32] = v36;
        *(uint32_u *)&local_d0[40] = v35;
        sub_142e7a2e0(v40, a2, local_d0, local_108);
    }
    return;
}

void sub_1426263c0(struct s_1426263c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x38_64;
    *(uint32_u *)((uint64_t)v1 + 0x24d9d8) = *(uint32_u *)((uint64_t)v1 + 0x24d9a8);
    *(uint128_t *)((uint64_t)v1 + 0x24d9e0) = *(uint128_t *)((uint64_t)v1 + 0x24d9b0);
    *(uint128_u *)((uint64_t)v1 + 0x24d9ec) = *(uint128_u *)((uint64_t)v1 + 0x24d9bc);
    return;
}

uint64_t sub_142626400(struct s_142626400_0 *a1)
{
    return *(uint64_u *)(a1->f0x28_64 + 520);
}

uint64_t sub_142626410(struct s_142626410_0 *a1)
{
    return *(uint64_u *)(a1->f0x28_64 + 552);
}

void sub_142626420(struct s_142626420_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)(a1->f0x38_64 + 32);
    sub_140639530(&local_18, a2);
    return;
}

uint64_t sub_142626450(struct s_142626450_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v5;
    uint128_t v2, v3;
    uint8_t v4;
    float v6, v7;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[8];

    v1 = sub_144e60030();
    *(uint32_u *)a3 = 0xc61c4000;
    local_a4 = 0;
    local_9c = 0;
    sub_142e69370(a1->f0x38_64, local_88, a2);
    v2 = *(uint32_u *)local_88;
    v3 = *(uint32_u *)&local_88[4];
    local_a0 = 0;
    if ((uint8_t)sub_140a33330(a1, (uint32_t)v1) == 0) {
        v4 = 0;
    } else {
        local_98 = v_shuffle32x4(v_shuffle32x4(v2, v3, 0, 4, -1, -1), v2, 0, 1, -1, 4);
        if ((uint8_t)sub_1407b96d0(&local_98, &local_a0, 6.0f, 0, 1) == 0) {
            v4 = 0;
        } else {
            sub_142e693d0(a1->f0x38_64, a2, &local_a4);
            v4 = 1;
        }
    }
    v5 = VCALL(a1, 40)(a1, (uint32_t)v1);
    if ((uint8_t)v5 == 0) {
        v6 = 0.0f;
    } else {
        ((float (*)(FD_ANYARGS))sub_142e693d0)(a1->f0x38_64 + 0x220760, a2, &local_9c,   &v5);
        v6 = as_f32(local_9c);
        v4 = 1;
    }
    v7 = v6 + as_f32(local_a4);
    *(float_u *)a3 = f32_max_x86(v7, -10000.0f);
    return (v5 & 0xffffffffffffff00) | ((v7 > -10000.0f) & v4);
}

int32_t sub_142626590(void)
{
    return 0x7530;
}

int32_t sub_1426265a0(struct s_1426265a0_0 *a1)
{
    struct s_1426265a0_33 *v1;

    v1 = *(ptr_u *)(a1->f0x38_64 + 0x9d318);
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x4_32;
}

void sub_1426265c0(struct s_1426265c0_0 *a1, uint64_t a2)
{
    if (*(uint64_u *)(a1->f0x38_64 + 0x9d318) == 0) {
        return;
    }
    return;
}

int32_t sub_1426265f0(struct s_1426265f0_0 *a1)
{
    struct s_1426265f0_32 *v1;

    v1 = *(ptr_u *)(a1->f0x38_64 + 0x2bda78);
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x4_32;
}

void sub_142626610(struct s_142626610_0 *a1, uint64_t a2)
{
    if (*(uint64_u *)(a1->f0x38_64 + 0x2bda78) == 0) {
        return;
    }
    return;
}

void sub_142626640(struct s_142626640_0 *a1)
{
    sub_142e79bf0(a1->f0x38_64); return;
}

float sub_142626650(void)
{
    return sub_142e79280();
}

float sub_142626660(void)
{
    return sub_145404520();
}

void sub_142626670(struct s_142626670_0 *a1, struct s_142e786f0_1 *a2, void *a3, uint32_t a4)
{
    uint8_t v1, v3;
    uint64_t v2;
    struct s_140aa2a00_0 *v4;

    v1 = *(uint8_t *)a3;
    if (v1 != 1) {
        *(uint8_t *)&g_1476b8e48 = 0;
        sub_142e787e0(a1->f0x38_64);
        v2 = sub_140603590(a1, a4);
        sub_142e786e0(a1->f0x38_64, (uint32_t)v2);
        sub_142e786f0(a1->f0x38_64, a2);
        sub_142e79f70(a1->f0x38_64, a2);
        sub_142e79d90(a1->f0x38_64, a2); return;
    }
    if (*(uint8_t *)&g_1476b8e48 != 0) {
        v3 = v1;
    } else {
        v4 = (struct s_140aa2a00_0 *)a1->f0x38_64;
        sub_142e787b0(v4);
        v3 = *(uint8_t *)a3;
    }
    *(uint8_t *)&g_1476b8e48 = v3;
    sub_1413a8560(a1, a2, a4); return;
}
