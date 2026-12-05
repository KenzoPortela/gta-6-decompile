#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143998c60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1402efcb0.h"
#include "unsorted/140435830.h"
#include "unsorted/14049de50.h"
#include "unsorted/14080eda0.h"
#include "unsorted/14086dc80.h"
#include "unsorted/140989c90.h"
#include "unsorted/140995080.h"
#include "unsorted/140fe7c00.h"
#include "unsorted/14105c310.h"
#include "unsorted/141276fa0.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/1413e6540.h"
#include "unsorted/141598280.h"
#include "unsorted/1427717f0.h"
#include "unsorted/142789f80.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/143e45d70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eda820.h"
#include "unsorted/145044160.h"
#include "unsorted/1451e87f0.h"
#include "unsorted/145647140.h"
#include "unsorted/1458925a0.h"
#include "unsorted/145ebef80.h"

int32_t sub_143998c60(uint64_t a1, struct s_143998c60_1 *a2)
{
    uint32_t v1, v3, v4, v7, v12, v17;
    struct s_143998c60_32 *v2;
    uint64_t v5, v9, v11, v13, v16, v22, v26, v28;
    uint128_t v6, v20, v21, v24, v25;
    void *v8;
    uint8_t v10, v27;
    bool v14;
    struct s_143998c60_33 *v15;
    struct s_1458925a0_0 *v18;
    v256_t v19, v23;
    uint8_t local_4b8[8];
    uint32_t local_4ac;
    uint64_t local_4a8;
    uint32_t local_4a0;
    uint64_t local_498;
    uint64_t local_490;
    uint8_t local_488[12];
    uint8_t local_478[64];
    uint8_t local_438[256];
    uint8_t local_338[48];
    uint8_t local_308[256];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[146];

    local_490 = a1;
    if (a1 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)((a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = a2->f0x3c_32;
    v5 = a2->f0x8_64;
    v6 = *(uint128_t *)((void *)a2 + 32);
    v7 = a2->f0x14_32;
    v8 = (void *)a2 + 96;
    local_4ac = a2->f0x4_32;
    v9 = a2->f0x48_64;
    local_4a0 = v4;
    local_498 = v5;
    local_4a8 = a2->f0x34_64;
    v10 = a2->f0x40_8;
    v11 = a2->f0x50_64;
    *(uint32_u *)local_478 = v1;
    *(uint32_u *)&local_478[4] = v7;
    *(uint128_t *)&local_478[16] = v6;
    *(uint64_u *)&local_478[32] = a2->f0x34_64;
    *(uint32_u *)&local_478[40] = a2->f0x3c_32;
    *(uint8_t *)&local_478[44] = v10;
    *(uint64_u *)&local_478[48] = v11;
    *(uint64_u *)&local_478[56] = 64;
    v12 = a2->f0x5c_32;
    v13 = (uint64_t)v12 << 2;
    v14 = v12 == 0;
    if (!v14) {
        *(uint64_u *)local_4b8 = v9;
        if (v12 >= 65) {
            *(uint32_u *)&local_478[56] = v12;
        }
        memcpy(local_438, v8, v13);
        v9 = *(uint64_u *)local_4b8;
        *(uint32_u *)&local_478[60] = v12;
    }
    *(uint32_u *)local_338 = v1;
    *(uint64_u *)&local_338[8] = v9;
    *(uint8_t *)local_4b8 = v10;
    *(uint64_u *)&local_338[16] = a2->f0x34_64;
    v15 = (struct s_143998c60_33 *)local_490;
    *(uint32_u *)&local_338[24] = a2->f0x3c_32;
    *(uint8_t *)&local_338[28] = v10;
    *(uint64_u *)&local_338[32] = v11;
    *(uint64_u *)&local_338[40] = 64;
    if (!v14) {
        if (v12 >= 65) {
            *(uint32_u *)&local_338[40] = v12;
        }
        memcpy(local_308, v8, v13);
        *(uint32_u *)&local_338[44] = v12;
    }
    v16 = local_498;
    if (v16 == 0) {
        v17 = local_4ac;
        if (v17 == 0) goto L_b17;
        v18 = *(ptr_u *)&g_14ab56d70;
        *(ptr_u *)local_148 = local_338;
        *(ptr_u *)&local_148[8] = (void *)sub_1439990e0;
        *(ptr_u *)&local_148[16] = (void *)sub_143999220;
        *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_148[24] = (void *)sub_143999280;
        *(ptr_u *)local_168 = local_478;
        *(ptr_u *)&local_168[8] = (void *)sub_143999290;
        *(ptr_u *)&local_168[16] = (void *)sub_1439993f0;
        *(ptr_u *)&local_168[24] = (void *)sub_143999460;
        v19 = *(v256_u *)((void *)v15 + 64);
        *(v256_u *)&local_e8[16] = *(v256_u *)((void *)v15 + 80);
        *(v256_u *)local_e8 = v19;
        v20 = *(uint128_t *)((void *)v15 + 112);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
        v22 = sub_1427ac990(v18, v17, local_e8, 4, 0, 0, local_168, local_148, local_1e8, 0, 0, 0);
    } else {
        sub_14086e840(local_e8, v16, 4);
        v23 = *(v256_u *)((void *)v15 + 64);
        *(v256_u *)&local_e8[16] = *(v256_u *)((void *)v15 + 80);
        *(v256_u *)local_e8 = v23;
        v24 = *(uint128_t *)((void *)v15 + 112);
        *(ptr_u *)local_108 = local_338;
        *(ptr_u *)&local_108[8] = (void *)sub_1439990e0;
        *(ptr_u *)&local_108[16] = (void *)sub_143999220;
        *(ptr_u *)&local_108[24] = (void *)sub_143999280;
        *(ptr_u *)local_128 = local_478;
        *(ptr_u *)&local_128[8] = (void *)sub_143999290;
        *(ptr_u *)&local_128[16] = (void *)sub_1439993f0;
        *(ptr_u *)&local_128[24] = (void *)sub_143999460;
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
        *(uint8_t *)&local_e8[145] = *(uint8_t *)&local_e8[145] | 3;
        *(uint8_t *)&local_e8[64] = 2;
        v22 = sub_141276fa0(local_e8, local_128, local_108, local_1c8, local_1a8);
    }
    if ((uint32_t)v22 != -1) {
        return v22;
    }
L_b17:
    *(ptr_u *)local_188 = local_e8;
    *(uint32_u *)local_e8 = v1;
    v26 = local_4a8;
    *(ptr_u *)&local_188[8] = (void *)sub_143999470;
    *(ptr_u *)&local_188[16] = (void *)sub_1413b41f0;
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_188[24] = (void *)sub_140004380;
    v27 = *(uint8_t *)local_4b8;
    *(uint64_u *)local_488 = v26;
    *(uint32_u *)&local_488[8] = local_4a0;
    if ((uint8_t)sub_142778520(v15, local_488, v27, 1, v11, (void *)a2 + 88, local_188, local_208)   != 0) {
        v28 = sub_144eda820(v15->f0x9c_32);
        if (v28 != 0) {
            sub_145ebef80(v28);
        }
    }
    return 0xffffffff;
}

void sub_1439990e0(struct s_1439990e0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1439990e0_32 *v2;
    void *v5, *v6, *v7;
    uint64_t v8;
    uint8_t v9;
    struct s_145ebef80_0 *v10;
    uint32_t local_6c;
    uint8_t local_68[12];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        sub_14279dcb0((void *)a1 + 16, a1->f0x8_64); return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_14279dcb0((void *)a1 + 16, a1->f0x8_64); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_14279dcb0((void *)a1 + 16, a1->f0x8_64); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_14279dcb0((void *)a1 + 16, a1->f0x8_64); return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = v6 + 156;
    if ((uint8_t)sub_145044930(*(uint8_t *)(v6 + 48), *(uint32_u *)v7) != 0) {
        sub_14279dcb0((void *)a1 + 16, a1->f0x8_64); return;
    }
    *(ptr_u *)local_38 = &local_6c;
    *(ptr_u *)&local_38[8] = (void *)sub_1439996c0;
    local_6c = v1;
    *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v8 = a1->f0x20_64;
    v9 = a1->f0x1c_8;
    *(uint32_u *)&local_68[8] = a1->f0x18_32;
    *(uint64_u *)local_68 = a1->f0x10_64;
    if ((uint8_t)sub_142778520(v6, local_68, v9, 1, v8, (void *)a1 + 40, local_38, local_58) != 0) {
        v10 = (struct s_145ebef80_0 *)sub_144eda820(*(uint32_u *)v7);
        if (v10 != NULL) {
            sub_145ebef80(v10);
        }
    }
    return;
}

void sub_143999220(struct s_143999220_0 *a1, struct s_143999220_1 *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    *(v256_u *)((void *)a1 + 8) = *(v256_u *)((void *)a2 + 8);
    a1->f0x28_64 = 64;
    v1 = a2->f0x2c_32;
    if (v1 != 0) {
        if (v1 >= 65) {
            a1->f0x28_32 = v1;
        }
        memcpy((void *)a1 + 48, (void *)a2 + 48, (uint64_t)v1 << 2);
        a1->f0x2c_32 = v1;
    }
    return;
}

void sub_143999280(struct s_143999280_0 *a1)
{
    a1->f0x28_64 = 64;
    return;
}

void sub_143999290(struct s_143999290_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v5, v8, v9;
    struct s_143999290_33 *v2;
    struct s_143999290_32 *v3;
    void *v6;
    struct s_143999290_34 *v7;
    uint128_t v10;
    uint64_t v11;
    uint8_t v12;
    struct s_145ebef80_0 *v13;
    uint8_t local_88[12];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_30[32];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_143999290_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    *(uint8_t *)(a3 + 144) = 255;
    v6 = a3 + 148;
    *(uint8_t *)v6 = (*(uint8_t *)v6 & 0x3f) | 0x80;
    v7 = *(ptr_u *)&g_14abbe2e8;
    v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    *(uint32_u *)local_58 = a1->f0x0_32;
    *(uint32_u *)&local_58[4] = v9;
    *(uint32_u *)&local_58[8] = a2;
    *(uint32_u *)&local_58[12] = a1->f0x4_32;
    v10 = *(uint128_t *)((void *)a1 + 16);
    *(ptr_u *)local_30 = local_58;
    *(ptr_u *)&local_30[8] = (void *)sub_1439994c0;
    *(ptr_u *)&local_30[16] = (void *)sub_143999690;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint128_t *)&local_58[16] = v10;
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    v11 = a1->f0x30_64;
    v12 = a1->f0x2c_8;
    *(uint32_u *)&local_88[8] = a1->f0x28_32;
    *(uint64_u *)local_88 = a1->f0x20_64;
    if ((uint8_t)sub_142778520(v2, local_88, v12, 1, v11, (void *)a1 + 56, local_30, local_78) != 0) {
        v13 = (struct s_145ebef80_0 *)sub_144eda820(v2->f0x9c_32);
        if (v13 != NULL) {
            sub_145ebef80(v13);
        }
    }
    return;
}

void sub_1439993f0(struct s_1439993f0_0 *a1, struct s_1439993f0_1 *a2)
{
    v256_t v1;
    uint32_t v2;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    v1 = *(v256_u *)((void *)a2 + 24);
    *(v256_u *)((void *)a1 + 4) = *(v256_u *)((void *)a2 + 4);
    *(v256_u *)((void *)a1 + 24) = v1;
    a1->f0x38_64 = 64;
    v2 = a2->f0x3c_32;
    if (v2 != 0) {
        if (v2 >= 65) {
            a1->f0x38_32 = v2;
        }
        memcpy((void *)a1 + 64, (void *)a2 + 64, (uint64_t)v2 << 2);
        a1->f0x3c_32 = v2;
    }
    return;
}

void sub_143999460(struct s_143999460_0 *a1)
{
    a1->f0x38_64 = 64;
    return;
}

void sub_143999470(void *a1)
{
    struct s_143999470_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = sub_140fe83b0(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == 0) {
        return;
    }
    sub_14098c490(v2 + 200); return;
}

void sub_1439994c0(struct s_1439994c0_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v11, v12, v15, v18, v19, v25;
    struct s_1439994c0_32 *v2;
    void *v5, *v6, *v13, *v14, *v20, *v22;
    struct s_1439994c0_33 *v8;
    struct s_1439994c0_34 *v10;
    uint64_t v16, v21, v24;
    uint128_t v17;
    struct s_1439994c0_35 *v23;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(v6 + 156);
    if ((uint8_t)sub_145044930(*(uint8_t *)(v6 + 48), v7) != 0) {
        return;
    }
    v8 = (struct s_1439994c0_33 *)sub_140fe83b0(v7);
    if (v8 == NULL) {
        return;
    }
    sub_14098c490((void *)v8 + 200);
    v9 = a1->f0x4_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = *(ptr_u *)&g_14abbe2e8;
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
        return;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return;
    }
    v14 = (void *)v8->f0x348_64;
    v15 = v8->f0x344_32;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v17 = *(uint128_t *)((void *)a1 + 16);
        v18 = a1->f0x8_32;
        v19 = a1->f0xc_32;
        v20 = v13 + v11 * v10->f0x8_32;
        v21 = 0;
        do {
            v22 = v14 + v21;
            if (*(uint32_u *)(v22 + 16) != v18) goto continue_143999646;
            v23 = *(ptr_u *)(v20 + 32);
            if (v23 == NULL) {
                v24 = 0;
            } else {
                v24 = v23->f0x60_64;
            }
            *(uint64_u *)(v22 + 8) = v24;
            v25 = (uint32_t)(((uint64_t)v20 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            *(uint32_u *)(v22 + 24) = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
            *(uint32_u *)(v22 + 20) = v19;
            *(uint128_t *)(v22 + 32) = v17;
        continue_143999646:
            v21 = v21 + 352;
        } while ((uint64_t)v15 * 352 != v21);
        v14 = (void *)v8->f0x348_64;
        v16 = v8->f0x344_32;
    }
    sub_1427aa010(v16, v14, v6); return;
}

void sub_143999690(struct s_143999690_0 *a1, struct s_143999690_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
        a1->f0x18_64 = a2->f0x18_64;
    }
    return;
}

void sub_1439996c0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1439996c0_32 *v2;
    void *v5;
    uint64_t v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = sub_140fe83b0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v6 != 0) {
                sub_14098c490(v6 + 200); return;
            }
        }
    }
    return;
}

int32_t sub_143999740(struct s_143999740_0 *a1, uint64_t a2, struct s_143999740_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v10, v14, v16, v23, v24, v26, v29, v31, v34, v35, v36, v37, v38, v39, v42, v47, v48,
        v54, v55, v56, v61, v62;
    struct s_140995ab0_2 *v2, *v43, *v46;
    uint32_t v3, v4, v8, v18, v25, v27, v32, v33, v40, v41, v44, v45, v60;
    void *v5, *v7, *v17, *v49, *v50, *v52, *v53, *v57, *v59;
    struct s_143999740_32 *v6, *v9;
    struct s_143999740_33 *v11;
    uint16_t v12;
    struct s_143999740_34 *v13, *v15;
    struct s_143999740_35 *v19;
    uint8_t v20, v22;
    struct s_143999740_36 *v21;
    v256_t v28, v30, v51, v58;
    uint8_t local_5a08[168];
    uint8_t local_5960[8];
    uint8_t local_5958[256];
    uint8_t local_5858[22528];

    __chkstk();
    *(uint64_u *)&local_5a08[48] = a2;
    *(uint64_u *)&local_5a08[56] = a4;
    v1 = a7;
    v2 = (struct s_140995ab0_2 *)a1->f0x348_64;
    sub_140995ab0((void *)a1 + 816, (uint64_t)a1->f0x334_32 * 352 + a1->f0x338_64, v2, (void *)v2 + (uint64_t)a1->f0x344_32 * 352);
    v3 = a3->f0x18c_32;
    if (v3 != 0) {
        v4 = a3->f0x274_32;
        v5 = (void *)a3->f0x190_64;
        v6 = (struct s_143999740_32 *)a3->f0x278_64;
        *(uint32_u *)&local_5a08[32] = 0;
        *(uint8_t *)&local_5a08[40] = (v1 == 0) | ((uint64_t)local_5960 == v1);
        *(uint64_u *)&local_5a08[64] = v1 + 8;
        v7 = v5;
        do {
            if (v4 == 0) goto continue_b24;
            v8 = *(uint32_u *)v7;
            v9 = v6;
            v10 = (uint64_t)v4 << 7;
            for (;;) {
                if (v9->f0x50_32 == v8) break;
                if (v10 == 128) goto continue_b24;
                v9 = (void *)v9 + 128;
                v10 = v10 - 128;
            }
            if (v9->f0x0_32 == 0) goto continue_b24;
            v11 = (struct s_143999740_33 *)sub_143e45df0(v9);
            if (v11 == NULL) goto continue_b24;
            v12 = v11->f0x10_16;
            if (v12 == 0) goto continue_b24;
            v13 = (struct s_143999740_34 *)v11->f0x8_64;
            v14 = v12;
            v15 = v13;
            do {
                v16 = v14 >> 1;
                v17 = (void *)v15 + (v16 << 4);
                v18 = *(uint32_u *)v17;
                v14 = v18 > 0x981b9523 ? v16 : ~v16 + v14;
                v15 = (struct s_143999740_34 *)(v18 < 0x981b9524 ? (uint64_t)v17 + 16 : (uint64_t)v15);
            } while ((int64_t)v14 > 0);
            if ((uint64_t)v15 == (uint64_t)v13 + ((uint32_t)v12 << 4) || v15->f0x0_32 != 0x981b9524) goto continue_b24;
            v19 = (struct s_143999740_35 *)v15->f0x8_64;
            *(uint64_u *)&local_5a08[72] = v19->f0x8_64;
            *(uint64_u *)&local_5a08[96] = 0xffffffff;
            *(uint32_u *)&local_5a08[104] = 0x1ffff;
            *(uint128_t *)&local_5a08[112] = 0;
            *(uint8_t *)&local_5a08[128] = 0;
            sub_1451e87f0(&local_5a08[132]);
            *(uint8_t *)&local_5a08[144] = 2;
            v20 = a5;
            *(uint128_u *)&local_5a08[152] = 0;
            *(uint64_u *)local_5960 = 0;
            *(uint32_u *)local_5960 = 64;
            *(uint32_u *)&local_5a08[80] = v9->f0x50_32;
            *(uint64_u *)&local_5a08[88] = *(uint64_u *)&local_5a08[72];
            *(uint32_u *)&local_5a08[84] = v19->f0x10_32;
            *(uint128_t *)&local_5a08[112] = *(uint128_t *)((void *)v19 + 32);
            v21 = *(ptr_u *)&local_5a08[56];
            v22 = *(uint8_t *)&local_5a08[40];
            *(uint32_u *)&local_5a08[100] = v19->f0x14_32;
            *(uint32_u *)&local_5a08[140] = v21->f0x8_32;
            v23 = a6;
            *(uint64_u *)&local_5a08[132] = v21->f0x0_64;
            v24 = *(uint64_u *)&local_5a08[48];
            *(uint8_t *)&local_5a08[144] = v20;
            *(uint64_u *)&local_5a08[152] = v24;
            *(uint64_u *)&local_5a08[160] = v23;
            if (v22 != 0) {
                v1 = 0;
            } else {
                v25 = *(uint32_u *)(a7 + 4);
                if (v25 == 0) {
                    v1 = 0;
                } else {
                    if (v25 >= 65) {
                        *(uint32_u *)local_5960 = v25;
                    }
                    memcpy(local_5958, *(uint64_u *)&local_5a08[64], (uint64_t)v25 << 2);
                    *(uint32_u *)&local_5960[4] = v25;
                    v1 = v25;
                }
            }
            v26 = *(uint64_u *)&local_5a08[96];
            v27 = *(uint32_u *)&local_5a08[104];
            v28 = *(v256_u *)&local_5a08[136];
            v29 = (uint64_t)local_5a08 + (uint64_t)*(uint32_u *)&local_5a08[32] * 352;
            *(uint128_t *)(v29 + 432) = *(uint128_t *)&local_5a08[80];
            v30 = *(v256_u *)&local_5a08[112];
            *(uint64_u *)(v29 + 448) = v26;
            *(uint32_u *)(v29 + 456) = v27;
            *(v256_u *)(v29 + 488) = v28;
            *(v256_u *)(v29 + 464) = v30;
            v31 = v29 + 520;
            *(uint64_u *)v31 = 64;
            if ((uint32_t)v1 != 0) {
                if ((uint32_t)v1 >= 65) {
                    *(uint32_u *)v31 = v1;
                }
                memcpy(v29 + 528, local_5958, (uint64_t)(uint32_t)v1 << 2);
                *(uint32_u *)(v29 + 524) = v1;
            }
            *(uint32_u *)&local_5a08[32] = *(uint32_u *)&local_5a08[32] + 1;
        continue_b24:
            v7 = v7 + 24;
        } while ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v3 * 24);
        v32 = *(uint32_u *)&local_5a08[32];
        v33 = (v1 & 0xffffffffffffff00) | (uint8_t)(v32 != 0);
        if (v32 == 0) {
            sub_14098c490((void *)a1 + 200);
            return v33;
        }
        v34 = a1->f0x8_64;
        *(uint32_u *)&local_5a08[48] = v33;
        v35 = (uint64_t)v32 * 352;
        v36 = v34 & 0xfffffffffffffff0;
        v37 = (uint64_t)local_5a08 + v35 + 432;
        *(uint64_u *)&local_5a08[40] = v35;
        *(uint64_u *)&local_5a08[56] = v36;
        *(uint64_u *)&local_5a08[32] = v37;
        v38 = (uint64_t)local_5858;
        do {
            v39 = sub_143998c60(v36, v38);
            v40 = *(uint32_u *)v38;
            *(uint128_t *)&local_5a08[80] = 0;
            *(uint64_u *)&local_5a08[100] = 0x1ffff00000000;
            *(uint128_t *)&local_5a08[112] = 0;
            *(uint8_t *)&local_5a08[128] = 0;
            sub_1451e87f0(&local_5a08[132]);
            *(uint8_t *)&local_5a08[144] = 2;
            *(uint128_u *)&local_5a08[152] = 0;
            *(uint64_u *)local_5960 = 0;
            *(uint32_u *)local_5960 = 64;
            *(uint32_u *)&local_5a08[80] = v40;
            *(uint32_u *)&local_5a08[96] = v39;
            v41 = a1->f0x344_32;
            if (v41 != a1->f0x340_32) {
                v42 = v41;
                v43 = (struct s_140995ab0_2 *)a1->f0x348_64;
            } else {
                v44 = (v41 < 2 ? 1 : v41 >> 1) + v41;
                v43 = (struct s_140995ab0_2 *)sub_144d9c140(16, (uint64_t)v44 * 352);
                v45 = a1->f0x344_32;
                v46 = (struct s_140995ab0_2 *)a1->f0x348_64;
                if (v45 != 0) {
                    v47 = (uint64_t)v45 * 352;
                    v48 = 0;
                    do {
                        v49 = (void *)v43 + v48;
                        if (v49 == NULL) goto continue_b36;
                        v50 = (void *)v46 + 96 + v48;
                        *(uint64_u *)(v49 + 16) = *(uint64_u *)(v50 - 80);
                        *(uint128_t *)v49 = *(uint128_t *)(v50 - 96);
                        *(uint32_u *)(v49 + 24) = *(uint32_u *)(v50 - 72);
                        v51 = *(v256_u *)(v50 - 64);
                        *(v256_u *)(v49 + 56) = *(v256_u *)(v50 - 40);
                        *(v256_u *)(v49 + 32) = v51;
                        v52 = v49 + 88;
                        *(uint64_u *)v52 = 64;
                        v53 = v50 - 8;
                        v54 = *(uint64_u *)v53;
                        if ((((uint32_t)v54 > 64) | ((uint32_t)(v54 >> 32) == 0)) != 0) {
                            v55 = v54;
                        } else {
                            if ((uint32_t)(v54 >> 32) >= 65) {
                                *(uint32_u *)v52 = (uint32_t)(v54 >> 32);
                            }
                            memcpy(v49 + 96, v50, (uint64_t)(uint32_t)(v54 >> 32) << 2);
                            v55 = *(uint64_u *)v53;
                        }
                        *(uint64_u *)v52 = v55;
                        *(uint64_u *)v53 = 64;
                    continue_b36:
                        v48 = v48 + 352;
                    } while (v47 != v48);
                    v56 = 0;
                    do {
                        *(uint64_u *)((void *)v46 + v56 + 88) = 64;
                        v56 = v56 + 352;
                    } while (v47 != v56);
                    v46 = (struct s_140995ab0_2 *)a1->f0x348_64;
                    v36 = *(uint64_u *)&local_5a08[56];
                }
                if (v46 != NULL) {
                    sub_144d9c130(v46);
                }
                a1->f0x348_64 = (uint64_t)v43;
                a1->f0x340_32 = v44;
                v42 = a1->f0x344_32;
                v37 = *(uint64_u *)&local_5a08[32];
            }
            a1->f0x344_32 = v42 + 1;
            if (v43 == NULL) goto continue_b49;
            v57 = (void *)v43 + (uint64_t)(uint32_t)v42 * 352;
            *(uint64_u *)(v57 + 16) = *(uint64_u *)&local_5a08[96];
            *(uint128_t *)v57 = *(uint128_t *)&local_5a08[80];
            *(uint32_u *)(v57 + 24) = *(uint32_u *)&local_5a08[104];
            v58 = *(v256_u *)&local_5a08[112];
            *(v256_u *)(v57 + 56) = *(v256_u *)&local_5a08[136];
            *(v256_u *)(v57 + 32) = v58;
            v59 = v57 + 88;
            *(uint64_u *)v59 = 64;
            v60 = *(uint32_u *)&local_5960[4];
            if (v60 == 0) goto continue_b49;
            if (v60 >= 65) {
                *(uint32_u *)v59 = v60;
            }
            memcpy(v57 + 96, local_5958, (uint64_t)v60 << 2);
            *(uint32_u *)(v57 + 92) = v60;
        continue_b49:
            v38 = v38 + 352;
        } while (v38 != v37);
        v61 = *(uint64_u *)&local_5a08[40];
        v62 = 0;
        do {
            *(uint64_u *)(local_5a08 + v62 + 520) = 64;
            v62 = v62 + 352;
        } while (v61 != v62);
        return *(uint32_u *)&local_5a08[48];
    }
    v33 = 0;
    sub_14098c490((void *)a1 + 200);
    return v33;
}
