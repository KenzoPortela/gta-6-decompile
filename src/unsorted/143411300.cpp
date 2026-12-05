#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143411300.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/1400637d0.h"
#include "unsorted/1400725c0.h"
#include "unsorted/140077680.h"
#include "unsorted/14007a980.h"
#include "unsorted/140080df0.h"
#include "unsorted/140084d70.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401416f0.h"
#include "unsorted/140178600.h"
#include "unsorted/140188d30.h"
#include "unsorted/140196350.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140253860.h"
#include "unsorted/1402713e0.h"
#include "unsorted/140302130.h"
#include "unsorted/1403b4dc0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140408f90.h"
#include "unsorted/14040c350.h"
#include "unsorted/14045ca60.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140ac4660.h"
#include "unsorted/140b8b500.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140c475e0.h"
#include "unsorted/140c4cfe0.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/140f154c0.h"
#include "unsorted/140f2f640.h"
#include "unsorted/1411dd110.h"
#include "unsorted/141218c40.h"
#include "unsorted/14139fe30.h"
#include "unsorted/141444640.h"
#include "unsorted/141444e50.h"
#include "unsorted/141444ff0.h"
#include "unsorted/1414f4cb0.h"
#include "unsorted/14167a620.h"
#include "unsorted/1416a2f10.h"
#include "unsorted/14172d6a0.h"
#include "unsorted/141ee5670.h"
#include "unsorted/1420225f0.h"
#include "unsorted/142022810.h"
#include "unsorted/142971240.h"
#include "unsorted/142d2b080.h"
#include "unsorted/143bd9d80.h"
#include "unsorted/14439d110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f917a0.h"
#include "unsorted/144f94160.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451c63c0.h"
#include "unsorted/1451e9e00.h"
#include "unsorted/14523d920.h"
#include "unsorted/145252a20.h"
#include "unsorted/1452dd820.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1453110b0.h"
#include "unsorted/1453b7790.h"
#include "unsorted/1453b77c0.h"
#include "unsorted/1453b78a0.h"
#include "unsorted/14591efb0.h"
#include "unsorted/145b3c980.h"
#include "unsorted/145b3ca10.h"

void *sub_143411300(struct s_143411300_0 *a1)
{
    struct s_143411300_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_143411300_33 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_143411300_32 *)sub_1403fbe40(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x800_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149099b08));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
            return NULL;
        }
        return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
    }
    return NULL;
}

uint64_t sub_143411370(struct s_143411370_0 *a1, struct s_144ee5920_0 *a2, uint16_t a3)
{
    uint32_t v1, v3, v7, v8, v10, v12, v14, v28, v33;
    struct s_143411370_33 *v2, *v9, *v11, *v13;
    uint64_t v4, v15, v17, v19, v23, v24, v29, v30, v38;
    void *v5;
    struct s_143411370_32 *v6;
    struct s_143411370_34 *v16, *v22;
    uint8_t v18, v20, v21, v25, v26, v32, v34, v35, v36, v37;
    bool v27;
    uint128_t v31;
    uint8_t local_48[16];
    uint128_t local_38;

    *(uint32_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_48)));
    v1 = a1->f0x30_32;
    if (v1 == 0x1ffff) {
        sub_1413a0250(a1, ((void *)(a1->f0x28_64)), 1);
        v2 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v2->f0x8_32;
        v4 = v2->f0x0_64;
        v5 = (void *)v2->f0x28_64;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v7 = v1 & 0x1ffff;
        v5 = (void *)v6->f0x28_64;
        v8 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v7 << 2));
        if ((v1 ^ v8) > 0x1ffff) {
            sub_1413a0250(a1, ((void *)(a1->f0x28_64)), 1);
            v9 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14ab7f648));
            v3 = v9->f0x8_32;
            v4 = v9->f0x0_64;
            v5 = (void *)v9->f0x28_64;
        } else {
            v10 = v6->f0x30_32;
            if ((v8 & v10) != v10) {
                sub_1413a0250(a1, ((void *)(a1->f0x28_64)), 1);
                v11 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14ab7f648));
                v3 = v11->f0x8_32;
                v4 = v11->f0x0_64;
                v5 = (void *)v11->f0x28_64;
            } else {
                v4 = v6->f0x0_64;
                v12 = v6->f0x8_32;
                if (v7 * v12 + v4 == (uint64_t)a2) {
                    v3 = v12;
                } else {
                    sub_1413a0250(a1, ((void *)(a1->f0x28_64)), 1);
                    v13 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14ab7f648));
                    v3 = v13->f0x8_32;
                    v4 = v13->f0x0_64;
                    v5 = (void *)v13->f0x28_64;
                }
            }
        }
    }
    v14 = (uint32_t)(((uint64_t)a2 - v4) / v3) & 0x1ffff;
    a1->f0x30_32 = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    a1->f0x44_16 = a3;
    v15 = sub_1453b78a0(a2, 0, 64);
    a1->f0x46_8 = (a1->f0x46_8 & 0xfb) | ((uint8_t)v15 << 2);
    v16 = (struct s_143411370_34 *)sub_144f1b9b0(a3);
    if (v16 == NULL) {
        ((void (*)(FD_ANYARGS))sub_144f92060)(a2, &local_38,   &v17);
        *(uint128_t *)a1 = local_38;
        v18 = a1->f0x46_8;
        a1->f0x3c_32 = 0x41480000;
        v19 = (v17 & 0xffffffffffffff00) | ((v18 & 0x87) | 0x60);
        v20 = 0;
        v21 = 1;
        v22 = NULL;
    } else {
        v23 = VCALL(v16, 1)(v16, 0x13a07a5b);
        ((void (*)(FD_ANYARGS))sub_144f92060)(a2, &local_38,   &v24);
        *(uint128_t *)a1 = local_38;
        v25 = (a1->f0x46_8 & 0xf7) | (v16->f0x42_8 & 8);
        a1->f0x46_8 = v25;
        v26 = (v25 & 0xef) | ((uint8_t)(v16->f0x40_32 >> 14) & 0x10);
        a1->f0x46_8 = v26;
        v27 = (uint8_t)v23 == 0;
        if (v27) {
            v28 = 0x41480000;
            v29 = (v24 & 0xffffffffffffff00) | v26;
            v22 = NULL;
        } else {
            v30 = ((int8_t (*)(FD_ANYARGS))sub_14439d110)(v16, a2,   &v31);
            v28 = v31;
            v29 = (v30 & 0xffffffffffffff00) | a1->f0x46_8;
            v22 = v16;
        }
        a1->f0x3c_32 = v28;
        v32 = (((uint8_t)v29 & 0xdf) | ((uint8_t)(v16->f0x34_32 >> 18) & 0x20)) ^ 0x20;
        a1->f0x46_8 = v32;
        v33 = v16->f0x40_32;
        v34 = ((v32 & 0xbf) | ((uint8_t)(v33 >> 14) & 0x40)) ^ 0x40;
        v19 = (v29 & 0xffffffffffffff00) | v34;
        a1->f0x46_8 = v34;
        if (v27) {
            v20 = 0;
            v21 = 1;
        } else {
            v20 = v22->f0xdc_8 << 7;
            v21 = 0;
        }
    }
    a1->f0x46_8 = ((uint8_t)v19 & 0x7f) | v20;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f80000000000000;
    a1->f0x34_64 = 0xbf800000bf800000;
    v35 = (a1->f0x47_8 & 0xfc) | (v20 >> 7);
    a1->f0x47_8 = v35;
    if (v21 == 0) {
        v36 = v22->f0xe0_8 << 2;
    } else {
        v36 = 0;
    }
    v37 = (v35 & 0xf9) | v36;
    a1->f0x47_8 = v37;
    if (*(uint32_u *)local_48 == 0) {
        v38 = (v19 & 0xffffffffffffff00) | v37;
    } else {
        do {
            v38 = sub_1453b77c0(((struct s_14075cca0_32 *)(local_48)));
        } while (*(uint32_u *)local_48 != 0);
    }
    return v38;
}

uint128_t sub_1434115b0(struct s_1434115b0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    float v5;

    v1 = *(uint128_t *)a1;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    v3 = a1->f0x10_64;
    v4 = v_fmul32x4(v2, v_shuffle32x4(v3, v3, 1, 0, 6, 7));
    if (as_f32((uint32_t)v4) > as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))) {
        v5 = -1.2217305f - as_f32((uint32_t)as_u128(acosf(a1->f0x34_32)));
    } else {
        v5 = as_f32((uint32_t)as_u128(acosf(a1->f0x38_32))) + 1.2217305f;
    }
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    v11 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&a1->f0x10_64);
    v12 = (uint128_t)as_u32(v5 * 0.63661975f);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
    v16 = v_sitof32x4(v15);
    v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0)));
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
    v20 = v15 & u128(0x100000001, 0x100000001);
    v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
    v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
    v24 = v_fmul32x4(v11, v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v25 = v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v11);
    v26 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
    v27 = v_fadd32x4(v25, v26);
    v28 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v25), v27, 0, 4, 1, 5), v_shuffle32x4(v11, v27, 2, 1, 5, 7), 2, 1, 4, 6), v1);
    *(uint128_t *)a2 = v28;
    return v28;
}

struct class_14659e650 *class_1465f67f8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cee230));
}

void sub_143411820(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9d8));
    if (v1 != NULL) {
        sub_14591efb0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_14875f9d8 = 0;
    return;
}

int8_t sub_143411860(void)
{
    sub_145b3c980();
    return 1;
}

void sub_143411870(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
    if (v1 != NULL) {
        sub_14591efb0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_14875f9e0 = 0;
    return;
}

int8_t sub_1434118b0(void)
{
    sub_145b3ca10();
    return 1;
}

uint128_t sub_1434118c0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a1;
    v2 = v_fsub32x4(*(uint128_t *)a2, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))), v2), 0, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (as_f32((uint32_t)v8) > 0.01f) {
        v5 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(rsqrtps(v8), v5);
    }
    v9 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v1), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v9, v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), 0, 1, 2, 7);
    *(uint128_t *)a3 = v12;
    return v12;
}

uint64_t class_14640a830__vf8(uint64_t a1, void *a2, void *a3)
{
    if ((uint8_t)sub_1403e5c10(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) == 0) {
        return 0;
    }
    return VCALL(a3, 0)(a3);
}

struct class_14640aa30 *class_14640aa30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14640aa30_vtbl *)((void *)&g_14640aa30));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 44)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1464022f0__vf2(uint64_t a1, struct s_1403f9ed0_0 *a2)
{
    sub_1403f9ed0(a2); return;
}

uint64_t class_1464022f0__vf10(void)
{
    return (uint64_t)"TakeVehicle";
}

int32_t sub_1434119f0(struct s_1434119f0_0 *a1, struct s_1434119f0_1 *a2)
{
    bool v1;
    float v2, v3;

    v1 = a1->f0x8_32 != 0;
    if ((a2->f0x8_32 == 0) ^ v1) {
        v2 = *(float_u *)(a1->f0x0_64 + 36);
        v3 = *(float_u *)(a2->f0x0_64 + 36);
        return !(v3 > v2) ? (int32_t)-(int32_t)(v2 != v3) : 1;
    }
    return (uint32_t)-(int32_t)v1 | 1;
}

int8_t sub_143411a40(void *a1, struct s_143411a40_1 *a2)
{
    struct s_143411a40_32 *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v3;
    float v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143411a40_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint128_t *)a1;
    v3 = v1->f0x118_32;
    if (v3 == 0xaa8e730d) {
        v4 = 4.1f;
    } else if (v3 == 0x6c2bb75f) {
        v4 = 6.1f;
    } else {
        if (v3 != 0x5f677ec0) {
            return 0;
        }
        v4 = 3.8f;
    }
    local_58 = v2;
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(local_38, local_48), v5), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v4) {
        return 1;
    }
    return 0;
}

void class_14640a890__vf8(uint64_t a1, uint64_t a2, void *a3)
{
    VCALL(a3, 3)(a3, a2, a3); return;
}

struct class_146402350 *class_146402350::ctor()
{
    struct class_146402350 *self = this;
    uint128_t xmm7;
    uint128_t v1, v5, v10, v15, v20, v25, v31, v36;
    int32_t v2, v7, v12, v17, v22, v27, v33;
    uint64_t v3, v6, v8, v11, v13, v16, v18, v21, v23, v26, v29, v32, v34, v37;
    uint32_t v4, v9, v14, v19, v24, v28, v30, v35;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = v_eq32x4(xmm7, xmm7);
    self->f0xd_64 = 0;
    self->f0x8_64 = 0;
    self->f0x20_64 = 15;
    self->f0x738_32 = 0;
    self->f0x7b8_32 = 0;
    self->f0x7c0_64 = 0;
    self->f0x7d0_64 = 0;
    self->f0x7e0_32 = 0x3f800000;
    self->f0x800_64 = 0;
    self->f0x810_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2024) = 0;
    self->f0x7f5_64 = 0;
    self->f0x820_32 = 0x3f800000;
    self->f0x840_64 = 0;
    self->f0x850_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2088) = 0;
    self->f0x835_64 = 0;
    self->f0x860_32 = 0x3f800000;
    self->f0x880_64 = 0;
    self->f0x890_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2152) = 0;
    self->f0x875_64 = 0;
    self->f0x8a0_32 = 0x3f800000;
    self->f0x8c0_64 = 0;
    self->f0x8d0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2216) = 0;
    self->f0x8b5_64 = 0;
    self->f0x8e0_32 = 0x3f800000;
    self->f0x900_64 = 0;
    self->f0x910_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2280) = 0;
    self->f0x8f5_64 = 0;
    self->f0x920_32 = 0x3f800000;
    self->f0x940_64 = 0;
    self->f0x950_64 = 0;
    self->f0x935_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2344) = 0;
    self->f0x960_32 = 0x3f800000;
    self->f0x980_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2408) = 0;
    self->f0x975_64 = 0;
    self->f0x988_64 = 0x3f800000;
    self->f0x990_32 = 0xff7fffff;
    self->f0x994_16 = 0;
    self->f0x996_8 = 0;
    self->vt = ((struct class_146402350_vtbl *)((void *)&g_146402350));
    self->f0x9a0_64 = (uint64_t)&g_14640aac0;
    *(uint128_u *)(((char *)((void *)self)) + 2472) = 0;
    self->f0x9b8_64 = 0;
    self->f0x9c0_64 = 0x1ffffffff;
    self->f0x9c8_32 = 0;
    self->f0x9cc_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2520) = 0;
    self->f0x9e8_64 = 0;
    self->f0x9f0_64 = 0x1ffffffff;
    self->f0x9f8_32 = 0;
    self->f0x9fc_8 = 0;
    self->f0xa18_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2568) = 0;
    self->f0xa20_64 = 0x1ffffffff;
    self->f0xa28_32 = 0;
    self->f0xa2c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2616) = v1;
    self->f0xa48_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 2640) = 0x100000000;
    *(uint64_u *)(((char *)((void *)self)) + 2648) = 0x300000002;
    self->f0xa60_64 = (uint64_t)&g_14640aa30;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 2664)));
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 2700)));
    *(uint128_t *)(((char *)((void *)self)) + 2736) = v1;
    self->f0xac0_64 = 0x100000000;
    self->f0xac8_32 = 2;
    local_70 = (uint64_t)sub_143412390;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v2 = self->f0x980_32;
    if (v2 != 7) {
        self->f0x980_32 = v2 + 1;
        v3 = (uint64_t)&self->f0x7c0_64 + ((int64_t)v2 << 6);
        *(v256_u *)v3 = *(v256_u *)local_68;
        *(uint32_u *)(v3 + 32) = 0x3f800000;
        *(uint128_u *)(v3 + 40) = 0;
        *(uint64_u *)(v3 + 53) = 0;
        v4 = self->f0x980_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            v6 = 0;
            do {
                v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + *(float_u *)(((char *)((void *)self)) + v6 + 2016)), 0, 32);
                v6 = v6 + 64;
            } while ((uint64_t)v4 << 6 != v6);
        }
        self->f0x988_32 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v5)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_1434123c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v7 = self->f0x980_32;
    if (v7 != 7) {
        self->f0x980_32 = v7 + 1;
        v8 = (uint64_t)&self->f0x7c0_64 + ((int64_t)v7 << 6);
        *(v256_u *)v8 = *(v256_u *)local_68;
        *(uint32_u *)(v8 + 32) = 0x3f800000;
        *(uint128_u *)(v8 + 40) = 0;
        *(uint64_u *)(v8 + 53) = 0;
        v9 = self->f0x980_32;
        if (v9 == 0) {
            v10 = 0;
        } else {
            v10 = 0;
            v11 = 0;
            do {
                v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + *(float_u *)(((char *)((void *)self)) + v11 + 2016)), 0, 32);
                v11 = v11 + 64;
            } while ((uint64_t)v9 << 6 != v11);
        }
        self->f0x988_32 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v10)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_1434123f0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v12 = self->f0x980_32;
    if (v12 != 7) {
        self->f0x980_32 = v12 + 1;
        v13 = (uint64_t)&self->f0x7c0_64 + ((int64_t)v12 << 6);
        *(v256_u *)v13 = *(v256_u *)local_68;
        *(uint32_u *)(v13 + 32) = 0x3f800000;
        *(uint128_u *)(v13 + 40) = 0;
        *(uint64_u *)(v13 + 53) = 0;
        v14 = self->f0x980_32;
        if (v14 == 0) {
            v15 = 0;
        } else {
            v15 = 0;
            v16 = 0;
            do {
                v15 = insert128(v15, as_u32(as_f32((uint32_t)v15) + *(float_u *)(((char *)((void *)self)) + v16 + 2016)), 0, 32);
                v16 = v16 + 64;
            } while ((uint64_t)v14 << 6 != v16);
        }
        self->f0x988_32 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v15)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_143412430;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v17 = self->f0x980_32;
    if (v17 != 7) {
        self->f0x980_32 = v17 + 1;
        v18 = (uint64_t)&self->f0x7c0_64 + ((int64_t)v17 << 6);
        *(v256_u *)v18 = *(v256_u *)local_68;
        *(uint32_u *)(v18 + 32) = 0;
        *(uint128_u *)(v18 + 40) = 0;
        *(uint64_u *)(v18 + 53) = 0;
        v19 = self->f0x980_32;
        if (v19 == 0) {
            v20 = 0;
        } else {
            v20 = 0;
            v21 = 0;
            do {
                v20 = insert128(v20, as_u32(as_f32((uint32_t)v20) + *(float_u *)(((char *)((void *)self)) + v21 + 2016)), 0, 32);
                v21 = v21 + 64;
            } while ((uint64_t)v19 << 6 != v21);
        }
        self->f0x988_32 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v20)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_143412470;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v22 = self->f0x980_32;
    if (v22 != 7) {
        self->f0x980_32 = v22 + 1;
        v23 = (uint64_t)&self->f0x7c0_64 + ((int64_t)v22 << 6);
        *(v256_u *)v23 = *(v256_u *)local_68;
        *(uint32_u *)(v23 + 32) = 0;
        *(ptr_u *)(v23 + 40) = ((char *)((void *)self)) + 2464;
        *(uint64_u *)(v23 + 48) = 0;
        *(uint32_u *)(v23 + 56) = 0;
        *(uint8_t *)(v23 + 60) = 0;
        v24 = self->f0x980_32;
        if (v24 == 0) {
            v25 = 0;
        } else {
            v25 = 0;
            v26 = 0;
            do {
                v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) + *(float_u *)(((char *)((void *)self)) + v26 + 2016)), 0, 32);
                v26 = v26 + 64;
            } while ((uint64_t)v24 << 6 != v26);
        }
        self->f0x988_32 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v25)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_70 = (uint64_t)sub_1434124a0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v27 = self->f0x980_32;
    if (v27 == 7) {
        v28 = 0;
    } else {
        self->f0x980_32 = v27 + 1;
        v29 = (uint64_t)&self->f0x7c0_64 + ((int64_t)v27 << 6);
        *(v256_u *)v29 = *(v256_u *)local_68;
        *(uint32_u *)(v29 + 32) = 0x40400000;
        *(ptr_u *)(v29 + 40) = ((char *)((void *)self)) + 2656;
        *(uint64_u *)(v29 + 48) = 0;
        *(uint32_u *)(v29 + 56) = 0;
        *(uint8_t *)(v29 + 60) = 0;
        v30 = self->f0x980_32;
        if (v30 == 0) {
            v31 = 0;
        } else {
            v31 = 0;
            v32 = 0;
            do {
                v31 = insert128(v31, as_u32(as_f32((uint32_t)v31) + *(float_u *)(((char *)((void *)self)) + v32 + 2016)), 0, 32);
                v32 = v32 + 64;
            } while ((uint64_t)v30 << 6 != v32);
        }
        self->f0x988_32 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v31)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = (uint32_t)1 << ((uint8_t)v27 & 0x1f);
    }
    local_70 = (uint64_t)sub_1434124e0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v33 = self->f0x980_32;
    if (v33 == 7) {
        return self;
    }
    self->f0x980_32 = v33 + 1;
    v34 = (uint64_t)&self->f0x7c0_64 + ((int64_t)v33 << 6);
    *(v256_u *)v34 = *(v256_u *)local_68;
    *(uint32_u *)(v34 + 32) = 0x3f800000;
    *(uint128_u *)(v34 + 40) = 0;
    *(uint32_u *)(v34 + 56) = v28;
    *(uint8_t *)(v34 + 60) = 0;
    v35 = self->f0x980_32;
    if (v35 == 0) {
        v36 = 0;
    } else {
        v36 = 0;
        v37 = 0;
        do {
            v36 = insert128(v36, as_u32(as_f32((uint32_t)v36) + *(float_u *)(((char *)((void *)self)) + v37 + 2016)), 0, 32);
            v37 = v37 + 64;
        } while ((uint64_t)v35 << 6 != v37);
    }
    self->f0x988_32 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v36)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return self;
}

int32_t sub_143412390(uint64_t a1, struct s_143412390_1 *a2, void *a3)
{
    uint32_t v1;

    if ((a2->f0x114_8 & 2) != 0) {
        if ((*(uint8_t *)(a2->f0x128_64 + 92) & 0x10) == 0) {
            v1 = 0;
            *(uint32_u *)a3 = v1;
            return 2;
        }
    }
    v1 = 0x3f800000;
    *(uint32_u *)a3 = v1;
    return 2;
}

int32_t sub_1434123c0(uint64_t a1, struct s_1434123c0_1 *a2, void *a3)
{
    uint32_t v1;

    if ((a2->f0x114_8 & 1) != 0) {
        if ((*(uint8_t *)(a2->f0x128_64 + 92) & 8) == 0) {
            v1 = 0;
            *(uint32_u *)a3 = v1;
            return 2;
        }
    }
    v1 = 0x3f800000;
    *(uint32_u *)a3 = v1;
    return 2;
}

int32_t sub_1434123f0(void *a1, struct s_1434123f0_1 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(a2->f0x128_64 + 16);
    *(uint32_u *)a3 = (uint32_t)sub_1403fa7e0(a1, a2, &local_18);
    return 2;
}

int32_t sub_143412430(uint64_t a1, struct s_143412430_1 *a2)
{
    struct s_143412430_32 *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = (struct s_143412430_32 *)a2->f0x128_64;
    if ((v1->f0x5c_8 & 2) != 0) {
        v2 = 2;
    } else {
        v3 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 16), *(uint128_u *)(((char *)((void *)a2)) + 80)), (uint128_t)a2->f0xb0_64);
        v2 = (uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.0f) + 1;
    }
    return v2;
}

int32_t sub_143412470(uint64_t a1, struct s_143412470_1 *a2)
{
    if ((*(uint8_t *)(a2->f0x128_64 + 92) & 1) == 0) {
        return sub_1403be810(((struct s_1400cb5a0_34 *)(a2->f0x120_64)), a2, 0);
    }
    return 2;
}

int32_t sub_1434124a0(uint64_t a1, struct s_1434124a0_1 *a2, void *a3)
{
    uint64_t v1;

    if ((*(uint8_t *)(a2->f0x128_64 + 92) & 4) != 0) {
        v1 = 2;
    } else {
        v1 = sub_1411dd110(((struct s_1403fb050_0 *)(a2->f0x120_64)), a2, a3, 0, 1, 0);
    }
    return v1;
}

int32_t sub_1434124e0(uint64_t a1, struct s_1434124e0_1 *a2, void *a3)
{
    struct s_1434124e0_32 *v1;
    float v2, v3, v4;

    v1 = (struct s_1434124e0_32 *)a2->f0x128_64;
    v2 = v1->f0x58_f32;
    if (!(v2 > 0.0f)) {
        v3 = 0.0f;
    } else {
        v4 = v1->f0x34_f32;
        if (!(v4 > 0.0f)) {
            v3 = 0.0f;
        } else {
            v3 = f32_min_x86(1.0f, v2 / v4);
        }
    }
    *(float_u *)a3 = v3;
    return 2;
}

struct class_14640aac0 *class_14640aac0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14640aac0_vtbl *)((void *)&g_14640aac0));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 104)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 56)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_146402350 *class_146402350::vf0(uint32_t a2)
{
    uint32_t v1, v5, v7, v8;
    void *v2;
    uint64_t v3, v6, v9, v10;
    struct s_143412570_32 *v4;
    bool v11;

    this->vt = ((struct class_146402350_vtbl *)((void *)&g_146402350));
    this->f0xa60_64 = (uint64_t)&g_14640aa30;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 2700)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 2664)));
    this->f0x9a0_64 = (uint64_t)&g_14640aac0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2568)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2520)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2472)));
    this->vt = ((struct class_146402350_vtbl *)((void *)&g_14640aa60));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    this->f0x20_64 = 15;
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    v9 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0xffffff) | (v8 & 0x7f000000);
        v10 = v4->f0x20_64;
        v11 = v6 == v10;
        v4->f0x20_64 = v11 ? ((v6 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}

void class_146402350__vf2(uint64_t a1, void *a2)
{
    sub_1403f92b0(((struct s_1400016d0_33 *)(*(uint64_u *)a2))); return;
}

uint64_t class_146402350__vf3(void)
{
    return (uint64_t)&g_14875fb08;
}

void class_146402350::vf4(struct s_1403c0420_0 *a2)
{
    sub_143413240(this, a2); return;
}

void class_14640aa60::vf5(void *a2)
{
    struct class_14640aa60 *self = this;
    uint32_t v1, v2, v3, v7, v9, v11, v21, v22, v29, v33, v36, v38, v39, v47, v51, v57, v62, v75, v76,
        v86, v89;
    void *v4, *v10, *v13, *v15, *v16, *v19, *v20, *v27, *v28, *v31, *v32, *v35, *v37, *v41, *v45, *v54,
        *v59, *v60, *v61, *v64, *v65, *v66, *v69, *v70, *v72, *v74, *v78, *v81, *v82, *v83, *v85, *v88,
        *v91;
    int32_t v5, v14, v17, v67;
    uint64_t v6, v8, v23, v24, v26, v30, v34, v42, v43, v49, v58, v63, v71, v77, v80, v87, v90, v92;
    int64_t v12, v18;
    float v25, v48, v50, v52, v53, v55, v56, v68;
    struct s_143412710_33 *v40;
    bool v44;
    struct s_143412710_34 *v46;
    struct s_143412710_41 *v73;
    struct s_143412710_42 *v79;
    struct s_143412710_37 *v84;
    uint8_t v93;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_bc[28];
    uint8_t local_a0[40];

    v1 = self->f0x24_32;
    if (v1 == 0) {
        if (self->f0x7b8_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(self))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(self)), self->f0x990_32); return;
    }
    v2 = self->f0x980_32;
    if (v2 == 0) {
        if (self->f0x7b8_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(self))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(self)), self->f0x990_32); return;
    }
    *(ptr_u *)&local_a0[16] = a2;
    v3 = (uint8_t)v2 > 31 ? 0xffffffff : shl32(1, (uint8_t)v2) - 1;
    if (self->f0x994_8 != 1) {
        self->f0x994_8 = 1;
        self->f0x738_32 = 0;
        v4 = ((char *)((void *)self)) + 48;
        v5 = 0;
        v6 = v1;
        do {
            if (*(uint32_u *)(((char *)(v4)) + 44) == 0 && *(uint32_u *)(((char *)(v4)) + 40) != v3) {
                v7 = v5 + 1;
                self->f0x738_32 = v7;
                v8 = (uint64_t)self + 1488 + (int64_t)v5 * 24;
                *(ptr_u *)v8 = v4;
                *(uint64_u *)(v8 + 8) = 0;
                *(uint16_u *)(v8 + 16) = 1;
                v5 = v7;
            }
            v4 = ((char *)(v4)) + 96;
            v6 = v6 - 1;
        } while (v6 != 0);
        self->f0x995_8 = 1;
    } else {
        v9 = self->f0x738_32;
        if (v9 != 0) {
            v10 = ((char *)((void *)self)) + 1488;
            v11 = 0;
            v12 = v9;
            do {
                v13 = ((char *)(v10)) + (uint64_t)v11 * 24;
                if (*(uint8_t *)(((char *)(v13)) + 17) != 1) {
                    *(uint8_t *)(((char *)(v13)) + 16) = 1;
                    *(uint32_u *)(((char *)(v13)) + 12) = *(uint32_u *)(*(uint64_u *)v13 + 40);
                    v11 = v11 + 1;
                } else if (self->f0x996_8 != 1 || self->f0x995_8 != 0) {
                    v14 = (uint32_t)v12 - 1;
                    self->f0x738_32 = v14;
                    v15 = ((char *)(v10)) + (int64_t)v14 * 24;
                    v16 = ((char *)(v10)) + (int64_t)(int32_t)v11 * 24;
                    *(uint64_u *)(((char *)(v16)) + 16) = *(uint64_u *)(((char *)(v15)) + 16);
                    *(uint128_u *)v16 = *(uint128_u *)v15;
                    v12 = self->f0x738_32;
                } else {
                    v17 = (uint32_t)v12 - 1;
                    if ((int32_t)v11 >= v17) {
                        v12 = (uint32_t)v17;
                    } else {
                        v18 = (int32_t)v11;
                        v19 = ((char *)((void *)self)) + 1512 + v18 * 24;
                        do {
                            v18 = v18 + 1;
                            *(uint64_u *)(((char *)(v19)) - 8) = *(uint64_u *)(((char *)(v19)) + 16);
                            *(uint128_u *)(((char *)(v19)) - 24) = *(uint128_u *)v19;
                            v12 = (int64_t)(int32_t)self->f0x738_32 - 1;
                            v19 = ((char *)(v19)) + 24;
                        } while (v18 < v12);
                    }
                    self->f0x738_32 = v12;
                }
            } while (v11 < (uint32_t)v12);
        }
    }
    v20 = ((char *)((void *)self)) + 1488;
    *(ptr_u *)&local_a0[24] = ((char *)((void *)self)) + 1984;
    *(uint32_u *)&local_bc[16] = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
    local_d8 = (uint64_t)self + 48;
    *(ptr_u *)&local_a0[32] = ((char *)((void *)self)) + 2040;
    *(uint64_u *)&local_bc[20] = 0;
    local_c8 = (uint64_t)v20;
    local_e0 = (uint64_t)self;
    *(uint32_u *)&local_bc[12] = v3;
    v21 = v3;
    for (;;) {
        if (self->f0x996_8 == 1 && self->f0x995_8 == 1) {
            qsort(v20, (int64_t)(int32_t)self->f0x738_32, 24, sub_1434119f0);
            v20 = (void *)local_c8;
        }
        self->f0x995_8 = 0;
        v22 = self->f0x738_32;
        if (v22 != 0) {
            *(uint64_u *)&local_bc[20] = (uint32_t)*(uint64_u *)&local_bc[20] + 1;
            v23 = local_d8;
            local_d0 = v22;
            v24 = 0;
            v25 = -1000000.0f;
            v26 = v22;
            do {
                v27 = ((char *)(v20)) + v24 * 24;
                v28 = ((char *)(v27)) + 16;
                if (*(uint8_t *)v28 != 1) goto continue_b40;
                v29 = ((int64_t)(*(uint64_u *)v27 - v23) >> 5) * -6148914691236517205;
                v30 = v29;
                v31 = (void *)(v23 + v30 * 96);
                v32 = ((char *)(v31)) + 36;
                if (v25 > *(float_u *)v32) goto continue_b40;
                v33 = *(uint32_u *)(((char *)(v27)) + 12);
                v34 = 0;
                v35 = *(ptr_u *)&local_a0[32];
                v36 = *(uint64_u *)&local_bc[20];
                do {
                    if ((v33 >> ((uint32_t)v34 & 0x1f)) & 1) goto continue_b37;
                    v37 = ((char *)(v31)) + 40;
                    v38 = *(uint32_u *)v37;
                    if ((~v38 & *(uint32_u *)v35) != 0) goto continue_b37;
                    if (v36 <= 1) {
                        v39 = (uint32_t)1 << ((uint8_t)v34 & 0x1f);
                        if ((v38 & v39) != 0) {
                            v36 = 0;
                            goto continue_b37;
                        }
                        v40 = (struct s_143412710_33 *)(*(uint64_u *)&local_a0[24] + ((uint64_t)(uint32_t)v34 << 6));
                        v41 = (void *)v40->f0x28_64;
                        if (v41 == NULL) {
                            v42 = 0;
                            v43 = 0;
                        } else {
                            *(uint32_u *)local_a0 = v29;
                            *(uint32_u *)&local_a0[4] = v34;
                            *(ptr_u *)&local_bc[4] = v40;
                            v43 = VCALL(v41, 1)(v41, local_a0, 0, v40);
                            v44 = v43 != 0;
                            v42 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v44;
                            if (v44) {
                                v40 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                            } else {
                                v40 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                                if (v40->f0x28_64 != 0) {
                                    v20 = (void *)local_c8;
                                    v45 = ((char *)(v27)) + 8;
                                    *(uint32_u *)v45 = *(uint32_u *)v45 & ~v39;
                                    v26 = local_d0;
                                    v23 = local_d8;
                                    goto continue_b40;
                                }
                            }
                        }
                        *(uint64_u *)&local_a0[8] = v42;
                        *(uint64_u *)&local_bc[4] = (uint64_t)1 << ((uint8_t)v29 & 0x3f);
                        v46 = ((struct s_141444690_34 *)(*(ptr_u *)&local_a0[16]));
                        v46->f0x120_64 = v43;
                        v46->f0x128_64 = (uint64_t)v31;
                        *(uint32_u *)local_bc = 0x3f800000;
                        v47 = (uint32_t)((fn_t)v40->f0x18_64)(v40, v46, local_bc);
                        if ((v47 & 0xfffffffe) == 2) {
                            v48 = v40->f0x20_f32;
                            v49 = *(uint64_u *)&local_bc[4];
                            v50 = v48 * *(float_u *)local_bc;
                            *(float_u *)local_bc = v50;
                            v51 = *(uint32_u *)v37 | v39;
                            *(uint32_u *)v37 = v51;
                            v40->f0x30_64 = v40->f0x30_64 | v49;
                            if (v48 != 0.0f) {
                                v20 = (void *)local_c8;
                                v26 = local_d0;
                                v52 = *(float_u *)(local_e0 + 2440);
                                v53 = v52 * v50;
                                v54 = ((char *)(v31)) + 32;
                                *(float_u *)v54 = v53 + *(float_u *)v54;
                                v55 = *(float_u *)v32;
                                v56 = v55 + f32_fma(-v52, v48, v53);
                                *(float_u *)v32 = v56;
                                if (v47 == 3 && v56 > v25) {
                                    *(uint8_t *)(local_e0 + 2453) = 1;
                                    v25 = v56;
                                }
                                if (v51 != *(uint32_u *)&local_bc[12]) {
                                    if (*(float_u *)(local_e0 + 2448) > v56) {
                                        v57 = *(uint32_u *)&local_bc[16];
                                        goto L_b58;
                                    }
                                }
                                v58 = local_e0 + 2453;
                                if (*(uint8_t *)v58 == 0) {
                                    *(uint8_t *)v58 = f32_lessgreater(v55, v56) | f32_unordered(v55, v56);
                                }
                            } else {
                                v20 = (void *)local_c8;
                            }
                            v26 = local_d0;
                            if (v51 != *(uint32_u *)&local_bc[12]) {
                                v59 = (void *)v40->f0x28_64;
                                if (v59 == NULL) {
                                    v23 = local_d8;
                                    v60 = ((char *)(v27)) + 8;
                                    *(uint32_u *)v60 = *(uint32_u *)v60 & ~v39;
                                    goto continue_b40;
                                }
                                VCALL(v59, 2)(v59, v30, v26);
                                v26 = local_d0;
                                v20 = (void *)local_c8;
                                v23 = local_d8;
                                v61 = ((char *)(v27)) + 8;
                                *(uint32_u *)v61 = *(uint32_u *)v61 & ~v39;
                                goto continue_b40;
                            }
                            v62 = *(uint32_u *)(local_e0 + 2432);
                            if (v62 != 0) {
                                v63 = 0;
                                do {
                                    v64 = *(ptr_u *)(local_e0 + v63 + 2024);
                                    if (v64 != NULL) {
                                        VCALL(v64, 2)(v64, v30, v26);
                                        v26 = local_d0;
                                        v20 = (void *)local_c8;
                                    }
                                    v63 = v63 + 64;
                                } while ((uint64_t)v62 << 6 != v63);
                            }
                            v65 = (void *)local_e0;
                            v66 = ((char *)(v65)) + 1976;
                            v67 = *(uint32_u *)v66;
                            *(uint32_u *)v66 = v67 + 1;
                            v68 = *(float_u *)(((char *)(v31)) + 32);
                            v69 = ((char *)(v65)) + 2448;
                            if (!(v68 > *(float_u *)v69)) {
                                v23 = local_d8;
                                *(ptr_u *)(((char *)(v65)) + ((int64_t)v67 << 3) + 1856) = v31;
                                goto L_b64;
                            }
                            v70 = ((char *)(v65)) + 1856;
                            *(uint64_u *)(((char *)(v65)) + ((int64_t)v67 << 3) + 1856) = *(uint64_u *)v70;
                            v23 = local_d8;
                            *(ptr_u *)v70 = v31;
                            *(float_u *)v69 = v68;
                            v71 = 0;
                            do {
                                if (v71 == v24) goto continue_b87;
                                v72 = ((char *)(v20)) + v71 * 24;
                                if (*(uint8_t *)(((char *)(v72)) + 17) != 0) goto continue_b87;
                                v73 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v72));
                                if (!(*(float_u *)(local_e0 + 2448) > v73->f0x24_f32)) {
                                    v23 = local_d8;
                                    goto continue_b87;
                                }
                                *(ptr_u *)&local_bc[4] = v72;
                                v74 = (void *)local_e0;
                                v73->f0x2c_32 = v73->f0x2c_32 | *(uint32_u *)&local_bc[16];
                                v75 = *(uint32_u *)(((char *)(v74)) + 2432);
                                if (v75 != 0) {
                                    v76 = (uint32_t)(((uint64_t)v73 - local_d8) >> 5) * 0xaaaaaaab;
                                    v77 = 0;
                                    do {
                                        v78 = *(ptr_u *)(local_e0 + v77 + 2024);
                                        if (v78 != NULL) {
                                            VCALL(v78, 2)(v78, v76, v26);
                                            v26 = local_d0;
                                            v20 = (void *)local_c8;
                                        }
                                        v77 = v77 + 64;
                                    } while ((uint64_t)v75 << 6 != v77);
                                }
                                v79 = ((struct s_140ac4660_32 *)(*(ptr_u *)&local_bc[4]));
                                v23 = local_d8;
                                v79->f0x10_16 = 256;
                                v79->f0x8_32 = 0;
                            continue_b87:
                                v71 = v71 + 1;
                            } while (v71 != v26);
                            goto L_b64;
                        }
                        v80 = *(uint64_u *)&local_bc[4];
                        if (v47 != 1) {
                            v20 = (void *)local_c8;
                            v26 = local_d0;
                            if (*(uint8_t *)&local_a0[8] == 0) {
                                v23 = local_d8;
                                v81 = ((char *)(v27)) + 8;
                                *(uint32_u *)v81 = *(uint32_u *)v81 & ~v39;
                                goto continue_b40;
                            }
                            v82 = ((char *)(v27)) + 8;
                            *(uint32_u *)v82 = *(uint32_u *)v82 | v39;
                            v23 = local_d8;
                            goto continue_b40;
                        }
                        *(uint32_u *)local_bc = 0;
                        *(uint32_u *)v37 = *(uint32_u *)v37 | v39;
                        v40->f0x30_64 = v40->f0x30_64 | v80;
                        v20 = (void *)local_c8;
                        v26 = local_d0;
                        v83 = ((char *)(v27)) + 8;
                        *(uint32_u *)v83 = *(uint32_u *)v83 & ~v39;
                        v57 = v39;
                    L_b58:
                        v84 = (struct s_143412710_37 *)local_e0;
                        v85 = ((char *)(v31)) + 44;
                        *(uint32_u *)v85 = *(uint32_u *)v85 | v57;
                        v86 = v84->f0x980_32;
                        if (v86 == 0) {
                            v23 = local_d8;
                        } else {
                            v87 = 0;
                            do {
                                v88 = *(ptr_u *)(local_e0 + v87 + 2024);
                                if (v88 != NULL) {
                                    VCALL(v88, 2)(v88, v30, v26);
                                    v26 = local_d0;
                                    v20 = (void *)local_c8;
                                }
                                v87 = v87 + 64;
                            } while ((uint64_t)v86 << 6 != v87);
                            v23 = local_d8;
                        }
                    L_b64:
                        *(uint16_u *)v28 = 256;
                        *(uint32_u *)(((char *)(v27)) + 8) = 0;
                        goto continue_b40;
                    }
                    v36 = v36 - 1;
                continue_b37:
                    v34 = v34 + 1;
                    v35 = ((char *)(v35)) + 64;
                } while (v2 != v34);
                *(uint8_t *)v28 = 0;
                v26 = local_d0;
                v23 = local_d8;
            continue_b40:
                v24 = v24 + 1;
            } while (v24 != v26);
            self = (struct class_14640aa60 *)local_e0;
            v21 = *(uint32_u *)&local_bc[12];
            v89 = self->f0x738_32;
            if (v89 != 0) {
                v90 = 0;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)self)) + v90 + 1504) == 1) goto continue_143412e42;
                    v90 = v90 + 24;
                    if (((uint64_t)v89 << 3) + ((uint64_t)v89 << 4) == v90) break;
                }
            }
        }
    L_b98:
        v91 = ((char *)((void *)self)) + 92;
        v92 = (uint64_t)v1 - 1;
        do {
            v93 = (*(uint32_u *)(((char *)(v91)) - 4) == v21) | (*(uint32_u *)v91 != 0);
            if (v93 != 1) break;
            v91 = ((char *)(v91)) + 96;
            v92 = v92 - 1;
        } while (v92 != -1);
        if (v93 == 0) {
            return;
        }
        if (self->f0x7b8_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(self))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(self)), self->f0x990_32); return;
    continue_143412e42:
        if (*(uint32_u *)&local_bc[20] == 6) goto L_b98;
    }
}

int8_t class_146402350::vf8(uint64_t a2, void *a3)
{
    uint64_t rbx;
    struct s_143412f30_32 *v1;
    uint32_t v2, v5, v6, v7;
    uint8_t v3;
    struct s_143412f30_33 *v4;
    uint64_t v8, v9, v28;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (struct s_143412f30_32 *)this->f0x740_64;
    if (((v1 == NULL) | (this->f0x7b8_32 == 0)) == 0) {
        v2 = v1->f0x40_32;
        if (v2 == 0x1ffff) {
            v3 = 0;
            return v3 & (uint8_t)rbx;
        }
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v2 ^ v6) > 0x1ffff) {
            v3 = 0;
            return v3 & (uint8_t)rbx;
        }
        v7 = v4->f0x30_32;
        if ((v6 & v7) != v7) {
            v3 = 0;
            return v3 & (uint8_t)rbx;
        }
        v8 = v4->f0x0_64;
        if (v8 == 0) {
            v3 = 0;
            return v3 & (uint8_t)rbx;
        }
        v9 = v5 * v4->f0x8_32;
        *(uint32_u *)local_88 = 0;
        *(uint64_u *)&local_88[8] = 0;
        sub_1453b7790(((struct s_14075cca0_32 *)(local_88)));
        v10 = v1->f0x30_32;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = (uint128_t)as_u32(as_f32((uint32_t)v11) * 0.63661975f);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
        v16 = v_sitof32x4(v15);
        v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v11));
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
        v20 = v15 & u128(0x100000001, 0x100000001);
        v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
        v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
        v24 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        v25 = v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v26 = v_fmul32x4(v_shuffle32x4(v24, v24, 1, 0, 7, 7), 0x3f800000);
        v27 = v_fadd32x4(v25, v26);
        local_78 = v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 0, 6, 5), v_fsub32x4(v26, v25), 5, 1, -1, 3);
        v28 = VCALL(a3, 5)(a3, v8 + v9, v1->f0x50_16, &local_78);
        if (*(uint32_u *)local_88 == 0) {
        } else {
            do {
                sub_1453b77c0(((struct s_14075cca0_32 *)(local_88)));
            } while (*(uint32_u *)local_88 != 0);
        }
        v3 = 1;
        rbx = (uint32_t)v28;
        return v3 & (uint8_t)rbx;
    }
    return 0;
}

void class_14640aa60::vf9()
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    this->f0x24_32 = 0;
    this->f0x7b8_32 = 0;
    v4 = this->f0x980_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 2032;
        v6 = 0;
        v7 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) - 8);
            if (v8 != NULL) {
                VCALL(v8, 3)(v8);
                v7 = this->f0x980_32;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 64;
        } while (v6 < v7);
    }
    this->f0x98c_64 = 0xff7fffff00000000;
    this->f0x994_16 = 0;
    return;
}

uint64_t class_146402350__vf10(void)
{
    return (uint64_t)"Scenario";
}

void sub_143413240(struct class_146402350 *a1, struct s_143413240_1 *a2)
{
    struct s_143413240_32 *v1, *v16;
    struct s_143413240_33 *v2;
    struct s_143413240_34 *v3;
    uint8_t v4, v32, v33, v35, v36;
    uint16_t v5, v8;
    uint64_t v6, v7, v24, v25, v34;
    uint32_t v9, v11, v12, v13, v17, v20, v23, v37;
    struct s_143413240_35 *v10;
    void *v14, *v15, *v21, *v31;
    struct s_143413240_36 *v18;
    struct class_146402350 *v19;
    struct s_143413240_37 *v22;
    uint128_t v26, v27, v28;
    float v29, v30;
    struct s_1450cb0e0_0 *v38;
    struct s_1450cb0e0_0 *v39;
    uint8_t local_268[32];
    uint128_t local_248;
    uint8_t local_238[282];
    uint64_t local_118;
    uint8_t local_110[51];

    v1 = (struct s_143413240_32 *)a2->f0x0_64;
    v2 = (struct s_143413240_33 *)sub_143411300(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143413240_34 *)v1->f0x20_64;
    if (v3 == NULL) {
        return;
    }
    *(ptr_u *)&local_268[24] = a1;
    sub_14057a230(((struct s_14057a230_0 *)(local_238)));
    *(uint8_t *)&local_238[181] = 0;
    *(uint32_u *)&local_238[120] = 0x13a07a5b;
    *(uint128_t *)local_238 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint8_t *)&local_238[182] = 0;
    *(uint8_t *)&local_110[12] = 1;
    v4 = a2->f0x114_32;
    if ((v4 & 1) != 0) {
        *(uint8_t *)&local_110[49] = 1;
        *(uint8_t *)&local_238[281] = 0;
        if ((v4 & 2) != 0) {
            *(uint8_t *)&local_110[50] = 1;
        }
    }
    *(uint64_u *)&local_238[128] = a2->f0x100_64;
    v5 = v2->f0x67b8_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = 0;
        v8 = v5;
        do {
            v9 = *(uint32_u *)(v2->f0x67b0_64 + v6 + 64);
            if (v9 == 0x1ffff) goto continue_b21;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((v9 ^ v12) > 0x1ffff) goto continue_b21;
            v13 = v10->f0x30_32;
            if ((v12 & v13) != v13) goto continue_b21;
            v14 = (void *)v10->f0x0_64;
            if (v14 == NULL) goto continue_b21;
            v15 = ((char *)(v14)) + v11 * v10->f0x8_32;
            sub_144f92060(((uint64_t)(v15)), ((struct s_1401a1ca0_37 *)(local_268)));
            v16 = (struct s_143413240_32 *)a2->f0x0_64;
            if (v16 == NULL) {
                v8 = v2->f0x67b8_16;
            } else {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v16->f0x20_64 + 612)) != 0) {
                    local_248 = *(uint128_t *)local_268;
                    if ((uint8_t)sub_1403c0420(a2, &local_248, 1.0f, 1) != 0) {
                        v8 = v2->f0x67b8_16;
                        goto continue_b21;
                    }
                    v16 = (struct s_143413240_32 *)a2->f0x0_64;
                    if (v16 == NULL) {
                        v17 = 0;
                        goto L_b19;
                    }
                }
                v18 = (struct s_143413240_36 *)sub_144f94160(v16->f0x9c_32);
                if (v18 == NULL) {
                    v17 = 0;
                } else {
                    v17 = v18->f0x118_32;
                }
            L_b19:
                if ((uint32_t)sub_14167a620(((struct s_140090fb0_0 *)(v15)), *(uint32_u *)(v2->f0x67b0_64 + v6 + 84), v3, v16, v17, ((uint64_t)(local_238))) == 0) {
                    v19 = ((struct class_146402350 *)(*(ptr_u *)&local_268[24]));
                    v20 = v19->f0x24_32;
                    if (v20 == v19->f0x20_32) break;
                    v19->f0x24_32 = v20 + 1;
                    v21 = ((char *)((void *)v19)) + (uint64_t)v20 * 96;
                    ((struct class_146402410 *)((struct class_146402410 *)((uint64_t)v21 + 48)))->ctor();
                    *(uint128_t *)(((char *)(v21)) + 64) = *(uint128_t *)local_268;
                    v22 = ((struct s_141218ce0_32 *)(*(ptr_u *)&g_14ab7f648));
                    v23 = (uint32_t)(((uint64_t)v15 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                    v24 = (v7 << 5) + (v7 << 6);
                    *(uint32_u *)(((char *)(v21)) + 112) = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
                    v25 = v2->f0x67b0_64 + v24;
                    *(uint16_u *)(((char *)(v21)) + 128) = *(uint16_u *)(v25 + 80);
                    v26 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), *(uint128_u *)local_268);
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                    v30 = as_f32(rsqrtss(as_u32(v29)));
                    *(uint32_u *)(((char *)(v21)) + 136) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32);
                    v31 = ((char *)(v21)) + 140;
                    v32 = ((*(uint8_t *)v31 & 0xfe) | *(uint8_t *)(*(uint64_u *)(v25 + 72) + 223)) ^ 1;
                    *(uint8_t *)v31 = v32;
                    v33 = (v32 & 0xfd) | ((*(uint8_t *)(*(uint64_u *)(v2->f0x67b0_64 + v24 + 72) + 221) ^ 1) << 1);
                    *(uint8_t *)v31 = v33;
                    *(uint8_t *)v31 = (v33 & 0xfb) | ((*(uint8_t *)(*(uint64_u *)(v2->f0x67b0_64 + v24 + 72) + 222) ^ 1) << 2);
                    v34 = sub_1452dd820(((struct s_140090fb0_0 *)(v15)));
                    v35 = (*(uint8_t *)v31 & 0xf7) | (uint8_t)(v34 << 3);
                    *(uint8_t *)v31 = v35;
                    if ((uint8_t)v34 == 0) {
                        v36 = 0;
                    } else {
                        v37 = *(uint32_u *)(((char *)(v15)) + 112);
                        v36 = (uint8_t)(v37 >> 4) & 0x10;
                    }
                    *(uint8_t *)v31 = (v35 & 0xef) | v36;
                    break;
                }
                v8 = v2->f0x67b8_16;
            }
        continue_b21:
            v7 = v7 + 1;
            v6 = v6 + 96;
        } while (v7 < v8);
    }
    v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_110));
    if (v38 != NULL) {
        sub_1450cb0e0(v38, local_110);
    }
    *(uint64_u *)local_110 = 0;
    v39 = (struct s_1450cb0e0_0 *)local_118;
    if (v39 != NULL) {
        sub_1450cb0e0(v39, &local_118);
    }
    return;
}

struct class_1464023b0 *class_1464023b0::ctor(uint128_t a2)
{
    struct class_1464023b0 *self = this;
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1;
    int32_t v2, v8, v14, v20, v26, v32, v38;
    uint32_t v3, v5, v9, v11, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41;
    uint64_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43;
    uint128_t v6, v12, v18, v24, v30, v36, v42;
    uint8_t local_88[16];
    uint8_t local_78[32];

    v1 = concat256_128(ymm0h, xmm0);
    self->f0xd_64 = 0;
    self->f0x8_64 = 0;
    self->f0x20_64 = 6;
    self->f0x240_32 = 0;
    self->f0x278_32 = 0;
    self->f0x280_64 = 0;
    self->f0x290_64 = 0;
    self->f0x2a0_32 = 0x3f800000;
    self->f0x2c0_64 = 0;
    self->f0x2d0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 680) = 0;
    self->f0x2b5_64 = 0;
    self->f0x2e0_32 = 0x3f800000;
    self->f0x300_64 = 0;
    self->f0x310_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 744) = 0;
    self->f0x2f5_64 = 0;
    self->f0x320_32 = 0x3f800000;
    self->f0x340_64 = 0;
    self->f0x350_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 808) = 0;
    self->f0x335_64 = 0;
    self->f0x360_32 = 0x3f800000;
    self->f0x380_64 = 0;
    self->f0x390_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 872) = 0;
    self->f0x375_64 = 0;
    self->f0x3a0_32 = 0x3f800000;
    self->f0x3c0_64 = 0;
    self->f0x3d0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 936) = 0;
    self->f0x3b5_64 = 0;
    self->f0x3e0_32 = 0x3f800000;
    self->f0x400_64 = 0;
    self->f0x410_64 = 0;
    self->f0x3f5_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1000) = 0;
    self->f0x420_32 = 0x3f800000;
    self->f0x440_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1064) = 0;
    self->f0x435_64 = 0;
    self->f0x448_64 = 0x3f800000;
    self->f0x450_32 = 0xff7fffff;
    self->f0x454_16 = 0;
    self->f0x456_8 = 0;
    self->vt = ((struct class_1464023b0_vtbl *)((void *)&g_1464023b0));
    self->f0x460_64 = (uint64_t)&g_14640ab40;
    *(uint128_u *)(((char *)((void *)self)) + 1128) = 0;
    *(v256_u *)(((char *)((void *)self)) + 1144) = v_eq32x8(v1, v1);
    *(uint64_u *)(((char *)((void *)self)) + 1176) = 0x100000000;
    *(uint64_u *)(((char *)((void *)self)) + 1184) = 0x300000002;
    self->f0x4a8_32 = 4;
    self->f0x4b0_64 = (uint64_t)&g_14640aac0;
    self->f0x4c8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1208) = 0;
    self->f0x4d0_64 = 0x1ffffffff;
    self->f0x4d8_32 = 0;
    self->f0x4dc_8 = 0;
    self->f0x4f8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1256) = 0;
    self->f0x500_64 = 0x1ffffffff;
    self->f0x508_32 = 0;
    self->f0x50c_8 = 0;
    self->f0x528_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1304) = 0;
    self->f0x530_64 = 0x1ffffffff;
    self->f0x538_32 = 0;
    self->f0x53c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1352) = v_eq32x4(a2, a2);
    self->f0x558_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 1376) = 0x100000000;
    *(uint64_u *)(((char *)((void *)self)) + 1384) = 0x300000002;
    self->f0x570_32 = 0;
    *(ptr_u *)local_88 = (void *)sub_1403c0740;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_88, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v2 = self->f0x440_32;
    if (v2 == 7) {
        v3 = 0;
    } else {
        self->f0x440_32 = v2 + 1;
        v4 = (uint64_t)&self->f0x280_64 + ((int64_t)v2 << 6);
        *(v256_u *)v4 = *(v256_u *)local_78;
        *(uint32_u *)(v4 + 32) = 0x3f800000;
        *(uint128_u *)(v4 + 40) = 0;
        *(uint64_u *)(v4 + 53) = 0;
        v5 = self->f0x440_32;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            v7 = 0;
            do {
                v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + *(float_u *)(((char *)((void *)self)) + v7 + 672)), 0, 32);
                v7 = v7 + 64;
            } while ((uint64_t)v5 << 6 != v7);
        }
        self->f0x448_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v6)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v3 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
    }
    *(uint32_u *)&local_88[12] = v3;
    *(ptr_u *)local_88 = (void *)sub_143413eb0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_88, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v8 = self->f0x440_32;
    if (v8 == 7) {
        v9 = 0;
    } else {
        self->f0x440_32 = v8 + 1;
        v10 = (uint64_t)&self->f0x280_64 + ((int64_t)v8 << 6);
        *(v256_u *)v10 = *(v256_u *)local_78;
        *(uint32_u *)(v10 + 32) = 0;
        *(ptr_u *)(v10 + 40) = ((char *)((void *)self)) + 1120;
        *(uint64_u *)(v10 + 48) = 0;
        *(uint32_u *)(v10 + 56) = 0;
        *(uint8_t *)(v10 + 60) = 0;
        v11 = self->f0x440_32;
        if (v11 == 0) {
            v12 = 0;
        } else {
            v12 = 0;
            v13 = 0;
            do {
                v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + *(float_u *)(((char *)((void *)self)) + v13 + 672)), 0, 32);
                v13 = v13 + 64;
            } while ((uint64_t)v11 << 6 != v13);
        }
        self->f0x448_32 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v12)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v9 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
    }
    *(ptr_u *)local_88 = (void *)sub_143413ec0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_88, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v14 = self->f0x440_32;
    if (v14 == 7) {
        v15 = 0;
    } else {
        self->f0x440_32 = v14 + 1;
        v16 = (uint64_t)&self->f0x280_64 + ((int64_t)v14 << 6);
        *(v256_u *)v16 = *(v256_u *)local_78;
        *(uint32_u *)(v16 + 32) = 0;
        *(uint128_u *)(v16 + 40) = 0;
        *(uint32_u *)(v16 + 56) = v9;
        *(uint8_t *)(v16 + 60) = 0;
        v17 = self->f0x440_32;
        if (v17 == 0) {
            v18 = 0;
        } else {
            v18 = 0;
            v19 = 0;
            do {
                v18 = insert128(v18, as_u32(as_f32((uint32_t)v18) + *(float_u *)(((char *)((void *)self)) + v19 + 672)), 0, 32);
                v19 = v19 + 64;
            } while ((uint64_t)v17 << 6 != v19);
        }
        self->f0x448_32 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v18)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = (uint32_t)1 << ((uint8_t)v14 & 0x1f);
    }
    *(uint32_u *)&local_88[8] = v15;
    *(ptr_u *)local_88 = (void *)sub_143413fc0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_88, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v20 = self->f0x440_32;
    if (v20 == 7) {
        v21 = 0;
    } else {
        self->f0x440_32 = v20 + 1;
        v22 = (uint64_t)&self->f0x280_64 + ((int64_t)v20 << 6);
        *(v256_u *)v22 = *(v256_u *)local_78;
        *(uint32_u *)(v22 + 32) = 0;
        *(uint128_u *)(v22 + 40) = 0;
        *(uint32_u *)(v22 + 56) = v9;
        *(uint8_t *)(v22 + 60) = 0;
        v23 = self->f0x440_32;
        if (v23 == 0) {
            v24 = 0;
        } else {
            v24 = 0;
            v25 = 0;
            do {
                v24 = insert128(v24, as_u32(as_f32((uint32_t)v24) + *(float_u *)(((char *)((void *)self)) + v25 + 672)), 0, 32);
                v25 = v25 + 64;
            } while ((uint64_t)v23 << 6 != v25);
        }
        self->f0x448_32 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v24)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = (uint32_t)1 << ((uint8_t)v20 & 0x1f);
    }
    *(ptr_u *)local_88 = (void *)sub_143414000;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_88, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v26 = self->f0x440_32;
    if (v26 == 7) {
        v27 = 0;
    } else {
        self->f0x440_32 = v26 + 1;
        v28 = (uint64_t)&self->f0x280_64 + ((int64_t)v26 << 6);
        *(v256_u *)v28 = *(v256_u *)local_78;
        *(uint32_u *)(v28 + 32) = 0x40400000;
        *(uint128_u *)(v28 + 40) = 0;
        *(uint32_u *)(v28 + 56) = v9;
        *(uint8_t *)(v28 + 60) = 0;
        v29 = self->f0x440_32;
        if (v29 == 0) {
            v30 = 0;
        } else {
            v30 = 0;
            v31 = 0;
            do {
                v30 = insert128(v30, as_u32(as_f32((uint32_t)v30) + *(float_u *)(((char *)((void *)self)) + v31 + 672)), 0, 32);
                v31 = v31 + 64;
            } while ((uint64_t)v29 << 6 != v31);
        }
        self->f0x448_32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v30)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = (uint32_t)1 << ((uint8_t)v26 & 0x1f);
    }
    *(ptr_u *)local_88 = (void *)sub_143414060;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_88, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v32 = self->f0x440_32;
    if (v32 == 7) {
        v33 = 0;
    } else {
        self->f0x440_32 = v32 + 1;
        v34 = (uint64_t)&self->f0x280_64 + ((int64_t)v32 << 6);
        *(v256_u *)v34 = *(v256_u *)local_78;
        *(uint32_u *)(v34 + 32) = 0;
        *(ptr_u *)(v34 + 40) = ((char *)((void *)self)) + 1200;
        *(uint64_u *)(v34 + 48) = 0;
        *(uint32_u *)(v34 + 56) = v9;
        *(uint8_t *)(v34 + 60) = 0;
        v35 = self->f0x440_32;
        if (v35 == 0) {
            v36 = 0;
        } else {
            v36 = 0;
            v37 = 0;
            do {
                v36 = insert128(v36, as_u32(as_f32((uint32_t)v36) + *(float_u *)(((char *)((void *)self)) + v37 + 672)), 0, 32);
                v37 = v37 + 64;
            } while ((uint64_t)v35 << 6 != v37);
        }
        self->f0x448_32 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v36)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = (uint32_t)1 << ((uint8_t)v32 & 0x1f);
    }
    *(ptr_u *)local_88 = (void *)sub_143414070;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_88, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v38 = self->f0x440_32;
    if (v38 == 7) {
        return self;
    }
    v39 = *(uint32_u *)&local_88[12] | *(uint32_u *)&local_88[8];
    self->f0x440_32 = v38 + 1;
    v40 = (uint64_t)&self->f0x280_64 + ((int64_t)v38 << 6);
    *(v256_u *)v40 = *(v256_u *)local_78;
    *(uint32_u *)(v40 + 32) = 0;
    *(uint128_u *)(v40 + 40) = 0;
    *(uint32_u *)(v40 + 56) = v33 | v9 | (v21 | v27 | v39);
    *(uint8_t *)(v40 + 60) = 0;
    v41 = self->f0x440_32;
    if (v41 == 0) {
        v42 = 0;
    } else {
        v42 = 0;
        v43 = 0;
        do {
            v42 = insert128(v42, as_u32(as_f32((uint32_t)v42) + *(float_u *)(((char *)((void *)self)) + v43 + 672)), 0, 32);
            v43 = v43 + 64;
        } while ((uint64_t)v41 << 6 != v43);
    }
    self->f0x448_32 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v42)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return self;
}

void sub_143413eb0(uint64_t a1, struct s_143413eb0_1 *a2)
{
    sub_1403be420(((void *)(a2->f0x120_64)), a2, 1); return;
}

int32_t sub_143413ec0(uint64_t a1, struct s_143413ec0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    float v13;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v3 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v_fsub32x4(v2, v1)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = rcpps(v8);
    v10 = v_fsub32x4(v_fmuladd32x4(v3, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v8) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1), v2);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = f32_min_x86(f32_max_x86(a2->f0xf8_f32 + -1.0f, 0.0f), 5.0f);
    return (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v13 * v13) + 1;
}

int32_t sub_143413fc0(uint64_t a1, struct s_143413fc0_1 *a2)
{
    uint32_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)(a2->f0x128_64 + 16);
    v1 = 2 - (uint32_t)(uint8_t)sub_1403c0420(((struct s_1403c0420_0 *)(a2)), &local_18, 1.0f, 0);
    return v1;
}

int32_t sub_143414000(uint64_t a1, struct s_143414000_1 *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), *(uint128_u *)(((char *)((void *)a2)) + 80));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    *(float_u *)a3 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))), -0.01010101f, 1.010101f), 0.0f), 1.0f);
    return 2;
}

void sub_143414060(uint64_t a1, struct s_143414060_1 *a2)
{
    sub_1403be810(((struct s_1400cb5a0_34 *)(a2->f0x120_64)), a2, 0); return;
}

int32_t sub_143414070(uint64_t a1, struct s_143414070_1 *a2)
{
    return 2 - (uint32_t)!(*(float_u *)(a2->f0x128_64 + 32) >= 0.9f);
}

uint64_t sub_143414090(struct s_143414090_0 *a1, struct s_143414090_1 *a2)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3, v6, v7;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (a1->f0x18_32 != v1 || a1->f0x1c_32 != v2) {
        if (a1->f0x20_32 == v1) {
            if (a1->f0x24_32 == v2) {
                v3 = 1;
                return (uint64_t)a1 + (v3 << 2) + 8;
            }
        }
        if (a1->f0x28_32 == v1) {
            if (a1->f0x2c_32 == v2) {
                v3 = 2;
                return (uint64_t)a1 + (v3 << 2) + 8;
            }
        }
        if (a1->f0x30_32 == v1) {
            if (a1->f0x34_32 == v2) {
                v3 = 3;
                return (uint64_t)a1 + (v3 << 2) + 8;
            }
        }
        v4 = a1->f0x48_32;
        if (v4 == 0) {
            return 0;
        }
        v5 = v4 - 1;
        a1->f0x48_32 = v5;
        v6 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 2) + 56);
        v7 = (uint64_t)a1 + (v6 << 2) + 8;
        *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 24) = a2->f0x0_64;
        sub_140f154c0(((void *)(v7)));
        return v7;
    }
    v3 = 0;
    return (uint64_t)a1 + (v3 << 2) + 8;
}

void sub_143414120(struct s_143414120_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4;

    if (a1->f0x18_32 == a2) {
        v1 = a1->f0x48_32;
        a1->f0x48_32 = v1 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 56) = 0;
        a1->f0x18_64 = 0xffffffffffffffff;
        sub_140f154c0(((char *)((void *)a1)) + 8);
    }
    if (a1->f0x20_32 == a2) {
        v2 = a1->f0x48_32;
        a1->f0x48_32 = v2 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 2) + 56) = 1;
        a1->f0x20_64 = 0xffffffffffffffff;
        sub_140f154c0(((char *)((void *)a1)) + 12);
    }
    if (a1->f0x28_32 == a2) {
        v3 = a1->f0x48_32;
        a1->f0x48_32 = v3 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 2) + 56) = 2;
        a1->f0x28_64 = 0xffffffffffffffff;
        sub_140f154c0(((char *)((void *)a1)) + 16);
    }
    if (a1->f0x30_32 != a2) {
        return;
    }
    v4 = a1->f0x48_32;
    a1->f0x48_32 = v4 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 2) + 56) = 3;
    a1->f0x30_64 = 0xffffffffffffffff;
    sub_140f154c0(((char *)((void *)a1)) + 20); return;
}

void sub_1434141e0(struct s_1434141e0_0 *a1)
{
    sub_140f154c0(((char *)((void *)a1)) + 8);
    a1->f0x38_32 = 0;
    a1->f0x18_64 = 0xffffffffffffffff;
    sub_140f154c0(((char *)((void *)a1)) + 12);
    a1->f0x3c_32 = 1;
    a1->f0x20_64 = 0xffffffffffffffff;
    sub_140f154c0(((char *)((void *)a1)) + 16);
    a1->f0x40_32 = 2;
    a1->f0x28_64 = 0xffffffffffffffff;
    sub_140f154c0(((char *)((void *)a1)) + 20);
    a1->f0x44_64 = 0x400000003;
    a1->f0x30_64 = 0xffffffffffffffff;
    return;
}

struct class_1464023b0 *class_1464023b0::vf0(uint32_t a2)
{
    uint32_t v1, v5, v7, v8;
    void *v2;
    uint64_t v3, v6, v9, v10;
    struct s_143414250_32 *v4;
    bool v11;

    this->vt = ((struct class_1464023b0_vtbl *)((void *)&g_1464023b0));
    this->f0x4b0_64 = (uint64_t)&g_14640aac0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1304)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1256)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1208)));
    this->vt = ((struct class_1464023b0_vtbl *)((void *)&g_14640aae0));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = (uint64_t)v1 << 6;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    this->f0x20_64 = 6;
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    v9 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0xffffff) | (v8 & 0x7f000000);
        v10 = v4->f0x20_64;
        v11 = v6 == v10;
        v4->f0x20_64 = v11 ? ((v6 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}

void class_1464023b0__vf2(uint64_t a1, void *a2)
{
    sub_143414f10(((struct s_1400016d0_33 *)(*(uint64_u *)a2))); return;
}

uint64_t class_1464023b0__vf3(void)
{
    return (uint64_t)&g_14875fb50;
}

void class_1464023b0::vf4(struct s_1401787d0_37 *a2)
{
    uint8_t local_a8[147];

    *(uint64_u *)local_a8 = 0;
    *(uint128_t *)&local_a8[16] = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint32_u *)&local_a8[32] = 0x41a00000;
    *(uint128_u *)&local_a8[36] = 0;
    *(uint32_u *)&local_a8[52] = 0xffffffff;
    *(uint128_t *)&local_a8[64] = 0;
    *(uint64_u *)&local_a8[80] = 0;
    *(uint8_t *)&local_a8[88] = 1;
    *(uint32_u *)&local_a8[140] = 0;
    *(v256_u *)&local_a8[108] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a8[145] = 0;
    *(uint64_u *)&local_a8[92] = 0x409d1463;
    *(uint64_u *)&local_a8[100] = 0xbf80000000000000;
    *(uint8_t *)&local_a8[144] = 138;
    *(uint16_u *)&local_a8[56] = 0xffc5;
    *(uint32_u *)&local_a8[40] = a2->f0x388_32;
    this->f0x570_32 = (uint32_t)sub_14172d6a0(((struct s_14172d6b0_0 *)(local_a8)));
    return;
}

void class_1464023b0::vf5(uint64_t a2)
{
    uint32_t v1, v2, v7, v8, v11, v12;
    v256_t v3, v4, v5;
    uint64_t v6, v9, v10, v13;
    uint8_t local_948[32];
    uint8_t local_928[2320];

    v1 = this->f0x570_32;
    if (v1 != 0) {
        v2 = (uint32_t)sub_140b8fe70(v1, 3);
        if (v2 == 1) {
            v3 = *(v256_t *)&g_14615d280;
            v4 = *(v256_t *)&g_14615d2a0;
            v5 = *(v256_t *)&g_14615d2c0;
            *(v256_u *)&local_928[1088] = v3;
            *(v256_u *)&local_928[1056] = v4;
            *(v256_u *)&local_928[1024] = v5;
            *(v256_u *)&local_928[1184] = v3;
            *(v256_u *)&local_928[1152] = v4;
            *(v256_u *)&local_928[1120] = v5;
            *(v256_u *)&local_928[1280] = v3;
            *(v256_u *)&local_928[1248] = v4;
            *(v256_u *)&local_928[1216] = v5;
            *(v256_u *)&local_928[1376] = v3;
            *(v256_u *)&local_928[1344] = v4;
            *(v256_u *)&local_928[1312] = v5;
            *(v256_u *)&local_928[1472] = v3;
            *(v256_u *)&local_928[1440] = v4;
            *(v256_u *)&local_928[1408] = v5;
            *(v256_u *)&local_928[1568] = v3;
            *(v256_u *)&local_928[1536] = v4;
            *(v256_u *)&local_928[1504] = v5;
            *(v256_u *)&local_928[1664] = v3;
            *(v256_u *)&local_928[1632] = v4;
            *(v256_u *)&local_928[1600] = v5;
            *(v256_u *)&local_928[1760] = v3;
            *(v256_u *)&local_928[1728] = v4;
            *(v256_u *)&local_928[1696] = v5;
            *(uint128_t *)&local_928[2304] = 0;
            *(uint32_u *)&local_928[2304] = 6;
            v6 = sub_1414f4cb0(this->f0x570_32, ((struct s_1414f4cc0_1 *)(local_928)));
            this->f0x570_32 = 0;
            if ((uint32_t)v6 != 0) {
                sub_1403fcd10(((struct class_146402540 *)(this)));
                return;
            }
            v7 = *(uint32_u *)&local_928[2304];
            if (v7 != 0) {
                v8 = this->f0x20_32;
                v9 = this->f0x24_32;
                v10 = 0;
                do {
                    if ((uint32_t)v9 == v8) {
                        v11 = v8;
                    } else {
                        v12 = v9 + 1;
                        this->f0x24_32 = v12;
                        v13 = (uint64_t)this + 48 + ((uint64_t)(uint32_t)v9 << 6);
                        *(uint64_u *)(v13 + 40) = 0;
                        *(ptr_u *)v13 = (void *)&g_14640ab60;
                        *(uint64_u *)(v13 + 32) = 0x3f80000000000000;
                        *(uint128_t *)(v13 + 16) = *(uint128_t *)(local_948 + v10 + 32);
                        *(uint32_u *)(v13 + 48) = 0x3ecccccd;
                        v11 = v12;
                    }
                    v10 = v10 + 16;
                    v9 = v11;
                } while ((uint64_t)v7 << 4 != v10);
                if (this->f0x570_32 != 0) {
                    return;
                }
            }
        } else {
            if (v2 == 2) {
                sub_1403fcd10(((struct class_146402540 *)(this))); return;
            }
            if (this->f0x570_32 != 0) {
                return;
            }
        }
    }
    if ((uint8_t)((struct class_14640aae0 *)(this))->sub_1434147b0(a2) == 0) {
        return;
    }
    if (this->f0x278_32 == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x450_32); return;
}

uint64_t class_1464023b0::vf8(uint64_t a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = (void *)this->f0x248_64;
    if (((v1 == NULL) | (this->f0x278_32 == 0)) == 0) {
        local_18 = *(uint128_t *)(((char *)(v1)) + 16);
        v2 = VCALL(a3, 4)(a3, &local_18);
    } else {
        v2 = 0;
    }
    return v2;
}

void class_1464023b0::vf9()
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6;

    if (this->f0x570_32 != 0) {
        sub_140255b70();
        this->f0x570_32 = 0;
    }
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = (uint64_t)v1 << 6;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    this->f0x24_32 = 0;
    this->f0x278_32 = 0;
    v4 = this->f0x440_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 688;
        v6 = 0;
        v7 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) - 8);
            if (v8 != NULL) {
                VCALL(v8, 3)(v8);
                v7 = this->f0x440_32;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 64;
        } while (v6 < v7);
    }
    this->f0x44c_64 = 0xff7fffff00000000;
    this->f0x454_16 = 0;
    return;
}

uint64_t class_1464023b0__vf10(void)
{
    return (uint64_t)"InteriorCover";
}

int8_t class_14640aae0::sub_1434147b0(uint64_t a2)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v8, v10, v12, v22, v23, v24, v34, v37, v39, v40, v48, v52, v59, v62, v70, v71,
        v80, v83;
    uint64_t v2, v7, v9, v25, v26, v28, v30, v31, v36, v43, v44, v46, v50, v63, v67, v73, v76, v77, v81,
        v86;
    void *v5, *v11, *v14, *v16, *v17, *v20, *v21, *v29, *v32, *v33, *v35, *v38, *v42, *v55, *v60, *v64,
        *v68, *v72, *v74, *v79, *v82, *v84, *v85;
    int32_t v6, v15, v18, v65;
    int64_t v13, v19;
    float v27, v49, v51, v53, v54, v56, v57, v66;
    struct s_1434147b0_33 *v41;
    bool v45;
    struct s_1434147b0_36 *v47;
    struct s_1434147b0_37 *v58, *v61, *v78;
    struct s_1434147b0_39 *v69;
    struct s_1434147b0_40 *v75;
    uint8_t v87;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_bc[28];
    uint8_t local_a0[40];

    v1 = this->f0x24_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = this->f0x440_32;
    if (v3 == 0) {
        return v2;
    }
    *(uint64_u *)&local_a0[16] = a2;
    v4 = (uint8_t)v3 > 31 ? 0xffffffff : shl32(1, (uint8_t)v3) - 1;
    if (this->f0x454_8 != 1) {
        this->f0x454_8 = 1;
        this->f0x240_32 = 0;
        v5 = ((char *)((void *)this)) + 48;
        v6 = 0;
        v7 = v1;
        do {
            if (*(uint32_u *)(((char *)(v5)) + 44) == 0 && *(uint32_u *)(((char *)(v5)) + 40) != v4) {
                v8 = v6 + 1;
                this->f0x240_32 = v8;
                v9 = (uint64_t)this + 432 + (int64_t)v6 * 24;
                *(ptr_u *)v9 = v5;
                *(uint64_u *)(v9 + 8) = 0;
                *(uint16_u *)(v9 + 16) = 1;
                v6 = v8;
            }
            v5 = ((char *)(v5)) + 64;
            v7 = v7 - 1;
        } while (v7 != 0);
        this->f0x455_8 = 1;
    } else {
        v10 = this->f0x240_32;
        if (v10 != 0) {
            v11 = ((char *)((void *)this)) + 432;
            v12 = 0;
            v13 = v10;
            do {
                v14 = ((char *)(v11)) + (uint64_t)v12 * 24;
                if (*(uint8_t *)(((char *)(v14)) + 17) != 1) {
                    *(uint8_t *)(((char *)(v14)) + 16) = 1;
                    *(uint32_u *)(((char *)(v14)) + 12) = *(uint32_u *)(*(uint64_u *)v14 + 40);
                    v12 = v12 + 1;
                } else if (this->f0x456_8 != 1 || this->f0x455_8 != 0) {
                    v15 = (uint32_t)v13 - 1;
                    this->f0x240_32 = v15;
                    v16 = ((char *)(v11)) + (int64_t)v15 * 24;
                    v17 = ((char *)(v11)) + (int64_t)(int32_t)v12 * 24;
                    *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v16)) + 16);
                    *(uint128_u *)v17 = *(uint128_u *)v16;
                    v13 = this->f0x240_32;
                } else {
                    v18 = (uint32_t)v13 - 1;
                    if ((int32_t)v12 >= v18) {
                        v13 = (uint32_t)v18;
                    } else {
                        v19 = (int32_t)v12;
                        v20 = ((char *)((void *)this)) + 456 + v19 * 24;
                        do {
                            v19 = v19 + 1;
                            *(uint64_u *)(((char *)(v20)) - 8) = *(uint64_u *)(((char *)(v20)) + 16);
                            *(uint128_u *)(((char *)(v20)) - 24) = *(uint128_u *)v20;
                            v13 = (int64_t)(int32_t)this->f0x240_32 - 1;
                            v20 = ((char *)(v20)) + 24;
                        } while (v19 < v13);
                    }
                    this->f0x240_32 = v13;
                }
            } while (v12 < (uint32_t)v13);
        }
    }
    v21 = ((char *)((void *)this)) + 432;
    *(uint64_u *)&local_bc[20] = 0;
    *(uint32_u *)&local_bc[12] = v4;
    *(uint32_u *)&local_bc[16] = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
    *(ptr_u *)&local_a0[24] = ((char *)((void *)this)) + 640;
    local_d8 = (uint64_t)v21;
    local_c8 = (uint64_t)this + 48;
    v2 = (uint64_t)this + 696;
    *(uint64_u *)&local_a0[32] = v2;
    v22 = v4;
    for (;;) {
        if (this->f0x456_8 == 1 && this->f0x455_8 == 1) {
            qsort(v21, (int64_t)(int32_t)this->f0x240_32, 24, sub_1434119f0);
            v21 = (void *)local_d8;
            v2 = __clobbered_rax;
        }
        this->f0x455_8 = 0;
        v23 = this->f0x240_32;
        if (v23 != 0) {
            v24 = *(uint64_u *)&local_bc[20];
            v25 = local_c8;
            local_d0 = v23;
            *(uint64_u *)&local_bc[20] = v24 + 1;
            v26 = 0;
            v27 = -1000000.0f;
            v28 = v23;
            do {
                v29 = ((char *)(v21)) + v26 * 24;
                if (*(uint8_t *)(((char *)(v29)) + 16) != 1) goto continue_b40;
                v30 = *(uint64_u *)v29 - v25;
                v31 = (uint32_t)(v30 >> 6);
                v32 = (void *)(v25 + (v31 << 6));
                v33 = ((char *)(v32)) + 36;
                if (v27 > *(float_u *)v33) goto continue_b40;
                v34 = *(uint32_u *)(((char *)(v29)) + 12);
                v35 = *(ptr_u *)&local_a0[32];
                local_e0 = (uint64_t)v29;
                v36 = 0;
                v37 = *(uint64_u *)&local_bc[20];
                do {
                    if ((v34 >> ((uint32_t)v36 & 0x1f)) & 1) goto continue_b37;
                    v38 = ((char *)(v32)) + 40;
                    v39 = *(uint32_u *)v38;
                    if ((~v39 & *(uint32_u *)v35) != 0) goto continue_b37;
                    if (v37 <= 1) {
                        v40 = (uint32_t)1 << ((uint8_t)v36 & 0x1f);
                        if ((v39 & v40) != 0) {
                            v37 = 0;
                            goto continue_b37;
                        }
                        v41 = (struct s_1434147b0_33 *)(*(uint64_u *)&local_a0[24] + ((uint64_t)(uint32_t)v36 << 6));
                        v42 = (void *)v41->f0x28_64;
                        if (v42 == NULL) {
                            v43 = 0;
                            v44 = 0;
                        } else {
                            *(uint32_u *)local_a0 = (uint32_t)(v30 >> 6);
                            *(uint32_u *)&local_a0[4] = v36;
                            *(ptr_u *)&local_bc[4] = v41;
                            v44 = VCALL(v42, 1)(v42, local_a0, 0, v41);
                            v45 = v44 != 0;
                            v43 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v45;
                            if (v45) {
                                v41 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                            } else {
                                v41 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                                if (v41->f0x28_64 != 0) {
                                    v21 = (void *)local_d8;
                                    v46 = local_e0 + 8;
                                    *(uint32_u *)v46 = *(uint32_u *)v46 & ~v40;
                                    v28 = local_d0;
                                    v25 = local_c8;
                                    goto continue_b40;
                                }
                            }
                        }
                        v47 = ((struct s_141444690_34 *)(*(ptr_u *)&local_a0[16]));
                        *(uint64_u *)&local_a0[8] = v43;
                        *(uint64_u *)&local_bc[4] = (uint64_t)1 << ((uint8_t)(v30 >> 6) & 0x3f);
                        v47->f0x120_64 = v44;
                        v47->f0x128_64 = (uint64_t)v32;
                        *(uint32_u *)local_bc = 0x3f800000;
                        v48 = (uint32_t)((fn_t)v41->f0x18_64)(v41, v47, local_bc);
                        if ((v48 & 0xfffffffe) == 2) {
                            v49 = v41->f0x20_f32;
                            v50 = *(uint64_u *)&local_bc[4];
                            v51 = v49 * *(float_u *)local_bc;
                            *(float_u *)local_bc = v51;
                            v52 = *(uint32_u *)v38 | v40;
                            *(uint32_u *)v38 = v52;
                            v41->f0x30_64 = v41->f0x30_64 | v50;
                            if (v49 != 0.0f) {
                                v53 = this->f0x448_f32;
                                v21 = (void *)local_d8;
                                v28 = local_d0;
                                v54 = v53 * v51;
                                v55 = ((char *)(v32)) + 32;
                                *(float_u *)v55 = v54 + *(float_u *)v55;
                                v56 = *(float_u *)v33;
                                v57 = v56 + f32_fma(-v53, v49, v54);
                                *(float_u *)v33 = v57;
                                if (v48 != 3) {
                                    v58 = (struct s_1434147b0_37 *)local_e0;
                                } else {
                                    v58 = (struct s_1434147b0_37 *)local_e0;
                                    if (v57 > v27) {
                                        this->f0x455_8 = 1;
                                        v27 = v57;
                                    }
                                }
                                if (v52 != *(uint32_u *)&local_bc[12]) {
                                    if (this->f0x450_f32 > v57) {
                                        v59 = *(uint32_u *)&local_bc[16];
                                        goto L_b63;
                                    }
                                }
                                if (this->f0x455_8 == 0) {
                                    v58 = (struct s_1434147b0_37 *)local_e0;
                                    this->f0x455_8 = f32_lessgreater(v56, v57) | f32_unordered(v56, v57);
                                }
                            } else {
                                v28 = local_d0;
                                v21 = (void *)local_d8;
                                v58 = (struct s_1434147b0_37 *)local_e0;
                            }
                            if (v52 != *(uint32_u *)&local_bc[12]) {
                                v60 = (void *)v41->f0x28_64;
                                if (v60 == NULL) {
                                    v58->f0x8_32 = v58->f0x8_32 & ~v40;
                                    v25 = local_c8;
                                    goto continue_b40;
                                }
                                VCALL(v60, 2)(v60, v31, v28);
                                v61 = (struct s_1434147b0_37 *)local_e0;
                                v28 = local_d0;
                                v21 = (void *)local_d8;
                                v61->f0x8_32 = v61->f0x8_32 & ~v40;
                                v25 = local_c8;
                                goto continue_b40;
                            }
                            v62 = this->f0x440_32;
                            if (v62 != 0) {
                                v63 = 0;
                                do {
                                    v64 = *(ptr_u *)(((char *)((void *)this)) + v63 + 680);
                                    if (v64 != NULL) {
                                        VCALL(v64, 2)(v64, v31, v28);
                                        v28 = local_d0;
                                        v21 = (void *)local_d8;
                                    }
                                    v63 = v63 + 64;
                                } while ((uint64_t)v62 << 6 != v63);
                            }
                            v65 = this->f0x278_32;
                            this->f0x278_32 = v65 + 1;
                            v66 = *(float_u *)(((char *)(v32)) + 32);
                            if (!(v66 > this->f0x450_f32)) {
                                *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v65 << 3) + 584) = v32;
                            } else {
                                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v65 << 3) + 584) = this->f0x248_64;
                                this->f0x248_64 = (uint64_t)v32;
                                this->f0x450_f32 = v66;
                                v67 = 0;
                                do {
                                    if (v67 == v26) goto continue_b88;
                                    v68 = ((char *)(v21)) + v67 * 24;
                                    if (*(uint8_t *)(((char *)(v68)) + 17) != 0) goto continue_b88;
                                    v69 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v68));
                                    if (!(this->f0x450_f32 > v69->f0x24_f32)) goto continue_b88;
                                    v70 = *(uint32_u *)&local_bc[16];
                                    *(ptr_u *)&local_bc[4] = v68;
                                    v69->f0x2c_32 = v69->f0x2c_32 | v70;
                                    v71 = this->f0x440_32;
                                    if (v71 != 0) {
                                        v72 = ((char *)((void *)v69)) - local_c8;
                                        v73 = 0;
                                        do {
                                            v74 = *(ptr_u *)(((char *)((void *)this)) + v73 + 680);
                                            if (v74 != NULL) {
                                                VCALL(v74, 2)(v74, (uint32_t)((uint64_t)v72 >> 6), v28);
                                                v28 = local_d0;
                                                v21 = (void *)local_d8;
                                            }
                                            v73 = v73 + 64;
                                        } while ((uint64_t)v71 << 6 != v73);
                                    }
                                    v75 = ((struct s_140ac4660_32 *)(*(ptr_u *)&local_bc[4]));
                                    v75->f0x10_16 = 256;
                                    v75->f0x8_32 = 0;
                                continue_b88:
                                    v67 = v67 + 1;
                                } while (v67 != v28);
                            }
                            v58 = (struct s_1434147b0_37 *)local_e0;
                            goto L_b95;
                        }
                        v76 = *(uint64_u *)&local_bc[4];
                        if (v48 != 1) {
                            v21 = (void *)local_d8;
                            v28 = local_d0;
                            if (*(uint8_t *)&local_a0[8] != 0) {
                                v25 = local_c8;
                                v77 = local_e0 + 8;
                                *(uint32_u *)v77 = *(uint32_u *)v77 | v40;
                                goto continue_b40;
                            }
                            v78 = (struct s_1434147b0_37 *)local_e0;
                            v78->f0x8_32 = v78->f0x8_32 & ~v40;
                            v25 = local_c8;
                            goto continue_b40;
                        }
                        v58 = (struct s_1434147b0_37 *)local_e0;
                        *(uint32_u *)local_bc = 0;
                        *(uint32_u *)v38 = *(uint32_u *)v38 | v40;
                        v41->f0x30_64 = v41->f0x30_64 | v76;
                        v21 = (void *)local_d8;
                        v28 = local_d0;
                        v58->f0x8_32 = v58->f0x8_32 & ~v40;
                        v59 = v40;
                    L_b63:
                        v79 = ((char *)(v32)) + 44;
                        *(uint32_u *)v79 = *(uint32_u *)v79 | v59;
                        v80 = this->f0x440_32;
                        if (v80 != 0) {
                            v81 = 0;
                            do {
                                v82 = *(ptr_u *)(((char *)((void *)this)) + v81 + 680);
                                if (v82 != NULL) {
                                    VCALL(v82, 2)(v82, v31, v28);
                                    v28 = local_d0;
                                    v58 = (struct s_1434147b0_37 *)local_e0;
                                    v21 = (void *)local_d8;
                                }
                                v81 = v81 + 64;
                            } while ((uint64_t)v80 << 6 != v81);
                        }
                    L_b95:
                        v25 = local_c8;
                        v58->f0x10_16 = 256;
                        v58->f0x8_32 = 0;
                        goto continue_b40;
                    }
                    v37 = v37 - 1;
                continue_b37:
                    v36 = v36 + 1;
                    v35 = ((char *)(v35)) + 64;
                } while (v3 != v36);
                *(uint8_t *)(local_e0 + 16) = 0;
                v28 = local_d0;
                v25 = local_c8;
            continue_b40:
                v26 = v26 + 1;
            } while (v26 != v28);
            v83 = this->f0x240_32;
            v22 = *(uint32_u *)&local_bc[12];
            if (v83 == 0) {
                v2 = v83;
            } else {
                v2 = ((uint64_t)v83 << 3) + ((uint64_t)v83 << 4);
                v84 = NULL;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)this)) + (uint64_t)v84 + 448) == 1) goto continue_143414ea2;
                    v84 = ((char *)(v84)) + 24;
                    if (v2 == (uint64_t)v84) break;
                }
            }
        }
    L_b101:
        v85 = ((char *)((void *)this)) + 92;
        v86 = (uint64_t)v1 - 1;
        for (;;) {
            v87 = (*(uint32_u *)(((char *)(v85)) - 4) == v22) | (*(uint32_u *)v85 != 0);
            v2 = (v2 & 0xffffffffffffff00) | v87;
            if (v87 != 1) {
                return v2;
            }
            if (v86 == 0) {
                return v2;
            }
            v85 = ((char *)(v85)) + 64;
            v86 = v86 - 1;
        }
    continue_143414ea2:
        if (*(uint32_u *)&local_bc[20] == 6) goto L_b101;
    }
}

int32_t sub_143414f10(struct s_143414f10_0 *a1)
{
    uint32_t v1;

    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a1->f0xa0_32;
        return sub_144d9d7a0((uint16_t)v1, v1 >> 16);
    }
    return 0;
}

void class_14640aae0::vf5(uint64_t a2)
{
    if ((uint8_t)this->sub_1434147b0(a2) == 0) {
        return;
    }
    if (this->f0x278_32 == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x450_32); return;
}

void class_14640aae0::vf9()
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = (uint64_t)v1 << 6;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    this->f0x24_32 = 0;
    this->f0x278_32 = 0;
    v4 = this->f0x440_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 688;
        v6 = 0;
        v7 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) - 8);
            if (v8 != NULL) {
                VCALL(v8, 3)(v8);
                v7 = this->f0x440_32;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 64;
        } while (v6 < v7);
    }
    this->f0x44c_64 = 0xff7fffff00000000;
    this->f0x454_16 = 0;
    return;
}

struct class_146402410 *class_146402410::ctor_2()
{
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->vt = ((struct class_146402410_vtbl *)((void *)&g_146402410));
    this->f0x40_64 = 0;
    this->f0x48_64 = 0xffffffff00000000;
    this->f0x50_64 = 0;
    this->f0x58_8 = 0;
    return this;
}

int32_t sub_143415080(uint64_t a1, struct s_143415080_1 *a2, void *a3)
{
    struct s_143415080_32 *v1;
    float v2, v3;

    v1 = (struct s_143415080_32 *)a2->f0x128_64;
    if (v1->f0x40_64 != 0) {
        v2 = v1->f0x48_f32;
        if (v2 > 0.0f) {
            v3 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(v2, 3.3333333f, -1.0f), 0.0f), 1.0f), 0.3f, 0.7f);
        } else {
            v3 = 1.0f;
        }
    } else {
        v3 = 0.7f;
    }
    *(float_u *)a3 = v3;
    return 2;
}

int32_t sub_1434150f0(uint64_t a1, struct s_1434150f0_1 *a2, void *a3)
{
    uint64_t v1, v2;
    float v3, v4;

    if ((a2->f0x395_8 & 8) != 0 || (a2->f0x396_8 & 4) != 0) {
        return 2;
    }
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (float)(int32_t)((uint32_t)v2 & 0x7fff);
    if (*(uint64_u *)(a2->f0x128_64 + 64) == 0) {
        v4 = v3 * 3.051851e-5f;
    } else {
        v4 = f32_fma(v3, 2.2888882e-5f, 0.25f);
    }
    *(uint64_u *)&g_146df5b88 = v2;
    *(float_u *)a3 = v4;
    return 2;
}

int32_t sub_143415170(uint64_t a1, struct s_143415170_1 *a2, void *a3)
{
    struct s_143415170_32 *v1;
    uint32_t v2, v4, v7;
    struct s_143415170_34 *v3;
    uint64_t v5;
    void *v6;
    uint128_t local_68;

    if ((a2->f0x114_8 & 1) != 0) {
        v1 = (struct s_143415170_32 *)a2->f0x128_64;
        if (v1->f0x58_8 != 1) {
            v2 = 0;
            *(uint32_u *)a3 = v2;
            return 2;
        }
        v3 = (struct s_143415170_34 *)sub_144fa1860(*(uint32_u *)(a2->f0x0_64 + 156));
        v4 = v3->f0x1788_32;
        if (v4 == 0) {
            v2 = 0x3f800000;
            *(uint32_u *)a3 = v2;
            return 2;
        }
        v5 = 0;
        do {
            if ((int32_t)v5 < 0 || (int32_t)v3->f0x1788_32 <= (int32_t)v5) goto continue_b13;
            v6 = *(ptr_u *)(((char *)((void *)v3)) + (v5 << 3) + 5960);
            if (v6 == NULL) goto continue_b13;
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 16);
            if ((uint8_t)VCALL(v6, 22)(v6, &local_68)   != 0) {
                v7 = 0x3f800000;
            } else {
                v7 = 0x3f000000;
            }
            *(uint32_u *)a3 = v7;
        continue_b13:
            v5 = v5 + 1;
        } while (v4 != v5);
        return 2;
    }
    v2 = 0x3f800000;
    *(uint32_u *)a3 = v2;
    return 2;
}

int32_t sub_143415270(void *a1, struct s_143415270_1 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    float v2;

    v1 = *(uint128_t *)(((char *)(a1)) + 2656);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        v2 = 1.0f;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v4 = v_fmul32x4(v1, v1);
        v5 = *(uint128_t *)(a2->f0x128_64 + 16);
        v6 = v_fmul32x4(v1, v_fsub32x4(v5, v3));
        v7 = (uint128_t)as_u32(f32_min_x86(0.4f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))));
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_fmuladd32x4(v8, v1, v_fsub32x4(v3, v5));
        v10 = v_fmul32x4(v9, v9);
        v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, 0, 0, 2, 4, 6), v_shuffle32x4(v10, 0, 1, 3, 5, 7));
        v12 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v8, 4, 1, 2, 3), 0x3ad310e73f9fffff);
        v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_fadd32x4(v12, 0xbeffffff), v_fsub32x4(u128(0x3f80d3113f80d311, 0x3f80d3113f80d311), v12), 0, 5, 2, 3), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v2 = as_f32((uint32_t)v13) * as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
    }
    *(float_u *)a3 = v2;
    return 2;
}

int32_t sub_143415340(uint64_t a1, struct s_143415340_1 *a2, void *a3)
{
    float v1, v2;

    v1 = *(float_u *)(a2->f0x128_64 + 52);
    if ((a2->f0x395_8 & 8) != 0) {
        if (!(v1 > 2.0f)) {
            v2 = v1 * 0.5f;
        } else {
            v2 = f32_fma(v1, -0.04347826f, 1.0869565f);
        }
    } else if (!(v1 > as_f32((uint32_t)sub_1451e9e50(*(uint16_u *)(a2->f0x0_64 + 248), 25.0f, 35.0f, 0x50a70b56)))) {
        v2 = f32_fma(v1, 0.16666667f, -0.6666667f);
    } else {
        v2 = f32_fma(v1, -0.04f, 2.0f);
    }
    *(float_u *)a3 = f32_min_x86(f32_max_x86(v2, 0.0f), 1.0f);
    return 2;
}

struct class_14640abf0 *class_14640abf0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14640abf0_vtbl *)((void *)&g_14640abf0));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146402420__vf2(uint64_t a1, struct s_1403fa070_0 *a2)
{
    sub_1403fa070(a2); return;
}

uint64_t class_146402420__vf3(void)
{
    return (uint64_t)&g_14875fb98;
}

void class_146402420::vf4(struct s_1403f8f90_0 *a2)
{
    void *v1, *v4, *v9, *v58, *v66, *v69, *v70, *v71;
    struct s_143415460_33 *v2;
    struct s_1453110b0_0 *v3;
    uint128_t v5, v6, v8, v26, v36, v37, v38, v39, v40, v48, v49, v50, v72, v73, v74, v75, v76, v77, v78,
        v80, v81, v88;
    uint64_t v7, v13, v14, v18, v20, v24, v34, v43, v45, v46, v62, v63, v79;
    struct s_142d2cc90_0 *v10;
    int32_t v11, v60;
    struct s_143415460_32 *v12;
    struct s_143415460_34 *v15;
    uint8_t v16, v22, v67, v82, v83, v84, v85, v86, v87;
    uint32_t v17, v19, v23, v25, v33, v41, v44, v51, v53, v55, v56, v57, v61, v65, v68, v89;
    struct s_143415460_35 *v21;
    v256_t v27;
    struct s_144eae720_0 *v28, *v29;
    struct s_143415460_36 *v30;
    struct s_143415460_37 *v31;
    struct s_143415460_38 *v32;
    struct s_143415460_39 *v35, *v42;
    struct s_14057b8e0_0 *v47;
    struct s_143415460_40 *v52;
    struct s_143415460_41 *v54;
    float v59;
    struct s_143415460_42 *v64;
    uint8_t local_5d8[128];
    uint8_t local_558[16];
    uint128_t local_548;
    uint128_t local_538;
    uint64_t local_528;
    uint128_t local_518;
    uint8_t local_508[24];
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint8_t local_4c8[64];
    uint8_t local_488[53];
    uint8_t local_448[147];
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[48];
    uint128_t local_2b8;

    v1 = ((char *)((void *)this)) + 2656;
    *(uint128_t *)v1 = 0;
    if ((a2->f0x395_8 & 8) == 0 && (a2->f0x396_8 & 4) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 208))) & 7) == 0) {
            v2 = (struct s_143415460_33 *)sub_144dd79f0(*(uint32_u *)(a2->f0x0_64 + 156));
            if (v2 != NULL) {
                v3 = (struct s_1453110b0_0 *)v2->f0x13b0_64;
                if (v3 != NULL) {
                    local_2f8 = u128(0x41c8000041c80000, 0x41c8000041c80000);
                    v4 = ((char *)((void *)a2)) + 80;
                    local_308 = *(uint128_t *)v4;
                    if ((uint8_t)sub_1453110b0(v3, &local_308, &local_2f8, &local_2b8, ((uint64_t)(local_448)), ((uint64_t)(local_4c8)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0) != 0) {
                        v5 = v_fsub32x4(local_2b8, *(uint128_u *)v4);
                        v6 = v_fmul32x4(v5, v5);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 4.0f) {
                            *(uint128_t *)v1 = v5;
                        }
                    }
                }
            }
        }
    }
    this->f0x924_8 = this->f0x924_8 & 0xfe;
    *(ptr_u *)&local_5d8[112] = a2;
    if ((a2->f0x395_8 & 0x40) == 0) {
        v7 = 0;
    } else {
        sub_1420225f0(((void *)(*(uint64_u *)&local_5d8[112])), local_2e8, &local_4d8, &local_4e8);
        v8 = local_4e8;
        a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
        local_328 = local_4d8;
        local_318 = v_fadd32x4(v8, v8);
        v9 = (void *)sub_1416a2f10(&local_328, local_2e8, &local_318);
        if (v9 == NULL) {
            v7 = 0;
        } else {
            v10 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
            *(uint32_u *)local_4c8 = 128;
            *(uint32_u *)local_488 = 0;
            v11 = (uint32_t)sub_142d2cc90(v10, v9, ((uint64_t)(local_448)), 32, ((uint64_t)(local_4c8)), ((uint64_t)(local_488)));
            VCALL(v9, 0)(v9, 1);
            v12 = (struct s_143415460_32 *)a2->f0x0_64;
            if (v12 == NULL) {
                if (v11 < 1) {
                    v7 = 0;
                    goto L_b38;
                }
            } else {
                v13 = sub_1400825f0(v12);
                if (v11 < 1) {
                    v7 = 0;
                    a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
                    goto L_b39;
                }
                if ((uint8_t)v13 != 0) {
                    v14 = 0;
                    v7 = 0;
                    do {
                        v15 = (struct s_143415460_34 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_5d8 + (v14 << 3) + 400) - 1780));
                        if (v15 == NULL) goto continue_b22;
                        v16 = v15->f0xfa_8;
                        if ((uint32_t)((uint64_t)v16 - 9) > 5 && v16 != 0) goto continue_b22;
                        v17 = v15->f0x9c_32;
                        if ((uint8_t)sub_144dc1de0(v17) != 0) goto continue_b22;
                        if (sub_144eb34d0(v17) == 0) goto continue_b22;
                        v18 = sub_140c4cfe0(*(uint64_u *)&local_5d8[112], v15);
                        if (v18 == 0) goto continue_b22;
                        v19 = (uint32_t)v7 + 1;
                        *(uint64_u *)(local_5d8 + ((uint64_t)(uint32_t)v7 << 3) + 800) = v18;
                        if (v19 >= 64) {
                            v7 = v19;
                            goto L_b38;
                        }
                        v7 = v19;
                    continue_b22:
                        v14 = v14 + 1;
                    } while ((uint32_t)v11 != v14);
                    a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
                    goto L_b39;
                }
            }
            v20 = 0;
            v7 = 0;
            do {
                v21 = (struct s_143415460_35 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_5d8 + (v20 << 3) + 400) - 1780));
                if (v21 == NULL) goto continue_b35;
                v22 = v21->f0xfa_8;
                if ((uint32_t)((uint64_t)v22 - 9) > 5 && v22 != 0) goto continue_b35;
                v23 = v21->f0x9c_32;
                if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v21->f0x20_64)), v23) != 0) goto continue_b35;
                if ((uint8_t)sub_144dc1de0(v23) != 0) goto continue_b35;
                if (sub_144eb34d0(v23) == 0) goto continue_b35;
                v24 = sub_140c4cfe0(*(uint64_u *)&local_5d8[112], v21);
                if (v24 == 0) goto continue_b35;
                v25 = (uint32_t)v7 + 1;
                *(uint64_u *)(local_5d8 + ((uint64_t)(uint32_t)v7 << 3) + 800) = v24;
                if (v25 < 64) {
                    v7 = v25;
                    goto continue_b35;
                }
                v7 = v25;
                a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
                goto L_b39;
            continue_b35:
                v20 = v20 + 1;
            } while ((uint32_t)v11 != v20);
            a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
            goto L_b39;
        L_b38:
            a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
        }
    }
L_b39:
    if ((a2->f0x395_8 & 0x20) != 0) {
        sub_1420225f0(a2, local_2e8, &local_4d8, &local_4e8);
        v26 = local_4d8;
        v27 = *(v256_u *)&local_2e8[16];
        *(uint128_t *)local_4c8 = *(uint128_t *)local_2e8;
        *(v256_u *)&local_4c8[16] = v27;
        *(uint128_t *)&local_4c8[48] = v26;
        sub_140b8ba40(local_448, ((struct s_1401ec2b0_35 *)(local_4c8)), &local_4e8);
        sub_1434160c0(((struct s_140003fc0_0 *)(local_558)));
        *(uint32_u *)local_488 = 1;
        *(v256_u *)&local_488[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_488[21] = v256(0, 0, 0, 0);
        sub_14045cbe0(local_448, ((struct s_14045cbe0_1 *)(local_488)), ((uint64_t)(local_558)));
        v28 = ((struct s_1400854e0_0 *)(*(ptr_u *)&local_558[8]));
        if (*(uint32_u *)&local_558[4] == 0) {
            v29 = v28;
            a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
        } else {
            a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
            do {
                v30 = (struct s_143415460_36 *)sub_144eae720(v28);
                if (v30 == NULL) goto continue_b61;
                *(uint64_u *)&local_508[16] = v30->f0x10_64;
                *(uint128_t *)local_508 = *(uint128_u *)v30;
                v31 = (struct s_143415460_37 *)sub_140c4d430(((struct s_1400854e0_0 *)(local_508)));
                if (v31 == NULL) goto continue_b61;
                if (v31->f0x130_16 == 0xffff) goto continue_b61;
                if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v31)) + 32))) == 0 || v31->f0x130_16 == 0xffff) goto continue_b61;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
                v32 = (struct s_143415460_38 *)sub_14523d920(v31->f0x130_16);
                if (v32 != NULL) {
                    v33 = v32->f0x1fc_32;
                    if (v33 == 0 || v32->f0x178_64 == 0) {
                        v34 = sub_140c4d3f0(v32->f0x160_32, v33);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
                        if ((uint8_t)v34 == 0) {
                            a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
                            if (0.1 > (double)v31->f0x10c_f32) {
                                if (0.1 > (double)v31->f0x144_f32) goto continue_b61;
                            }
                            v35 = (struct s_143415460_39 *)v30->f0x0_64;
                            if ((v35->f0x94_8 & 8) != 0) goto continue_b61;
                            if (v35->f0x90_8 == 4) goto continue_b61;
                            sub_144edb2c0(v30, &local_518, 0);
                            sub_1451c7370(v30, &local_528);
                            v36 = local_518;
                            v37 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 128), v36);
                            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            v40 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))), v_fmul32x4(v37, (uint128_t)local_528));
                            if (0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) {
                                v41 = 7;
                            } else {
                                v42 = (struct s_143415460_39 *)v30->f0x0_64;
                                if ((v42->f0x94_8 & 4) == 0 || (v42->f0x96_8 & 0x20) != 0 || (v42->f0x84_8 & 0x20) != 0 || !(0.25f >= v42->f0x44_f32)) {
                                    if ((uint32_t)v7 == 0) {
                                        v43 = 0;
                                        v44 = (uint32_t)v7 + 1;
                                        *(ptr_u *)(local_5d8 + (v43 << 3) + 800) = v31;
                                        v41 = (uint64_t)(v44 > 63) * 5;
                                        v7 = v44;
                                    } else {
                                        v45 = (uint32_t)v7;
                                        v46 = 0;
                                        for (;;) {
                                            v47 = ((struct s_140302130_0 *)(*(ptr_u *)(local_5d8 + (v46 << 3) + 800)));
                                            local_548 = 0;
                                            sub_14057b8e0(v47, ((struct s_140005a50_0 *)(&local_548)));
                                            v48 = v_fsub32x4(local_548, v36);
                                            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                            if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) {
                                                v41 = 7;
                                                break;
                                            }
                                            v46 = v46 + 1;
                                            if (v45 == v46) {
                                                v51 = (uint32_t)v7 + 1;
                                                *(ptr_u *)(local_5d8 + (v45 << 3) + 800) = v31;
                                                v41 = (uint64_t)(v51 > 63) * 5;
                                                v7 = v51;
                                                goto L_b121;
                                            }
                                        }
                                    }
                                L_b121:;
                                } else {
                                    v41 = 7;
                                }
                            }
                        } else {
                            v41 = (uint8_t)v34 != 0 ? (uint32_t)7 : 0;
                        }
                        if (v41 == 0 || v41 == 7) {
                            a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
                            goto continue_b61;
                        }
                        v29 = ((struct s_1400854e0_0 *)(*(ptr_u *)&local_558[8]));
                        a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
                        goto L_b78;
                    }
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
            continue_b61:
                v29 = ((struct s_1400854e0_0 *)(*(ptr_u *)&local_558[8]));
                v28 = ((struct s_1400854e0_0 *)(((char *)((void *)v28)) + 40));
            } while ((uint64_t)v28 != (uint64_t)v29 + (uint64_t)*(uint32_u *)&local_558[4] * 40);
        }
    L_b78:
        *(uint32_u *)&local_558[4] = 0;
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
    }
    if ((uint32_t)v7 != 0) {
        *(uint128_t *)local_448 = 0;
        v52 = (struct s_143415460_40 *)sub_145252a20(*(uint32_u *)(a2->f0x0_64 + 156));
        *(uint32_u *)&local_5d8[124] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if (v52 != NULL) {
            v53 = v52->f0x800_32;
            if (v53 != 0x1ffff) {
                v54 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149099b08));
                v55 = v53 & 0x1ffff;
                v56 = *(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2));
                if ((v53 ^ v56) <= 0x1ffff) {
                    v57 = v54->f0x30_32;
                    if ((v56 & v57) == v57) {
                        v58 = (void *)v54->f0x0_64;
                        if (v58 != NULL) {
                            sub_142022810(((struct s_140999fc0_0 *)(((char *)(v58)) + v55 * v54->f0x8_32)), ((struct s_140003fc0_0 *)(local_448)));
                            *(uint32_u *)&local_5d8[124] = 0;
                        }
                    }
                }
            }
        }
        v59 = f32_max_x86(1.0f, (float)(int64_t)(uint64_t)(uint32_t)v7 * 0.25f);
        v60 = 0;
        do {
            v61 = f32_to_i64_trunc(v59 * (float)v60);
            if ((uint32_t)v7 <= v61) goto continue_b100;
            v62 = *(uint64_u *)&g_146df5b88;
            v63 = (uint64_t)(uint32_t)v62 * 0x5cdcfaa7 + (v62 >> 32);
            *(uint64_u *)&g_146df5b88 = v63;
            v64 = ((struct s_140302130_0 *)(*(ptr_u *)(local_5d8 + ((uint64_t)(((uint32_t)f32_to_i64_trunc(v59 * 3.051851e-5f * (float)(int32_t)((uint32_t)v63 & 0x7fff)) + v61) % (uint32_t)v7) << 3) + 800)));
            if (v64 == NULL) goto continue_b100;
            *(uint128_t *)local_4c8 = 0;
            sub_14057b8e0(v64, ((struct s_140005a50_0 *)(local_4c8)));
            if (*(uint8_t *)&local_5d8[124] == 0) {
                v65 = *(uint32_u *)&local_448[4];
                v66 = *(ptr_u *)&local_448[8];
                v67 = (a2->f0x396_8 & 4) >> 2;
                local_538 = *(uint128_t *)local_4c8;
                if ((uint8_t)sub_14040c350(&local_538, v65, v66, v67) != 0) goto continue_b100;
            }
            v68 = this->f0x24_32;
            if (v68 == this->f0x20_32) break;
            this->f0x24_32 = v68 + 1;
            v69 = ((char *)((void *)this)) + 48 + (uint64_t)v68 * 96;
            ((struct class_146402410 *)((struct class_146402410 *)v69))->ctor_2();
            *(uint128_t *)local_488 = 0;
            sub_14057b8e0(v64, ((struct s_140005a50_0 *)(local_488)));
            v70 = ((char *)(v69)) + 16;
            *(uint128_t *)v70 = *(uint128_t *)local_488;
            *(uint32_u *)(((char *)(v69)) + 72) = v64->f0xc0_32;
            v71 = (void *)sub_14523d920(v64->f0x130_16);
            if (v71 != NULL) {
                if ((uint8_t)sub_1405788f0(v71, 10) != 0) {
                    if ((uint8_t)sub_143bd9d80(v71) == 0) {
                        v72 = *(uint128_t *)v70;
                        v73 = v_shuffle32x4(v_fsub32x4(v72, *(uint128_u *)(*(uint64_u *)&local_5d8[112] + 128)), 0, 0, 1, 6, 3);
                        v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v77 = rsqrtps(v76);
                        v78 = (uint128_t)as_u32(0.25f + v64->f0xc0_f32);
                        *(uint128_t *)v70 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v76), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v73), 0x3f800000), v_shuffle32x4(v78, v78, 0, 0, 0, 0), v72);
                    }
                }
                if ((uint8_t)sub_1405788f0(v71, 11) != 0) {
                    *(uint8_t *)(((char *)(v69)) + 88) = 1;
                }
            }
            *(ptr_u *)(((char *)(v69)) + 64) = v64;
            a2 = ((struct s_1403f8f90_0 *)(*(ptr_u *)&local_5d8[112]));
            *(uint32_u *)(((char *)(v69)) + 76) = (v64->f0x50_32 << 16) | v64->f0x54_32;
        continue_b100:
            v60 = v60 + 1;
        } while (v60 != 4);
        *(uint32_u *)&local_448[4] = 0;
        v79 = *(uint64_u *)&local_448[8];
        if (v79 != 0) {
            sub_144d9c130(v79);
        }
    }
    if (this->f0x24_32 == this->f0x20_32) {
        return;
    }
    v80 = *(uint128_t *)v1;
    v81 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v80, 0)) & 7) != 0) {
        v81 = v_fadd32x4(v81, v80);
    }
    v82 = a2->f0x395_8;
    *(uint64_u *)local_448 = 0;
    *(uint128_t *)&local_448[16] = v81;
    v83 = ((v82 >> 2) & 2) | 0x84;
    v84 = v83;
    v85 = v82 & 8;
    *(uint32_u *)&local_448[32] = *(uint32_u *)(g_146170940 + ((uint64_t)(v85 == 0) << 2));
    *(uint128_u *)&local_448[36] = 0;
    *(uint32_u *)&local_448[52] = 0xffffffff;
    *(uint128_t *)&local_448[64] = 0;
    *(uint64_u *)&local_448[80] = 0;
    *(uint8_t *)&local_448[88] = 1;
    *(uint64_u *)&local_448[100] = 0xbf80000000000000;
    *(uint128_u *)&local_448[108] = 0;
    *(uint32_u *)&local_448[124] = 0;
    *(uint16_u *)&local_448[145] = 0;
    *(uint8_t *)&local_448[144] = v83;
    *(uint8_t *)&local_448[57] = 255;
    *(uint32_u *)&local_448[40] = a2->f0x388_32;
    *(uint8_t *)&local_448[56] = ((v82 >> 3) & 1) | 0xca;
    if (v85 != 0) {
        *(uint32_u *)&local_448[92] = 0x3dcccccd;
        v86 = 0;
    } else {
        v87 = a2->f0x396_8 & 4;
        *(uint32_u *)&local_448[92] = *(uint32_u *)(g_146170948 + ((uint64_t)(v87 == 0) << 2));
        if (v87 != 0) {
            v86 = 0;
        } else {
            v88 = *(uint128_t *)(((char *)((void *)a2)) + 192);
            v89 = movemask32x4(v_fcmp_oeq32x4(v88, 0));
            if ((~(uint8_t)v89 & 7) == 0) {
                v88 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            }
            local_338 = v81;
            local_348 = v88;
            sub_1434118c0(&local_338, &local_348, &local_448[112]);
            v84 = *(uint8_t *)&local_448[144];
            v86 = *(uint8_t *)&local_448[145] & 0xfe;
        }
    }
    *(uint32_u *)&local_448[96] = 0x3f800000;
    *(uint8_t *)&local_448[144] = v84 | 0x40;
    *(uint128_t *)&local_448[128] = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint8_t *)&local_448[145] = (v82 >> 7) | v86;
    sub_140402df0(a2, ((struct s_140402df0_1 *)(local_448)), 15.0f);
    this->f0x920_32 = (uint32_t)sub_14172d6a0(((struct s_14172d6b0_0 *)(local_448)));
    this->f0x924_8 = this->f0x924_8 & 0xfe;
    return;
}

uint64_t class_146402420__vf10(void)
{
    return (uint64_t)"Hide";
}

struct s_1434160c0_0 *sub_1434160c0(struct s_1434160c0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    *(uint128_u *)a1 = 0;
    v1 = (void *)sub_144d9c140(8, 2560);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5));
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 64;
    return a1;
}
