#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437868d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007210.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a21470.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/140eda8b0.h"
#include "unsorted/140f0a560.h"
#include "unsorted/140f0a580.h"
#include "unsorted/14144ba90.h"
#include "unsorted/143c93160.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f632d0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fde790.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456e6f00.h"
#include "unsorted/1456e6f60.h"
#include "unsorted/145892820.h"
#include "unsorted/1459b6190.h"
#include "unsorted/1459b61c0.h"
#include "unsorted/1459b61f0.h"
#include "unsorted/145b6e460.h"
#include "unsorted/145b8fa40.h"

void sub_1437868d0(void *a1, uint32_t a2, struct s_1437868d0_2 *a3)
{
    struct s_1437868d0_32 *v1;
    uint64_t v2, v3;
    uint128_t local_28;

    v1 = (struct s_1437868d0_32 *)sub_140a22d50(a2);
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3f800000;
    if (a3 != NULL) {
        v2 = ((uint64_t)(sub_144d9f7c0(a3->f0x9c_32)));
        if (v2 != 0) {
            sub_144f632d0(((struct s_14002fb50_0 *)(v2 + 7536)), a1);
        }
    }
    if (v1 != NULL) {
        v3 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v3 != 0) {
            sub_144f632d0(((struct s_14002fb50_0 *)(v3 + 7536)), &local_28);
            *(uint128_t *)a1 = v_fmul32x4(v_fadd32x4(*(uint128_t *)a1, local_28), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
    }
    return;
}

struct class_14659e650 *class_146509900__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc5ef8));
}

void sub_143786980(void)
{
    struct class_146509a90 *v1;

    v1 = (struct class_146509a90 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_146509a90 *)(v1))->ctor();
    }
    return;
}

int8_t sub_1437869b0(void *a1, uint64_t a2)
{
    struct s_1437869b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1437869b0_32 *)sub_145b6e460(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32 != 3;
    }
    return v2;
}

int32_t sub_1437869d0(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_1437869d0_32 *v1;
    struct s_144fa06b0_0 *v2;
    uint64_t v3;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1437869d0_32 *)sub_145b6e460(a1, a4);
    if (v1 != NULL) {
        v2 = (struct s_144fa06b0_0 *)sub_145b90730(a1, v1->f0x4_32, v1->f0x8_32);
        if (v2 == NULL) {
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 64);
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)v1)) + 96)), local_68);
            local_78 = *(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000);
            local_88 = *(uint128_t *)a2;
            v3 = sub_14144bf70(&local_88, &local_78, local_68, &local_58);
        } else {
            local_38 = *(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000);
            local_48 = *(uint128_t *)a2;
            v3 = sub_14144bf10(&local_48, &local_38, v2);
        }
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_143786aa0(void)
{
    struct class_146509a40 *v1;

    v1 = (struct class_146509a40 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_146509a40 *)(v1))->ctor();
    }
    return;
}

void sub_143786ad0(void)
{
    struct class_1465099f0 *v1;

    v1 = (struct class_1465099f0 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_1465099f0 *)(v1))->ctor();
    }
    return;
}

void sub_143786b00(uint64_t a1, struct class_1465099f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465099f0 *)(a2))->ctor(); return;
}

struct class_1465099f0 *class_1465099f0::ctor()
{
    ((struct class_146509900 *)((struct class_146509900 *)this))->ctor();
    this->vt = ((struct class_1465099f0_vtbl *)((void *)&g_1465099f0));
    return this;
}

struct class_1466c7160 *sub_143786b30(struct class_1466c7160 *a1, uint32_t a2)
{
    ((struct class_1466c7160 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

int32_t class_1465099f0::vf4(struct s_140a25b10_1 *a2, uint32_t a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v14, v15, v33, v34, v35, v36, v38, v44, v48, v49,
        v50, v51, v52;
    uint64_t v4, v25, v26, v27, v28, v30, v42, v53, v54;
    uint32_t v12, v13, v16, v23, v39, v41, v46;
    v256_t v17, v18, v19, v20, v21, v22;
    void *v24, *v37;
    uint16_t v29;
    struct s_143786b60_35 *v31, *v32;
    struct s_143786b60_34 *v40;
    struct s_140a26840_1 *v43;
    uint8_t v45;
    struct s_140ea44c0_3 *v47;
    uint8_t local_3298[32];
    uint128_t local_3278;
    uint32_t local_325c;
    uint8_t local_3258[32];
    uint128_t local_3238;
    uint128_t local_3228;
    uint128_t local_3218;
    uint128_t local_3208;
    uint128_t local_31f8;
    uint128_t local_31e8;
    uint128_t local_31d8;
    uint128_t local_31c8;
    uint128_t local_31b8;
    uint128_t local_31a8;
    uint8_t local_3198[40];
    uint8_t local_3170[1133];
    uint8_t local_2cf8[400];
    uint8_t local_2b68[572];
    uint8_t local_2928[37];
    uint8_t local_28f8[2032];
    uint8_t local_20f8[40];
    uint8_t local_20d0[1240];

    __chkstk();
    if ((uint8_t)sub_1456e6f00(this->f0x50_32, a2) == 0) {
        return 0;
    }
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1);
    v3 = v_fround_rtz32x4(v_fmul32x4(0, v2));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    *(uint128_t *)local_3298 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    if ((uint8_t)this->vt->vf5(this, a2, a3, local_3298)   == 0) {
        return 0;
    }
    v5 = *(uint128_t *)local_3298;
    *(uint128_t *)local_3258 = 0;
    local_31b8 = v5;
    if ((uint8_t)((struct class_146509900 *)(this))->sub_140a272b0(a2, a3, &local_31b8, ((uint64_t)(local_3258))) == 0) {
        return 0;
    }
    v6 = *(uint128_t *)local_3298;
    v7 = v_fadd32x4(v6, *(uint128_u *)local_3258);
    *(uint128_t *)&local_3258[16] = v6;
    v8 = v_shuffle32x4(v7, *(uint128_u *)&local_3258[16], 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v8, v2));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v9, u128(0xc2000000c2000000, 0xc2000000c2000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    local_3278 = v11;
    v12 = this->f0x50_32;
    local_3208 = v11;
    sub_140a267c0(v12, local_3298, local_3258, &local_3208);
    local_31c8 = *(uint128_t *)local_3258;
    v13 = this->f0x38_32;
    if ((uint8_t)sub_140a266c0(v13, (uint16_t)v12, local_3298, &local_3278, ((uint64_t)(&local_31c8))) == 0) {
        return ((uint64_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 >> 7);
    }
    local_3218 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_140a26760(((struct s_1400044d0_32 *)(&local_3218)), local_3298, &local_3278);
    v14 = *(uint128_t *)local_3298;
    local_3238 = local_3278;
    local_3228 = v14;
    v15 = sub_1456e7970(v13, &local_3228, &local_3238);
    *(ptr_u *)local_2928 = local_28f8;
    *(uint128_u *)&local_2928[8] = 0;
    *(uint64_u *)&local_2928[24] = 0x20ffffffff;
    *(uint32_u *)&local_2928[32] = 0;
    *(uint8_t *)&local_2928[36] = 0;
    *(v256_u *)&local_28f8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_28f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[40] = 0xffff;
    *(v256_u *)&local_28f8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[104] = 0xffff;
    *(v256_u *)&local_28f8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[168] = 0xffff;
    *(v256_u *)&local_28f8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[232] = 0xffff;
    *(v256_u *)&local_28f8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[296] = 0xffff;
    *(v256_u *)&local_28f8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[360] = 0xffff;
    *(v256_u *)&local_28f8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[424] = 0xffff;
    *(v256_u *)&local_28f8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[488] = 0xffff;
    *(v256_u *)&local_28f8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[552] = 0xffff;
    *(v256_u *)&local_28f8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[616] = 0xffff;
    *(v256_u *)&local_28f8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[680] = 0xffff;
    *(v256_u *)&local_28f8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[744] = 0xffff;
    *(v256_u *)&local_28f8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[808] = 0xffff;
    *(v256_u *)&local_28f8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[872] = 0xffff;
    *(v256_u *)&local_28f8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[936] = 0xffff;
    *(v256_u *)&local_28f8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1000] = 0xffff;
    *(v256_u *)&local_28f8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1064] = 0xffff;
    *(v256_u *)&local_28f8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1128] = 0xffff;
    *(v256_u *)&local_28f8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1192] = 0xffff;
    *(v256_u *)&local_28f8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1256] = 0xffff;
    *(v256_u *)&local_28f8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1320] = 0xffff;
    *(v256_u *)&local_28f8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1384] = 0xffff;
    *(v256_u *)&local_28f8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1448] = 0xffff;
    *(v256_u *)&local_28f8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1512] = 0xffff;
    *(v256_u *)&local_28f8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1576] = 0xffff;
    *(v256_u *)&local_28f8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1640] = 0xffff;
    *(v256_u *)&local_28f8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1704] = 0xffff;
    *(v256_u *)&local_28f8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1768] = 0xffff;
    *(v256_u *)&local_28f8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1832] = 0xffff;
    *(v256_u *)&local_28f8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1896] = 0xffff;
    *(v256_u *)&local_28f8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[1960] = 0xffff;
    *(v256_u *)&local_28f8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_28f8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_28f8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_28f8[2024] = 0xffff;
    *(uint32_u *)&local_2cf8[368] = 0;
    *(uint128_u *)&local_2cf8[376] = 0;
    *(ptr_u *)&local_2cf8[392] = local_2b68;
    *(uint32_u *)&local_2cf8[384] = 6;
    *(uint64_u *)&local_2b68[48] = 128;
    *(uint32_u *)&local_2b68[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_20f8)));
    if (*(uint8_t *)(*(uint64_u *)local_20f8 + 30) != 3) {
        memcpy(local_3198, local_20f8, 1280);
    } else {
        v16 = *(uint32_u *)&local_20f8[36];
        *(v256_u *)local_3198 = *(v256_u *)local_20f8;
        *(uint64_u *)&local_3198[32] = 256;
        if (v16 != 0) {
            if (v16 >= 257) {
                *(uint32_u *)&local_3198[32] = v16;
            }
            memcpy(local_3170, local_20d0, (uint64_t)v16 << 2);
            *(uint32_u *)&local_3198[36] = v16;
        }
        v17 = *(v256_u *)&local_20d0[1024];
        v18 = *(v256_u *)&local_20d0[1101];
        v19 = *(v256_u *)&local_20d0[1088];
        *(v256_u *)&local_3170[1056] = *(v256_u *)&local_20d0[1056];
        v20 = *(v256_u *)&local_20d0[1144];
        *(v256_u *)&local_3170[1101] = v18;
        *(v256_u *)&local_3170[1088] = v19;
        *(v256_u *)&local_3170[1024] = v17;
        v21 = *(v256_u *)&local_20d0[1176];
        *(v256_u *)local_2cf8 = v20;
        v22 = *(v256_u *)&local_20d0[1208];
        *(v256_u *)&local_2cf8[32] = v21;
        *(v256_u *)&local_2cf8[64] = v22;
    }
    v23 = *(uint32_u *)&local_2928[32];
    *(ptr_u *)local_3198 = local_2cf8;
    *(ptr_u *)&local_2cf8[376] = local_2928;
    if (v23 == 3) {
        sub_144e71130(*(uint32_u *)&local_2928[24]);
        *(uint16_u *)&local_2928[30] = 0;
        *(uint32_u *)&local_2928[32] = 0;
        v24 = *(ptr_u *)local_2928;
        if (v24 == NULL) goto L_b28;
        memset(v24, 0, (uint32_t)*(uint16_u *)&local_2928[28] << 6);
        if (*(uint16_u *)&local_2928[28] != 0) {
            v25 = 0;
            v26 = 42;
            do {
                v25 = v25 + 1;
                v27 = *(uint64_u *)local_2928 + v26;
                *(uint64_u *)(v27 - 10) = 0xffffffff00000000;
                *(uint8_t *)v27 = 0;
                *(uint16_u *)(v27 - 2) = 0xffff;
                v26 = v26 + 64;
            } while (v25 < *(uint16_u *)&local_2928[28]);
        }
    }
    v28 = *(uint64_u *)local_2928;
    if (v28 == 0) {
    L_b28:
        sub_144ec6720();
        v29 = *(uint16_u *)&local_2928[28];
        v30 = (uint32_t)v29 << 6;
        v31 = (struct s_143786b60_35 *)sub_144f97130(v30);
        if (v29 != 0 && v31 != NULL) {
            v32 = v31;
            do {
                *(v256_u *)(((char *)((void *)v32)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v32 = v256(0, 0, 0, 0);
                v32->f0x20_64 = 0xffffffff00000000;
                v32->f0x28_16 = 0xffff;
                v32 = ((struct s_1400dd220_37 *)(((char *)((void *)v32)) + 64));
            } while ((uint64_t)v32 != (uint64_t)v31 + v30);
        }
        *(ptr_u *)local_2928 = v31;
        sub_144ec6670();
        *(uint8_t *)&local_2928[36] = 1;
        v28 = *(uint64_u *)local_2928;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_3198)), ((void *)(v28)), *(uint16_u *)&local_2928[28], 0);
    *(ptr_u *)(*(uint64_u *)local_3198 + 16) = local_2928;
    v33 = local_3278;
    v34 = *(uint128_t *)local_3298;
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v37 = (void *)sub_144febb80(local_3198);
    v38 = (uint32_t)v15;
    *(uint128_t *)local_20f8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v34);
    local_31a8 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    *(uint128_t *)&local_20f8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v35, v35, 1, 3), v33);
    sub_1453159b0(v37, local_20f8, &local_31a8);
    *(uint64_u *)&local_3170[1104] = 0x800000;
    v39 = this->f0x50_32;
    *(uint64_u *)&local_3170[1096] = sub_140a266a0(v39);
    *(uint64_u *)&local_3170[1112] = sub_140a26680(v39);
    v40 = (struct s_143786b60_34 *)a2->f0x0_64;
    if ((uint8_t)a3 == 0) {
        v41 = v40->f0x6e0_32;
        *(uint64_u *)&local_3298[24] = v40->f0x890_64;
        v42 = sub_144de7c70(v41);
    } else {
        *(uint64_u *)&local_3298[24] = sub_144de7c70(v40->f0x6e0_32);
        v42 = v40->f0x890_64;
    }
    v43 = (struct s_140a26840_1 *)this->f0x58_64;
    *(uint64_u *)&local_3298[16] = v42;
    sub_140a26840(v39, v43, &local_325c, a2, (uint8_t)a3);
    v44 = *(uint128_t *)local_3298;
    v45 = this->f0x54_8;
    v46 = this->f0x50_32;
    local_31d8 = local_3278;
    local_31e8 = v44;
    v47 = (struct s_140ea44c0_3 *)sub_144fde790(a2->f0x170_32, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x17c_8);
    ((struct class_1465098e0 *)((struct class_1465098e0 *)local_20f8))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)&local_3298[24])), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_3298[16])), v47, ((uint64_t)(&local_31e8)), ((uint64_t)(&local_31d8)), (uint8_t)((v46 & 0x40) >> 6), (uint8_t)((v46 & 4) >> 2), (uint8_t)((v46 & 8) >> 3), (uint8_t)((v46 & 0x10) >> 4), (uint8_t)((uint32_t)(uint16_t)v46 >> 15), (v46 & 0x10400000) != 0, (uint8_t)((v46 >> 29) & 1), (v45 & 1) == 0, local_325c);
    sub_140ea4730(((struct s_140ea4730_0 *)(local_20f8)), ((struct s_140095710_0 *)(local_3198)), (uint8_t)((this->f0x50_32 >> 25) & 1), 0);
    ((struct class_1465098e0 *)((struct class_1465098e0 *)local_20f8))->vf2(((struct s_140095710_0 *)(local_3198)));
    v48 = *(uint128_t *)local_3258;
    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    local_31f8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48);
    v53 = sub_140a26e70(((struct class_146509900 *)(this)), ((struct s_140095710_0 *)(local_3198)), ((uint64_t)(&local_31f8)), a4, ((uint64_t)(a2)));
    *(uint64_u *)&local_2b68[48] = 128;
    *(uint32_u *)&local_2cf8[388] = 0;
    v54 = *(uint64_u *)&local_2cf8[392];
    if ((uint64_t)local_2b68 != v54 && v54 != 0) {
        sub_144d9c130(v54);
    }
    *(uint32_u *)&local_2cf8[384] = 6;
    *(uint64_u *)&local_2cf8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_3198)));
    sub_144e510e0(((struct class_1463708a0 *)(local_2928)));
    return v53;
}

struct class_14659e650 *class_1465099f0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc5f88));
}

void sub_143787750(void)
{
    struct class_1465099a0 *v1;

    v1 = (struct class_1465099a0 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_1465099a0 *)(v1))->ctor();
    }
    return;
}

int32_t class_1465099a0::vf4(struct s_140a25b10_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v5, v7, v14, v28, v31, v36;
    uint128_t v2, v3, v24, v25, v27, v34;
    uint64_t v4, v16, v17, v18, v19, v21, v29, v33, v38, v39, v40;
    struct s_143787780_32 *v6;
    v256_t v8, v9, v10, v11, v12, v13;
    void *v15;
    uint16_t v20;
    struct s_143787780_36 *v22, *v23;
    struct s_140f0a560_0 *v26;
    struct s_143787780_35 *v30;
    struct s_140ea44c0_2 *v32;
    uint8_t v35;
    struct s_140ea44c0_3 *v37;
    uint64_t local_31f0;
    uint64_t local_31e8;
    uint32_t local_31dc;
    uint128_t local_31d8;
    uint128_t local_31c8;
    uint128_t local_31b8;
    uint128_t local_31a8;
    uint128_t local_3198;
    uint8_t local_3188[40];
    uint8_t local_3160[1133];
    uint8_t local_2ce8[400];
    uint8_t local_2b58[572];
    uint8_t local_2918[37];
    uint8_t local_28e8[2032];
    uint8_t local_20e8[40];
    uint8_t local_20c0[1224];

    __chkstk();
    if ((uint8_t)sub_1456e6f00(this->f0x50_32, a2) == 0) {
        v1 = 0;
    } else {
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
        v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
        local_31d8 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
        if ((uint8_t)this->vt->vf5(this, a2, a3, &local_31d8)   == 0) {
            return 0;
        }
        v5 = *(uint128_u *)(((char *)((void *)this)) + 56);
        *(ptr_u *)local_2918 = local_28e8;
        *(uint128_u *)&local_2918[8] = 0;
        *(uint64_u *)&local_2918[24] = 0x20ffffffff;
        *(uint32_u *)&local_2918[32] = 0;
        *(uint8_t *)&local_2918[36] = 0;
        *(v256_u *)&local_28e8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_28e8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[40] = 0xffff;
        *(v256_u *)&local_28e8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[104] = 0xffff;
        *(v256_u *)&local_28e8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[168] = 0xffff;
        *(v256_u *)&local_28e8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[232] = 0xffff;
        *(v256_u *)&local_28e8[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[288] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[296] = 0xffff;
        *(v256_u *)&local_28e8[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[352] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[360] = 0xffff;
        *(v256_u *)&local_28e8[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[416] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[424] = 0xffff;
        *(v256_u *)&local_28e8[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[480] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[488] = 0xffff;
        *(v256_u *)&local_28e8[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[544] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[552] = 0xffff;
        *(v256_u *)&local_28e8[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[608] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[616] = 0xffff;
        *(v256_u *)&local_28e8[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[672] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[680] = 0xffff;
        *(v256_u *)&local_28e8[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[736] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[744] = 0xffff;
        *(v256_u *)&local_28e8[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[800] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[808] = 0xffff;
        *(v256_u *)&local_28e8[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[864] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[872] = 0xffff;
        *(v256_u *)&local_28e8[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[928] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[936] = 0xffff;
        *(v256_u *)&local_28e8[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[992] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1000] = 0xffff;
        *(v256_u *)&local_28e8[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1064] = 0xffff;
        *(v256_u *)&local_28e8[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1128] = 0xffff;
        *(v256_u *)&local_28e8[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1192] = 0xffff;
        *(v256_u *)&local_28e8[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1256] = 0xffff;
        *(v256_u *)&local_28e8[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1320] = 0xffff;
        *(v256_u *)&local_28e8[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1384] = 0xffff;
        *(v256_u *)&local_28e8[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1448] = 0xffff;
        *(v256_u *)&local_28e8[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1512] = 0xffff;
        *(v256_u *)&local_28e8[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1576] = 0xffff;
        *(v256_u *)&local_28e8[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1640] = 0xffff;
        *(v256_u *)&local_28e8[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1704] = 0xffff;
        *(v256_u *)&local_28e8[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1768] = 0xffff;
        *(v256_u *)&local_28e8[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1832] = 0xffff;
        *(v256_u *)&local_28e8[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1896] = 0xffff;
        *(v256_u *)&local_28e8[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[1960] = 0xffff;
        *(v256_u *)&local_28e8[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_28e8[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_28e8[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_28e8[2024] = 0xffff;
        *(uint32_u *)&local_2ce8[368] = 0;
        *(uint128_u *)&local_2ce8[376] = 0;
        *(ptr_u *)&local_2ce8[392] = local_2b58;
        *(uint32_u *)&local_2ce8[384] = 6;
        *(uint64_u *)&local_2b58[48] = 128;
        *(uint32_u *)&local_2b58[568] = 0;
        sub_140f0a580(((struct s_140f0a580_0 *)(local_20e8)));
        v6 = ((struct s_14000bb80_34 *)(*(ptr_u *)local_20e8));
        local_31e8 = a4;
        if (v6->f0x1e_8 != 3) {
            memcpy(local_3188, local_20e8, 1264);
        } else {
            v7 = *(uint32_u *)&local_20e8[36];
            *(v256_u *)local_3188 = *(v256_u *)local_20e8;
            *(uint64_u *)&local_3188[32] = 256;
            if (v7 != 0) {
                if (v7 >= 257) {
                    *(uint32_u *)&local_3188[32] = v7;
                }
                memcpy(local_3160, local_20c0, (uint64_t)v7 << 2);
                *(uint32_u *)&local_3188[36] = v7;
            }
            v8 = *(v256_u *)&local_20c0[1024];
            v9 = *(v256_u *)&local_20c0[1101];
            v10 = *(v256_u *)&local_20c0[1088];
            *(v256_u *)&local_3160[1056] = *(v256_u *)&local_20c0[1056];
            v11 = *(v256_u *)&local_20c0[1144];
            *(v256_u *)&local_3160[1101] = v9;
            *(v256_u *)&local_3160[1088] = v10;
            *(v256_u *)&local_3160[1024] = v8;
            v12 = *(v256_u *)&local_20c0[1176];
            *(v256_u *)local_2ce8 = v11;
            v13 = *(v256_u *)&local_20c0[1192];
            *(v256_u *)&local_2ce8[32] = v12;
            *(v256_u *)&local_2ce8[48] = v13;
        }
        v14 = *(uint32_u *)&local_2918[32];
        *(ptr_u *)local_3188 = local_2ce8;
        *(ptr_u *)&local_2ce8[376] = local_2918;
        if (v14 == 3) {
            sub_144e71130(*(uint32_u *)&local_2918[24]);
            *(uint16_u *)&local_2918[30] = 0;
            *(uint32_u *)&local_2918[32] = 0;
            v15 = *(ptr_u *)local_2918;
            if (v15 == NULL) goto L_b25;
            memset(v15, 0, (uint32_t)*(uint16_u *)&local_2918[28] << 6);
            if (*(uint16_u *)&local_2918[28] != 0) {
                v16 = 0;
                v17 = 42;
                do {
                    v16 = v16 + 1;
                    v18 = *(uint64_u *)local_2918 + v17;
                    *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v18 = 0;
                    *(uint16_u *)(v18 - 2) = 0xffff;
                    v17 = v17 + 64;
                } while (v16 < *(uint16_u *)&local_2918[28]);
            }
        }
        v19 = *(uint64_u *)local_2918;
        if (v19 == 0) {
        L_b25:
            sub_144ec6720();
            v20 = *(uint16_u *)&local_2918[28];
            v21 = (uint32_t)v20 << 6;
            v22 = (struct s_143787780_36 *)sub_144f97130(v21);
            if (v20 != 0 && v22 != NULL) {
                v23 = v22;
                do {
                    *(v256_u *)(((char *)((void *)v23)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v23 = v256(0, 0, 0, 0);
                    v23->f0x20_64 = 0xffffffff00000000;
                    v23->f0x28_16 = 0xffff;
                    v23 = ((struct s_1400dd220_37 *)(((char *)((void *)v23)) + 64));
                } while ((uint64_t)v23 != (uint64_t)v22 + v21);
            }
            *(ptr_u *)local_2918 = v22;
            sub_144ec6670();
            *(uint8_t *)&local_2918[36] = 1;
            v19 = *(uint64_u *)local_2918;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_3188)), ((void *)(v19)), *(uint16_u *)&local_2918[28], 0);
        *(ptr_u *)(*(uint64_u *)local_3188 + 16) = local_2918;
        v24 = local_31d8;
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v26 = (struct s_140f0a560_0 *)sub_144febb80(local_3188);
        v27 = v5;
        *(uint128_t *)local_20e8 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        local_3198 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
        sub_140f0a560(v26, &local_3198, local_20e8);
        *(uint64_u *)&local_3160[1104] = 0x800000;
        v28 = this->f0x50_32;
        *(uint64_u *)&local_3160[1096] = sub_140a266a0(v28);
        *(uint64_u *)&local_3160[1112] = sub_140a26680(v28);
        v29 = *(uint64_u *)local_3188 + 31;
        *(uint8_t *)v29 = *(uint8_t *)v29 | 0x20;
        v30 = (struct s_143787780_35 *)a2->f0x0_64;
        if ((uint8_t)a3 == 0) {
            v31 = v30->f0x6e0_32;
            local_31f0 = v30->f0x890_64;
            v32 = (struct s_140ea44c0_2 *)sub_144de7c70(v31);
        } else {
            v33 = sub_144de7c70(v30->f0x6e0_32);
            v32 = (struct s_140ea44c0_2 *)v30->f0x890_64;
            local_31f0 = v33;
        }
        sub_140a26840(this->f0x50_32, ((struct s_140003730_35 *)(this->f0x58_64)), &local_31dc, a2, (uint8_t)a3);
        v34 = local_31d8;
        v35 = this->f0x54_8;
        v36 = this->f0x50_32;
        local_31a8 = v34;
        local_31b8 = v34;
        v37 = (struct s_140ea44c0_3 *)sub_144fde790(a2->f0x170_32, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x17c_8);
        ((struct class_1465098e0 *)((struct class_1465098e0 *)local_20e8))->ctor(((struct s_1400016d0_33 *)(local_31f0)), v32, v37, ((uint64_t)(&local_31b8)), ((uint64_t)(&local_31a8)), (uint8_t)((v36 & 0x40) >> 6), (uint8_t)((v36 & 4) >> 2), (uint8_t)((v36 & 8) >> 3), (uint8_t)((v36 & 0x10) >> 4), (uint8_t)((uint32_t)(uint16_t)v36 >> 15), (v36 & 0x10400000) != 0, (uint8_t)((v36 >> 29) & 1), (v35 & 1) == 0, local_31dc);
        sub_140ea4730(((struct s_140ea4730_0 *)(local_20e8)), ((struct s_140095710_0 *)(local_3188)), (uint8_t)((this->f0x50_32 >> 25) & 1), 0);
        ((struct class_1465098e0 *)((struct class_1465098e0 *)local_20e8))->vf2(((struct s_140095710_0 *)(local_3188)));
        v38 = local_31e8;
        local_31c8 = u128(0x3f800000, 0x0);
        v39 = sub_140a26e70(((struct class_146509900 *)(this)), ((struct s_140095710_0 *)(local_3188)), ((uint64_t)(&local_31c8)), v38, ((uint64_t)(a2)));
        *(uint64_u *)&local_2b58[48] = 128;
        *(uint32_u *)&local_2ce8[388] = 0;
        v40 = *(uint64_u *)&local_2ce8[392];
        if ((uint64_t)local_2b58 != v40 && v40 != 0) {
            sub_144d9c130(v40);
        }
        *(uint32_u *)&local_2ce8[384] = 6;
        *(uint64_u *)&local_2ce8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_3188)));
        sub_144e510e0(((struct class_1463708a0 *)(local_2918)));
        v1 = v39;
    }
    return v1;
}

int32_t class_1465099a0::vf5(struct s_140a26c80_1 *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v31, v32;
    struct s_143788180_32 *v2;
    struct s_143788180_33 *v3;
    struct s_143788180_34 *v4;
    v256_t v5;
    uint32_t v8;
    uint64_t v17, v18, v25;
    uint8_t local_b8[64];
    uint128_t local_78;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return ((struct class_146509900 *)((struct class_146509900 *)this))->vf5(a2, a3, a4);
    }
    v2 = (struct s_143788180_32 *)a2->f0x0_64;
    if ((uint8_t)a3 == 0) {
        v3 = (struct s_143788180_33 *)v2->f0x890_64;
    } else {
        v3 = (struct s_143788180_33 *)sub_140a22d50(v2->f0x6e0_32);
    }
    if (v3 != NULL) {
        v4 = (struct s_143788180_34 *)sub_144d9f7c0(v3->f0x9c_32);
        if (v4 != NULL && (this->f0x53_8 & 0x40) == 0) {
            sub_143c93160(v4->f0x8_64, local_b8);
            v2 = (struct s_143788180_32 *)a2->f0x0_64;
            goto L_b10;
        }
    }
    v5 = *(v256_u *)(((char *)((void *)v3)) + 64);
    *(v256_u *)&local_b8[16] = *(v256_u *)(((char *)((void *)v3)) + 80);
    *(v256_u *)local_b8 = v5;
    v6 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
L_b10:
    v8 = this->f0x50_32;
    if ((v8 >> 8) & 1) {
        sub_1437868d0(&local_78, v2->f0x6e0_32, ((struct s_1400016d0_33 *)(v2->f0x890_64)));
        v9 = local_78;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), *(uint128_t *)(((char *)((void *)v3)) + 96));
        *(uint128_t *)&local_b8[32] = v14;
        v15 = *(uint128_t *)(((char *)((void *)v3)) + 64);
        v16 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
        *(uint128_t *)&local_b8[16] = v16;
        v2 = (struct s_143788180_32 *)a2->f0x0_64;
        v17 = this->f0x50_32;
    } else {
        v17 = v8;
        v16 = *(uint128_t *)&local_b8[16];
        v14 = *(uint128_t *)&local_b8[32];
    }
    v18 = ((uint64_t)(sub_143788470(v17, &local_78, v2, (uint8_t)a3)));
    v19 = local_78;
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
    v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
    v24 = v_fround_rtz32x4(v_fmul32x4(v23, v21));
    v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
    v26 = ((uint128_t)v25 << 64) | v25;
    v27 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v26, 0, 1, 2, 4);
    v28 = (uint32_t)v1;
    v29 = v_fmuladd32x4(v_shuffle32x4(v14, 0, 0, 1, 2, 7), v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v16, 0, 0, 1, 2, 7), v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)local_b8, v27)));
    v30 = v_shuffle32x4(v29, v26, 0, 1, 2, 4);
    v31 = v_fround_rtz32x4(v_fmul32x4(v30, v23));
    v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v27), 0, 1, 2, 7);
    return (v18 & 0xffffffffffffff00) | 1;
}

void *sub_143788470(uint8_t a1, void *a2, struct s_143788470_2 *a3, uint8_t a4)
{
    void *v1;

    if (((a1 ^ a4) & 1) == 0) {
        v1 = (void *)a3->f0x890_64;
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + 112);
        return v1;
    }
    return ((void *)(sub_140edad60(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 1664)), a2)));
}
