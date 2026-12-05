#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144917b20.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400093e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140034db0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010ab40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401938d0.h"
#include "unsorted/14032b580.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1407f4f10.h"
#include "unsorted/140863ea0.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/14109a270.h"
#include "unsorted/1411b2910.h"
#include "unsorted/1412a5260.h"
#include "unsorted/1413340c0.h"
#include "unsorted/141371a30.h"
#include "unsorted/1414897c0.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/1415caa50.h"
#include "unsorted/1415ce410.h"
#include "unsorted/1415f5b40.h"
#include "unsorted/14166b310.h"
#include "unsorted/141715f90.h"
#include "unsorted/1417ed450.h"
#include "unsorted/1418cdd00.h"
#include "unsorted/141a0d5d0.h"
#include "unsorted/14212bed0.h"
#include "unsorted/144365620.h"
#include "unsorted/1448d76f0.h"
#include "unsorted/1448db7a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da54f0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fe4690.h"
#include "unsorted/144ff7ca0.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145010070.h"
#include "unsorted/145065a00.h"
#include "unsorted/1451e8ce0.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b740.h"
#include "unsorted/145647140.h"
#include "unsorted/14578f630.h"
#include "unsorted/145acd130.h"

struct class_146697ce0 *class_146697ce0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 400);
    }
    return this;
}

void class_146697ce0::vf1()
{
    uint128_t v1, v2;
    uint64_t v3;
    uint8_t local_34[12];
    uint8_t local_28[29];

    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x2076dbf9);
    *(uint64_u *)local_28 = 0;
    *(uint32_u *)&local_28[8] = 0;
    *(uint64_u *)&local_28[16] = 0xffffffff00000000;
    *(uint32_u *)&local_28[24] = 0;
    *(uint32_u *)local_34 = 3;
    *(uint8_t *)&local_28[28] = 0;
    *(uint64_u *)&local_34[4] = 0x3f40000000000000;
    sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_34)), ((struct s_140077fc0_33 *)(local_28)), 0);
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)this)) + 208) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    return;
}

void class_146697ce0::vf2()
{
    struct s_144917c10_32 *v1;
    struct s_144917c10_33 *v2;
    struct s_144f62a80_2 *v3;
    void *v4, *v6, *v8, *v9, *v16;
    struct class_1465e2860 *v5;
    struct s_144917c10_37 *v7;
    struct s_144917c10_39 *v10;
    struct s_144917c10_40 *v11, *v14;
    uint32_t v12, v13, v18, v19;
    uint64_t v15;
    uint8_t v17;
    v256_t v20;
    uint64_t local_3b68;
    uint8_t local_3b58[15168];

    __chkstk();
    v1 = (struct s_144917c10_32 *)this->f0x20_64;
    v2 = (struct s_144917c10_33 *)sub_141a0d5d0(((struct s_14036ec40_0 *)(this)), 4, 0);
    v2->f0x64_32 = v1->f0xb8_32;
    v2->f0x80_32 = 0x3f800000;
    v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
    v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
    v5 = (struct class_1465e2860 *)sub_14578f630(((struct s_14036ec40_0 *)(this)), 5);
    sub_1415fe3d0(v5, ((struct class_146696f80 *)(&local_3b68)), 0x4fffff, v1->f0xb4_32);
    v6 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v7 = (struct s_144917c10_37 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v8 = (void *)v7->f0x90_64;
    v9 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v10 = (struct s_144917c10_39 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v11 = (struct s_144917c10_40 *)v10->f0x30_64;
    if (*(uint8_t *)(((char *)(v8)) + 1772) == 0) {
        if ((*(uint8_t *)(((char *)(v8)) + 1774) & 1) == 0) {
            v12 = v11->f0x144_32;
            if (v12 != 0) {
                v13 = v12;
                v14 = (struct s_144917c10_40 *)v11->f0x148_64;
                v15 = v13;
                goto L_b6;
            }
        }
        *(uint128_t *)(((char *)((void *)this)) + 144) = *(uint128_t *)(((char *)(v8)) + 1696);
        v16 = ((char *)((void *)this)) + 176;
        *(uint128_t *)v16 = v_shuffle32x4(*(uint128_t *)(((char *)(v8)) + 1712), *(uint128_u *)v16, 0, 1, 2, 7);
        this->f0xac_32 = 1;
        this->f0xbc_32 = 1;
        v17 = 0;
        goto L_b12;
    }
    v18 = v11->f0x144_32;
    if (v18 == 0) {
        v17 = 1;
        goto L_b12;
    }
    v19 = v18;
    v14 = (struct s_144917c10_40 *)v11->f0x148_64;
    v15 = v19;
L_b6:
    while (v14->f0x1c_32 == 0) {
        v14 = ((struct s_144917c10_40 *)(((char *)((void *)v14)) + 48));
        if (v15 == 1) {
            v17 = 1;
            goto L_b12;
        }
        v15 = v15 - 1;
    }
    v20 = *(v256_u *)v14;
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)(((char *)((void *)v14)) + 16);
    *(v256_u *)(((char *)((void *)this)) + 144) = v20;
    v17 = 0;
L_b12:
    this->f0x61_8 = v17;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    local_3b68 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b58);
    return;
}

uint64_t class_146697ce0__vf16(void)
{
    return (uint64_t)&g_149fecaf8;
}

void class_146697ce0::vf17(uint32_t a2, void *a3)
{
    if (a2 == 2) {
        sub_144918340(((struct s_14036ec00_0 *)(this->f0x10_64)), ((struct s_140183fc0_32 *)(this->f0x20_64)), *(uint32_u *)a3); return;
    }
    if (a2 == 1) {
        sub_144918220(this, *(uint32_u *)a3); return;
    }
    if (a2 != 0) {
        return;
    }
    sub_144917e40(this, *(uint32_u *)a3); return;
}

void sub_144917e40(struct class_146697ce0 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v6;
    uint8_t v3;
    uint64_t v4;
    struct s_144f62a80_2 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27;
    uint32_t v15;
    uint128_t local_3c48;
    uint128_t local_3c38;
    uint8_t local_3c28[48];
    uint8_t local_3be8[64];
    uint64_t local_3ba8;
    uint8_t local_3b98[15168];

    __chkstk();
    if (a2 == 6) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0); return;
    }
    if (a2 == 1) {
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        sub_144919cc0(a1);
        sub_14491b060(a1, ((struct class_1466998a0 *)(&local_3ba8)), __noarg);
        sub_14491b210(a1, ((struct class_1466998a0 *)(&local_3ba8)));
        sub_144918520(a1);
        if ((uint8_t)sub_14491b5f0(a1, ((struct class_1466998a0 *)(&local_3ba8))) != 0) {
            v3 = 1;
        } else {
            if ((uint8_t)sub_14491b820(a1, ((struct class_1466998a0 *)(&local_3ba8))) == 0) {
                local_3ba8 = (uint64_t)&g_146696f80;
                v4 = (uint64_t)local_3b98;
                sub_144e2aa90(((void *)(v4)));
                return;
            }
            v3 = 2;
        }
        a1->f0x61_8 = v3;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        local_3ba8 = (uint64_t)&g_146696f80;
        v4 = (uint64_t)local_3b98;
    } else {
        if (a2 != 0) {
            return;
        }
        v5 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v5);
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x22c37bb2);
        v7 = a1->f0xb0_32;
        v8 = a1->f0xb4_32;
        v9 = a1->f0xb8_32;
        VCALL(&local_3ba8, 17)(&local_3ba8, local_3c28);
        v10 = *(uint128_t *)local_3c28;
        v11 = *(uint128_t *)&local_3c28[32];
        v12 = *(uint128_t *)&local_3c28[16];
        v13 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
        v14 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
        ((struct class_146698b60 *)((struct class_146698b60 *)&local_3ba8))->vf60(&local_3c38);
        v15 = a1->f0x188_32;
        v16 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v13, v14, 0, 4, 1, 5), v_shuffle32x4(v7, v7, 0, 0, 0, 0)))), local_3c38), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        a1->f0x188_32 = ((uint32_t)((uint8_t)v15 ^ (v_fcmp_olt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) != 0)) & 1) ^ v15;
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3ba8))->vf19(&local_3c48, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        v18 = local_3c48;
        VCALL(&local_3ba8, 17)(&local_3ba8, local_3c28);
        v19 = *(uint128_t *)&local_3c28[16];
        v20 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v19, v_shuffle32x4(v19, *(uint128_u *)&local_3c28[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18);
        VCALL(&local_3ba8, 17)(&local_3ba8, local_3be8);
        v21 = *(uint128_t *)&local_3be8[48];
        v22 = (uint32_t)v20;
        v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v24 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), *(uint128_u *)&local_3be8[32], v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), *(uint128_u *)&local_3be8[16], v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)local_3be8, v21)));
        v25 = v_shuffle32x4(v24, v21, 0, 1, 2, 7);
        v26 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23), v25));
        v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
        *(uint128_t *)(((char *)((void *)a1)) + 208) = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v21), 0, 1, 2, 7);
        sub_144918700(a1, ((struct class_1466998a0 *)(&local_3ba8)));
        sub_144918940(a1, ((struct class_1466998a0 *)(&local_3ba8)));
        sub_144918b80(a1);
        sub_144919c20(((struct s_14036ec00_0 *)(a1->f0x10_64)), ((struct s_144917c10_32 *)(a1->f0x20_64)));
        local_3ba8 = (uint64_t)&g_146696f80;
        v4 = (uint64_t)local_3b98;
    }
    sub_144e2aa90(((void *)(v4)));
    return;
}

void sub_144918220(struct class_146697ce0 *a1, uint32_t a2)
{
    struct s_144918220_32 *v1;
    struct s_144e4df70_0 *v2;
    struct s_144f62a80_2 *v3;
    void *v4;
    uint64_t local_3b68;
    uint8_t local_3b58[15168];

    __chkstk();
    if (a2 == 6) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 1, 0); return;
    }
    if (a2 == 1) {
        if (0.3f > a1->f0x48_f32) {
            sub_144918520(a1); return;
        }
    } else if (a2 == 0) {
        v1 = (struct s_144918220_32 *)a1->f0x20_64;
        v2 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144ff7ca0(v2, 0xba3d9c1b);
        sub_144e4df00(v2, 0x8f43c03f, v1->f0x94_32);
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
        sub_144918390(a1);
        sub_144918480(a1, ((struct class_1466998a0 *)(&local_3b68)));
        local_3b68 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b58);
    }
    return;
}

void sub_144918340(struct s_14036ec00_0 *a1, struct s_144918340_1 *a2, uint32_t a3)
{
    struct s_144e4df70_0 *v1;

    if (a3 == 0) {
        v1 = (struct s_144e4df70_0 *)sub_14036ec00(a1);
        sub_144ff7ca0(v1, 0x4ff578ba);
        sub_144e4df00(v1, 0x8f43c03f, a2->f0x98_32); return;
    }
    return;
}

void sub_144918390(struct class_146697ce0 *a1)
{
    struct s_144918390_32 *v1, *v2, *v3;
    uint32_t v4, v5;
    struct s_144ffb1c0_0 *v6;

    v1 = (struct s_144918390_32 *)a1->f0xc0_64;
    if (v1 == NULL) {
        v2 = (struct s_144918390_32 *)sub_144f97130(64);
        if (v2 != NULL) {
            sub_1406a3c40(v2, ((struct s_140034e90_1 *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))));
            v3 = (struct s_144918390_32 *)a1->f0xc0_64;
            if (v3 != v2) {
                v2->f0x30_32 = v2->f0x30_32 + 1;
                if (v3 != NULL) {
                    v4 = v3->f0x30_32;
                    v3->f0x30_32 = v4 - 1;
                    if (v4 == 1) {
                        sub_144e3f350(v3);
                        sub_144d9c130(((uint64_t)(v3)));
                    }
                }
                a1->f0xc0_64 = (uint64_t)v2;
            }
        }
        v5 = v2->f0x30_32;
        v2->f0x30_32 = v5 - 1;
        if (v5 == 1) {
            sub_144e3f350(v2);
            sub_144d9c130(((uint64_t)(v2)));
        }
    } else {
        sub_144da54f0(v1, ((struct s_140034e90_1 *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))), 0, ((uint64_t)(&g_14abbebc8)));
    }
    v6 = (struct s_144ffb1c0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144ffb190(v6, 0x655615b7, ((struct s_140034e90_1 *)(a1->f0xc0_64)), 1); return;
}

void sub_144918480(struct class_146697ce0 *a1, struct class_1466998a0 *a2)
{
    struct s_144918480_32 *v1;
    struct s_144918480_33 *v2;
    uint8_t local_48[40];

    v1 = (struct s_144918480_32 *)a1->f0x20_64;
    v2 = (struct s_144918480_33 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 1, 0);
    *(ptr_u *)local_48 = (void *)&g_14669b6a0;
    *(uint64_u *)&local_48[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_48[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_48[32] = v1->f0xac_64;
    sub_141373140(v2, ((struct class_146696f80 *)(a2)), 0x4fffff, 0xe4df46d5, ((uint64_t)(local_48)));
    v2->f0x28_32 = 0x3dcccccd;
    v2->f0x30_32 = (uint32_t)sub_1407f4f10(v2);
    v2->f0x2c_32 = 0x3e800000;
    v2->f0x30_32 = (uint32_t)sub_1407f4f10(v2);
    return;
}

void sub_144918520(struct class_146697ce0 *a1)
{
    void *v1, *v10;
    struct s_144918520_35 *v2;
    struct s_144918520_36 *v3;
    uint128_t v4, v5, v6, v7, v8;
    struct s_144f62a80_2 *v9;
    struct s_144918520_37 *v11;
    uint32_t v12;
    uint64_t v13;
    uint8_t local_3ba8[12];
    uint64_t local_3b98;
    uint8_t local_3b88[15144];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = (struct s_144918520_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v3 = (struct s_144918520_36 *)v2->f0x90_64;
    if (v3->f0x6ec_8 == 255) {
        return;
    }
    v4 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 1712), 4, 5, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v9);
    v11 = (struct s_144918520_37 *)sub_14166d960(((struct s_14036ec40_0 *)(a1)), 0xffffffff, 0);
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8))));
    v12 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8)))) + 128);
    *(ptr_u *)local_3ba8 = &local_3b98;
    *(uint32_u *)&local_3ba8[8] = v12;
    *(uint128_t *)(((char *)((void *)v11)) + 32) = 0;
    *(uint128_t *)(((char *)((void *)v11)) + 48) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmul32x4(v4, u128(0x4120000041200000, 0x4120000041200000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), 0x41200000);
    v11->f0x48_16 = 0;
    if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_3ba8))) < 0) {
        v13 = 26;
    } else {
        v13 = VCALL(&local_3b98, 52)(&local_3b98, v12);
    }
    v11->f0x44_32 = v13;
    v11->f0x40_8 = 1;
    local_3b98 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b88);
    return;
}

void sub_144918700(struct class_146697ce0 *a1, struct class_1466998a0 *a2)
{
    struct s_144918700_32 *v1;
    struct s_144918700_33 *v2;
    struct s_144918700_34 *v3;
    uint8_t v4, v7;
    uint128_t v5, v6, v8, v9;
    uint8_t local_c8[60];
    uint64_t local_88;

    v1 = (struct s_144918700_32 *)a1->f0x20_64;
    v2 = (struct s_144918700_33 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 0, 0);
    *(ptr_u *)local_c8 = (void *)&g_14669b6a0;
    *(uint64_u *)&local_c8[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[32] = v1->f0xa4_64;
    sub_141373140(v2, ((struct class_146696f80 *)(a2)), 0x4fbbff, 0xe4df46d5, ((uint64_t)(local_c8)));
    *(ptr_u *)local_c8 = (void *)&g_14669b6a0;
    *(uint64_u *)&local_c8[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[32] = 0x3f8000003f800000;
    sub_141373140(v2, ((struct class_146696f80 *)(a2)), 0x4400, 0xe4df46d5, ((uint64_t)(local_c8)));
    v2->f0x28_32 = 0x3dcccccd;
    v2->f0x30_32 = (uint32_t)sub_1407f4f10(v2);
    v2->f0x2c_32 = 0x3e800000;
    v2->f0x30_32 = (uint32_t)sub_1407f4f10(v2);
    v3 = (struct s_144918700_34 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 2, 0);
    v3->f0x28_32 = 0x3d4ccccd;
    v3->f0x30_32 = (uint32_t)sub_1407f4f10(v3);
    v3->f0x2c_32 = 0x3e4ccccd;
    v3->f0x30_32 = (uint32_t)sub_1407f4f10(v3);
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_88))->ctor_2(a2, v4, 0);
    local_88 = (uint64_t)&g_14669b000;
    v5 = v1->f0x4c_32;
    *(ptr_u *)local_c8 = (void *)&g_14669b968;
    v6 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_c8[16] = v6;
    *(uint128_t *)&local_c8[32] = v6;
    *(uint64_u *)&local_c8[48] = 0;
    *(uint32_u *)&local_c8[56] = 0x3f800000;
    sub_141489c90(v3, ((struct s_140fea4a0_35 *)(&local_88)), 0x4d7a5337, local_c8, 0x3f800000, 0x3f800000);
    v7 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_88))->ctor_2(a2, v7, 1);
    local_88 = (uint64_t)&g_14669b000;
    v8 = v1->f0x4c_32;
    *(ptr_u *)local_c8 = (void *)&g_14669b968;
    v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_c8[16] = v9;
    *(uint128_t *)&local_c8[32] = v9;
    *(uint64_u *)&local_c8[48] = 0;
    *(uint32_u *)&local_c8[56] = 0x3f800000;
    sub_141489c90(v3, ((struct s_140fea4a0_35 *)(&local_88)), 0x4d7a5337, local_c8, 0x3f800000, 0x3f800000);
    return;
}

void sub_144918940(struct class_146697ce0 *a1, struct class_1466998a0 *a2)
{
    float v1, v2, v3;
    uint32_t v4;
    struct class_1465e25e0 *v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v7;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = *(float_u *)(a1->f0x20_64 + 128);
    if (v1 > 0.0f) {
        v2 = f32_fma(v1, 4990.0f, 10.0f);
        v3 = f32_sqrt(v2);
        v4 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
        v5 = (struct class_1465e25e0 *)sub_145acd130(((struct s_14036ec40_0 *)(a1)), 3);
        if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
            v6 = 0;
        } else {
            v7 = a2->vt->vf30(a2, v4);
            a2->vt->vf33(a2, (uint32_t)v7, local_b8);
            v6 = *(uint128_t *)&local_b8[16];
        }
        a2->vt->vf17(a2, local_b8);
        v8 = *(uint128_t *)&local_b8[16];
        v9 = *(uint128_t *)&local_b8[32];
        v10 = *(uint128_t *)&local_b8[48];
        v11 = v_fmul32x4(v6, v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v9, v8, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v12 = (uint32_t)v11;
        v13 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_b8, v10);
        local_d8 = 0;
        v14 = v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v13));
        v15 = v_shuffle32x4(v14, v10, 0, 1, 2, 7);
        v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v17 = v_fround_rtz32x4(v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16)));
        v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        v19 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v10), 0, 1, 2, 7);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_c8 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
        sub_1451e9330(((struct class_146696f80 *)(a2)), v4, ((struct s_14031f560_33 *)(local_b8)), 0);
        sub_1451e9320(*(uint64_u *)&local_b8[8], &local_e0);
        sub_144365620(v5, local_e0, 0xffffffff00000000, &local_d8, ((uint64_t)(&local_c8)), v2, v3 + v3);
    }
    return;
}

void sub_144918b80(struct class_146697ce0 *a1)
{
    struct s_144918b80_32 *v1;
    struct s_144918b80_33 *v2;
    struct s_144918b80_36 *v3;
    void *v4, *v5, *v8, *v20, *v21, *v23, *v151, *v154, *v166, *v177;
    uint32_t v6, v7, v15, v73, v165, v176;
    uint64_t v9, v12, v13, v18, v19, v76;
    uint8_t v10, v11, v62, v67, v157, v169;
    float v14, v22, v63, v66, v68, v72, v142, v149, v150, v152, v153, v155, v162, v164, v167, v173, v174,
        v175, v178;
    struct s_144918b80_40 *v16;
    uint128_t v17, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v64, v65, v69, v71, v74, v75, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v143, v144, v145, v146, v147, v148, v156, v158, v160, v161, v163, v168, v170, v171, v172,
        v179;
    struct class_146697ce0 *v60;
    struct s_144918b80_41 *v61;
    struct class_146697ce0 *v70;
    struct class_146697ce0 *v82;
    struct class_146697ce0 *v159;
    struct s_144ffb1c0_0 *v180;
    uint64_t local_3ce0;
    uint32_t local_3cd8;
    uint8_t local_3cc8[16];
    uint8_t local_3ca8[48];
    uint8_t local_3c68[32];
    uint128_t local_3c48;
    uint8_t local_3c38[16];
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = (struct s_144918b80_32 *)a1->f0x20_64;
    v2 = (struct s_144918b80_33 *)sub_144f97130(64);
    if (v2 == NULL) {
        v3 = (struct s_144918b80_36 *)a1->f0xc0_64;
        if (v3 == NULL) {
            v2 = NULL;
            goto L_b8;
        }
        v4 = ((char *)((void *)a1)) + 192;
    } else {
        sub_1406a3c40(v2, ((struct s_140034e90_1 *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))));
        v3 = (struct s_144918b80_36 *)a1->f0xc0_64;
        if ((void *)v3 == v2) goto L_b8;
        v2->f0x30_32 = v2->f0x30_32 + 1;
        if (v3 == NULL) {
            v5 = ((char *)((void *)a1)) + 192;
            *(ptr_u *)v5 = v2;
            goto L_b8;
        }
        v4 = ((char *)((void *)a1)) + 192;
    }
    v6 = v3->f0x30_32;
    v3->f0x30_32 = v6 - 1;
    if (v6 == 1) {
        sub_144e3f350(v3);
        sub_144d9c130(((uint64_t)(v3)));
        *(ptr_u *)v4 = v2;
    } else {
        *(ptr_u *)v4 = v2;
    }
L_b8:
    v7 = v2->f0x30_32;
    v2->f0x30_32 = v7 - 1;
    if (v7 == 1) {
        sub_144e3f350(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3c38))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
    local_3ce0 = (uint64_t)a1;
    *(uint64_u *)&local_3c68[16] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_3c68[24] = 0x3fc90fdb3fc90fdb;
    v9 = 0;
    v10 = 1;
    for (;;) {
        v11 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + v9 + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3ca8))->ctor_2(local_3c38, v11, (uint32_t)v9);
        *(ptr_u *)local_3ca8 = (void *)&g_14669b000;
        v12 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3ca8[8] + 0x3b30) + 8))));
        v13 = VCALL(local_3ca8, 1)(local_3ca8);
        v14 = v1->f0x7c_f32;
        v15 = *(uint32_u *)(v12 + ((int64_t)(int32_t)v13 << 2) + 108);
        v16 = ((struct class_146696f80 *)(*(ptr_u *)&local_3ca8[8]));
        if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
            v17 = u128(0x3f80000000000000, 0x0);
        } else {
            v18 = VCALL(v16, 30)(v16, v15);
            VCALL(v16, 34)(v16, (uint32_t)v18, local_3ca8);
            v17 = *(uint128_t *)local_3ca8;
        }
        v19 = v9 * 48 + ((uint64_t)a1 + 224);
        *(uint128_t *)v19 = v17;
        v20 = (void *)(v19 + 16);
        *(uint128_t *)v20 = v17;
        v21 = (void *)(v19 + 40);
        *(uint32_u *)v21 = 0;
        if (v14 >= 0.0f) {
            *(float_u *)(v19 + 44) = v14;
        }
        sub_1450661f0(v16, v15, local_3c68);
        v22 = *(float_u *)v21;
        if (v22 >= 0.0f) {
            v23 = *(ptr_u *)(v19 + 32);
            if (v23 != NULL) {
                v22 = as_f32((uint32_t)VCALL(v23, 1)(v23, v22));
            }
            v24 = *(uint128_t *)v20;
            v25 = *(uint128_t *)v19;
            v26 = v_fmul32x4(v25, v24);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), 0), v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24);
            v29 = v_fmul32x4(v28, v25);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rcpps(v31);
            v33 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v31), v31, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v34 = rsqrtps(v33);
            v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33);
            v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v35);
            v37 = rcpps(v36);
            v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
            v40 = v_fmul32x4(v39, v39);
            v41 = v_fmul32x4(v40, v40);
            v42 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
            v43 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v38 & ((v36 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_3c68[16]), v39)));
            v44 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
            v45 = (uint128_t)as_u32(1.0f - v22);
            v46 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v42, v31), v_select32x4(v_fcmp_olt32x4(v44, v35), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v31, v42), v_fadd32x4(v43, v_select32x4(v_fcmp_olt32x4(v35, v44), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v43)), v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), 0, 4, 1, 5));
            v47 = v_fround_rne32x4(v_fmul32x4(v46, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v48 = v_fmuladd32x4(v47, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v46);
            v49 = v_fmul32x4(v48, v48);
            v50 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v51 = rcpps(v35);
            v52 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v47) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v50, v48), v_fmuladd32x4(v_fneg32x4(v48), v50, u128(0x8000000080000000, 0x8000000080000000))));
            v53 = (uint32_t)v52;
            v54 = v_fmuladd32x4(v28, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v25));
            v55 = v_fmul32x4(v54, v54);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = rsqrtps(v57);
            *(uint128_t *)v19 = v_select32x4(v_fcmp_oeq32x4(v35, v44), v25, v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58)));
            *(uint128_t *)v20 = *(uint128_t *)local_3c68;
        } else {
            v59 = *(uint128_t *)local_3c68;
            *(uint128_t *)v19 = v59;
            *(uint128_t *)v20 = v59;
        }
        *(uint32_u *)v21 = 0;
        if ((v10 & 1) != 0) {
            v9 = 1;
            v10 = 0;
        } else {
            break;
        }
    }
    v60 = (struct class_146697ce0 *)local_3ce0;
    v61 = (struct s_144918b80_41 *)v60->f0x20_64;
    if ((v60->f0x188_8 & 1) != 0) {
        v62 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3ca8))->ctor_2(local_3c38, v62, 0);
        *(ptr_u *)local_3ca8 = (void *)&g_14669b0e0;
        v63 = v61->f0x68_f32;
        sub_144e04300(((struct s_14212dc80_1 *)(local_3ca8)), &local_3cd8);
        VCALL(local_3ca8, 11)(local_3ca8, local_3cc8);
        v64 = *(uint128_t *)local_3cc8;
        v65 = rcpps(v64);
        v66 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v65, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v65), as_f32((uint32_t)v65)) * as_f32(local_3cd8);
        v60->f0x140_f32 = v66;
        v60->f0x144_f32 = v66;
        v60->f0x150_32 = 0;
        if (v63 >= 0.0f) {
            v60->f0x154_f32 = v63;
        }
        v67 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 145);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3ca8))->ctor_2(local_3c38, v67, 1);
        *(ptr_u *)local_3ca8 = (void *)&g_14669b0e0;
        v68 = v61->f0x68_f32;
        sub_144e04300(((struct s_14212dc80_1 *)(local_3ca8)), &local_3cd8);
        VCALL(local_3ca8, 11)(local_3ca8, local_3cc8);
        v69 = *(uint128_t *)local_3cc8;
        v70 = (struct class_146697ce0 *)local_3ce0;
        v71 = rcpps(v69);
        v72 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v71, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v71), as_f32((uint32_t)v71)) * as_f32(local_3cd8);
        v70->f0x158_f32 = v72;
        v70->f0x15c_f32 = v72;
        v70->f0x168_32 = 0;
        if (v68 >= 0.0f) {
            v70->f0x16c_f32 = v68;
        }
    } else {
        v73 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 56);
        sub_1451e9330(((struct class_146696f80 *)(local_3c38)), v73, ((struct s_14031f560_33 *)(local_3cc8)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3cc8)), *(uint64_u *)&local_3cc8[8], ((struct s_14029a420_1 *)(local_3ca8)));
        v74 = *(uint128_t *)&local_3ca8[32];
        if (v73 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c38[8])))) {
            v75 = u128(0x3f80000000000000, 0x0);
        } else {
            v76 = VCALL(local_3c38, 30)(local_3c38, v73);
            VCALL(local_3c38, 33)(local_3c38, (uint32_t)v76, local_3ca8);
            v75 = *(uint128_t *)local_3ca8;
        }
        v77 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
        v78 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
        v79 = v_fmuladd32x4(v78, v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v77, v_shuffle32x4(v74, v74, 2, 0, 5, 7))));
        v80 = v_fadd32x4(v79, v79);
        v81 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7), v77)), v_fmuladd32x4(v80, v_shuffle32x4(v75, v75, 3, 3, 7, 7), v_fneg32x4(v74)));
        sub_1415d4170(((struct class_146699020 *)(local_3c38)), &local_3c48);
        v82 = (struct class_146697ce0 *)local_3ce0;
        v83 = local_3c48;
        v84 = v82->f0xb0_32;
        v85 = v82->f0xb4_32;
        v86 = v82->f0xb8_32;
        VCALL(local_3c38, 17)(local_3c38, local_3ca8);
        v87 = *(uint128_t *)local_3ca8;
        v88 = *(uint128_t *)&local_3ca8[32];
        v89 = *(uint128_t *)&local_3ca8[16];
        v90 = v_shuffle32x4(v87, v88, 0, 4, 1, 5);
        v91 = v_shuffle32x4(v89, 0, 0, 4, 1, 5);
        v92 = v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v87, v88, 2, 6, 3, 7), v_shuffle32x4(v89, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v90, v91, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v90, v91, 0, 4, 1, 5))));
        v93 = v_shuffle32x4(v_fmul32x4(v81, v83), 0, 0, 1, 2, 7);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_shuffle32x4(v_fmul32x4(v83, v92), 0, 0, 1, 2, 7);
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = v_fneg32x4(v83);
        v98 = v_fmuladd32x4(v97, v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)), v81);
        v99 = v_fmuladd32x4(v97, v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)), v92);
        v100 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = rsqrtps(v102);
        v104 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v98);
        v105 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v109 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v99);
        v110 = v_shuffle32x4(v_fmul32x4(v109, v104), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v112, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v113 = u128(0x3f80000000000000, 0x0);
        } else {
            if ((v_fcmp_uge32x4(v_fadd32x4(v112, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v114 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                v115 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
            } else {
                v116 = v_shuffle32x4(v_fmul32x4(v83, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 7)), v_shuffle32x4(v109, v109, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7), v_shuffle32x4(v104, v104, 1, 2, 4, 7)))), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = v_fmin_x86_32x4(v_fmax_x86_32x4(v112, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v119 = v118 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v120 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v119);
                v121 = rsqrtps(v120);
                v122 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v120) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v120);
                v123 = v_fmul32x4(v118, v118);
                v124 = v_fmuladd32x4(v_fmul32x4(v123, v123), v_fmuladd32x4(v119, v_fmuladd32x4(v119, v_fmuladd32x4(v119, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v119, v_fmuladd32x4(v119, v_fmuladd32x4(v119, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v125 = v_select32x4(v118, v_fmuladd32x4(v_fneg32x4(v124), v122, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v124, v122));
                v126 = v_fmul32x4(v125, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v112 = (v126 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v114 = v_fadd32x4(v126, v112);
                v115 = v_fmul32x4(v125, u128(0x3f0000003f000000, 0x3f0000003f000000));
                v83 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))), v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000));
            }
            v127 = v_ftosi_rtz32x4(v114);
            v128 = v_sitof32x4(v127);
            v129 = v127 & u128(0x100000001, 0x100000001);
            v130 = v_fmuladd32x4(v128, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v128, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v115));
            v131 = v_fmul32x4(v130, v130);
            v132 = v_fmuladd32x4(v_fmul32x4(v130, v131), v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v130);
            v133 = v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v134 = v_select32x4(v_eq32x4(v129, 0), v132, v133);
            v135 = v_select32x4(v_sub32x4(0, v129), v132, v133);
            v113 = v_shuffle32x4(v_fmul32x4(v83, v_select32x4(v_eq32x4(v127 & u128(0x200000002, 0x200000002), 0), v134, v134 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v127, v_eq32x4(v112, v112)) & u128(0x200000002, 0x200000002), 0), v135, v135 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        }
        v136 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v113, v113, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v137 = v136 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v138 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v137);
        v139 = rsqrtps(v138);
        v140 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), v138);
        v141 = v_fmul32x4(v136, v136);
        v142 = v61->f0x78_f32;
        v143 = v_fmuladd32x4(v_fmul32x4(v141, v141), v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v144 = v_select32x4(v136, v_fmuladd32x4(v_fneg32x4(v143), v140, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v143, v140));
        v145 = v_fadd32x4(v144, v144);
        v146 = v_fcmp_olt32x4(v145, 0);
        v147 = (uint128_t)as_u32(v61->f0x70_f32 * 0.017453292f);
        v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
        v149 = v82->f0x180_f32;
        if (!(v149 >= 0.0f)) {
            v82->f0x170_64 = 0;
            v82->f0x180_32 = 0;
            if (v142 >= 0.0f) {
                v150 = 0.0f;
                v82->f0x184_f32 = v142;
            } else {
                v150 = 0.0f;
            }
        } else {
            v151 = (void *)v82->f0x178_64;
            if (v151 != NULL) {
                v149 = as_f32((uint32_t)VCALL(v151, 1)(v151, v149, v145, v148));
            }
            v152 = v82->f0x170_f32;
            v153 = f32_fma(v149, v82->f0x174_f32 - v152, v152);
            v82->f0x170_f32 = v153;
            v82->f0x174_32 = 0;
            v82->f0x180_32 = 0;
            if (!(v142 >= 0.0f)) {
                v150 = v153;
            } else {
                v150 = v153;
                v82->f0x184_f32 = v142;
            }
        }
        v154 = (void *)v82->f0x178_64;
        if (v154 == NULL) {
            v155 = 0.0f;
            v156 = 0;
        } else {
            v156 = VCALL(v154, 1)(v154, 0.0, 0.0);
            v155 = v82->f0x174_f32;
            v150 = v82->f0x170_f32;
        }
        v82->f0x170_f32 = f32_fma(as_f32((uint32_t)v156), v155 - v150, v150);
        v82->f0x174_32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v145, v_select32x4(v146, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v146, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v145), v148 ^ u128(0x8000000080000000, 0x8000000080000000)), v148);
        v82->f0x180_32 = 0;
        v157 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3ca8))->ctor_2(local_3c38, v157, 0);
        *(ptr_u *)local_3ca8 = (void *)&g_14669b0e0;
        sub_144e04300(((struct s_14212dc80_1 *)(local_3ca8)), &local_3cd8);
        VCALL(local_3ca8, 11)(local_3ca8, local_3cc8);
        v158 = *(uint128_t *)local_3cc8;
        v159 = (struct class_146697ce0 *)local_3ce0;
        v160 = rcpps(v158);
        v161 = v_fmuladd32x4(v160, v158, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v162 = f32_fma(-as_f32((uint32_t)v161), as_f32((uint32_t)v160), as_f32((uint32_t)v160)) * as_f32(local_3cd8);
        v163 = insert128(v161, as_u32(v162), 0, 32);
        v164 = v61->f0x74_f32;
        v159->f0x140_f32 = v162;
        v159->f0x144_f32 = v162;
        v159->f0x150_32 = 0;
        if (v164 >= 0.0f) {
            v159->f0x154_f32 = v164;
        }
        v165 = v61->f0x6c_32;
        v166 = (void *)v159->f0x148_64;
        if (v166 == NULL) {
            v167 = as_f32((uint32_t)v163);
            v168 = 0;
        } else {
            v168 = VCALL(v166, 1)(v166, 0.0, v163);
            v163 = v159->f0x144_32;
            v167 = v159->f0x140_f32;
        }
        v159->f0x140_f32 = f32_fma(as_f32((uint32_t)v168), as_f32((uint32_t)v163) - v167, v167);
        v159->f0x144_32 = v165;
        v159->f0x150_32 = 0;
        v169 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 145);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3ca8))->ctor_2(local_3c38, v169, 1);
        *(ptr_u *)local_3ca8 = (void *)&g_14669b0e0;
        sub_144e04300(((struct s_14212dc80_1 *)(local_3ca8)), &local_3cd8);
        VCALL(local_3ca8, 11)(local_3ca8, local_3cc8);
        v170 = *(uint128_t *)local_3cc8;
        v70 = (struct class_146697ce0 *)local_3ce0;
        v171 = rcpps(v170);
        v172 = v_fmuladd32x4(v171, v170, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v173 = v61->f0x74_f32;
        v174 = f32_fma(-as_f32((uint32_t)v172), as_f32((uint32_t)v171), as_f32((uint32_t)v171)) * as_f32(local_3cd8);
        v175 = v174;
        v70->f0x158_f32 = v174;
        v70->f0x15c_f32 = v174;
        v70->f0x168_32 = 0;
        if (v173 >= 0.0f) {
            v70->f0x16c_f32 = v173;
        }
        v176 = v61->f0x6c_32;
        v177 = (void *)v70->f0x160_64;
        if (v177 == NULL) {
            v178 = v175;
            v179 = 0;
        } else {
            v179 = VCALL(v177, 1)(v177, 0.0);
            v175 = v70->f0x15c_f32;
            v178 = v70->f0x158_f32;
        }
        v70->f0x158_f32 = f32_fma(as_f32((uint32_t)v179), v175 - v178, v178);
        v70->f0x15c_32 = v176;
        v70->f0x168_32 = 0;
    }
    v180 = (struct s_144ffb1c0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(v70->f0x10_64)));
    sub_144ffb190(v180, 0x655615b7, ((struct s_140034e90_1 *)(v70->f0xc0_64)), 1);
    *(ptr_u *)local_3c38 = (void *)&g_146696f80;
    sub_144e2aa90(local_3c28);
    return;
}

void sub_144919c20(struct s_14036ec00_0 *a1, struct s_144919c20_1 *a2)
{
    struct s_144e4df70_0 *v1;

    v1 = (struct s_144e4df70_0 *)sub_14036ec00(a1);
    sub_144fe4690(v1, 0xb03accc8, ((char *)((void *)a2)) + 32);
    sub_144e4df00(v1, 0x8b257e32, a2->f0x3c_32);
    sub_144e4df00(v1, 0x51eda8e9, a2->f0x40_32);
    sub_144e4df00(v1, 0x26be67c6, a2->f0x48_32);
    sub_144e4df00(v1, 0x6130a27f, a2->f0x44_32);
    sub_144e4df00(v1, 0xd4976441, (uint128_t)a2->f0x44_32 ^ u128(0x8000000080000000, 0x8000000080000000)); return;
}

void sub_144919cc0(struct class_146697ce0 *a1)
{
    void *v1, *v6, *v24, *v25, *v79, *v87, *v95, *v103, *v171, *v212, *v223;
    uint64_t v2, v5, v20, v21, v23, v107, v118;
    uint8_t v3, v19, v86, v102, v115, v211, v222;
    float v4, v7, v8, v9, v13, v14, v15, v16, v17, v18, v26, v78, v80, v81, v82, v83, v84, v85, v88, v89,
        v94, v96, v97, v98, v99, v100, v101, v104, v105, v106, v108, v109, v110, v112, v113, v170, v172,
        v173, v205, v206, v207, v209, v210, v213, v214, v216, v217, v218, v220, v221;
    uint128_t v10, v11, v12, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v90, v91, v92,
        v93, v111, v116, v117, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v201, v202, v203, v204, v208, v215, v219, v224;
    struct s_144e030b0_0 *v22;
    struct s_144919cc0_37 *v62;
    uint32_t v114;
    uint128_t local_3db8;
    uint8_t local_3da8[96];
    uint128_t local_3d48;
    uint128_t local_3d38;
    uint128_t local_3d28;
    uint128_t local_3d18;
    uint8_t local_3d00[17];
    uint128_t local_3ce8;
    uint128_t local_3cd8;
    uint128_t local_3cc8;
    uint128_t local_3cb8;
    uint128_t local_3ca8;
    uint128_t local_3c98;
    uint128_t local_3c88;
    uint8_t local_3c78[64];
    uint8_t local_3c38[16];
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3c38))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(a1->f0xc0_64)));
    *(uint64_u *)&local_3da8[80] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_3da8[88] = 0x3fc90fdb3fc90fdb;
    local_3db8 = u128(0x100000001, 0x100000001);
    v2 = 0;
    v3 = 1;
    for (;;) {
        v4 = a1->f0x40_f32;
        v5 = (uint64_t)a1 + 224 + v2 * 48;
        if (!(0.0f >= v4)) {
            v6 = (void *)(v5 + 40);
            v7 = *(float_u *)v6;
            if (v7 >= 0.0f) {
                v8 = *(float_u *)(v5 + 44);
                if (0.0f >= v8) {
                    v9 = 1.0f;
                } else {
                    v10 = v_fmul32x4(*(uint128_t *)(v5 + 16), *(uint128_u *)v5);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = as_f32((uint32_t)v12 & 0x7fffffff);
                    v14 = as_f32((uint32_t)v12) * as_f32((uint32_t)v12);
                    v15 = 1.0f - v13;
                    v16 = as_f32(rsqrtss(as_u32(v15)));
                    v17 = as_f32(as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15) & (uint32_t)-(int32_t)(1.1754944e-38f <= v15));
                    v18 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v13), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(v13, f32_fma(v13, f32_fma(v13, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v14 * v14, f32_fma(v13, f32_fma(v13, f32_fma(v13, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v17 + v17)), 0, 32))) / v8;
                    if (!(v18 > 0.0f)) {
                        v9 = 1.0f;
                    } else {
                        v9 = f32_min_x86(v4 / v18 + v7, 1.0f);
                    }
                }
                *(float_u *)v6 = v9;
            }
        }
        v19 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + v2 + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3da8))->ctor_2(local_3c38, v19, (uint32_t)v2);
        *(ptr_u *)local_3da8 = (void *)&g_14669b000;
        v20 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3da8[8] + 0x3b30) + 8))));
        v21 = VCALL(local_3da8, 1)(local_3da8);
        v22 = ((struct class_146696f80 *)(*(ptr_u *)&local_3da8[8]));
        v23 = *(uint32_u *)(v20 + ((int64_t)(int32_t)v21 << 2) + 108);
        v24 = *(ptr_u *)(v5 + 32);
        if (v24 != NULL) {
            v25 = *(ptr_u *)v24;
            *(ptr_u *)&local_3da8[72] = v22;
            v26 = as_f32((uint32_t)VTCALL(v25, 1)(v24, v23));
            v22 = ((struct class_146696f80 *)(*(ptr_u *)&local_3da8[72]));
        } else {
            v26 = *(float_u *)(v5 + 40);
        }
        v27 = *(uint128_t *)v5;
        v28 = *(uint128_t *)(v5 + 16);
        v29 = v_fmul32x4(v27, v28);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), 0), v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28);
        v32 = v_fmul32x4(v31, v27);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rcpps(v34);
        v36 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v34), v34, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v37 = rsqrtps(v36);
        v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v38);
        v40 = rcpps(v39);
        v41 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v42 = v_select32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v39);
        v43 = v_fmul32x4(v42, v42);
        v44 = v_fmul32x4(v43, v43);
        v45 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
        v46 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v39 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_3da8[80]) & v41, v42)));
        v47 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
        v48 = (uint128_t)as_u32(1.0f - v26);
        v49 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v34, v45), v_select32x4(v_fcmp_olt32x4(v47, v38), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v34, v45), v_fadd32x4(v46, v_select32x4(v_fcmp_olt32x4(v38, v47), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v46)), v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), 0, 4, 1, 5));
        v50 = v_fround_rne32x4(v_fmul32x4(v49, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v51 = v_fmuladd32x4(v50, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v49);
        v52 = v_fmul32x4(v51, v51);
        v53 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v54 = rcpps(v38);
        v55 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v50) & local_3db8, 0), v_fmul32x4(v53, v51), v_fmuladd32x4(v_fneg32x4(v51), v53, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54));
        v56 = (uint32_t)v55;
        v57 = v_fmuladd32x4(v31, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v27));
        v58 = v_fmul32x4(v57, v57);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        local_3d18 = v_select32x4(v_fcmp_oeq32x4(v38, v47), v27, v_fmul32x4(v57, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61)));
        sub_144e030b0(v22, v23, &local_3d18);
        if ((v3 & 1) != 0) {
            v2 = 1;
            v3 = 0;
        } else {
            break;
        }
    }
    if ((a1->f0x188_8 & 1) != 0) {
        v62 = (struct s_144919cc0_37 *)a1->f0x20_64;
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3c38))->vf19(&local_3c88, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        v63 = local_3c88;
        VCALL(local_3c38, 17)(local_3c38, local_3da8);
        v64 = *(uint128_t *)&local_3da8[16];
        v65 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v64, v_shuffle32x4(v64, *(uint128_u *)&local_3da8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v63);
        VCALL(local_3c38, 17)(local_3c38, local_3c78);
        v66 = *(uint128_t *)&local_3c78[48];
        v67 = (uint32_t)v65;
        v68 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v69 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), *(uint128_u *)&local_3c78[32], v_fmuladd32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), *(uint128_u *)&local_3c78[16], v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)local_3c78, v66)));
        v70 = v_shuffle32x4(v69, v66, 0, 1, 2, 7);
        v71 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v68, v68), v70));
        v72 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
        local_3c98 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v70), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v66), 0, 1, 2, 7);
        v73 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        local_3cd8 = *(uint128_t *)(((char *)((void *)a1)) + 176);
        local_3cc8 = v73;
        local_3ce8 = 0;
        sub_141574310(&local_3cc8, &local_3cd8, local_3c78, &local_3c98, ((uint64_t)(&local_3ce8)));
        v74 = *(uint128_t *)local_3c78;
        v75 = v62->f0x64_32;
        v76 = v62->f0x60_32;
        v77 = v_select32x4(v74, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 0, 0, 0, 0));
        v78 = a1->f0x150_f32;
        if (v78 >= 0.0f) {
            v79 = (void *)a1->f0x148_64;
            if (v79 != NULL) {
                v78 = as_f32((uint32_t)VCALL(v79, 1)(v79, v78, __noarg, v66));
            }
            v80 = a1->f0x140_f32;
            v81 = f32_fma(v78, a1->f0x144_f32 - v80, v80);
            a1->f0x140_f32 = v81;
            v82 = v81;
        } else {
            a1->f0x140_32 = v77;
            v82 = as_f32((uint32_t)v77);
        }
        a1->f0x144_32 = v77;
        a1->f0x150_32 = 0;
        v83 = a1->f0x40_f32;
        if (!(0.0f >= v83)) {
            v84 = a1->f0x154_f32;
            v85 = as_f32((uint32_t)-(int32_t)!(v84 <= 0.0f) & as_u32(as_f32(as_u32(v82 - as_f32((uint32_t)v77)) & 0x7fffffff) / v84));
            a1->f0x150_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v85), (uint128_t)as_u32(f32_min_x86(v83 / v85, 1.0f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
        v86 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3da8))->ctor_2(local_3c38, v86, 0);
        *(ptr_u *)local_3da8 = (void *)&g_14669b0e0;
        v87 = (void *)a1->f0x148_64;
        if (v87 == NULL) {
            v88 = a1->f0x150_f32;
        } else {
            v88 = as_f32((uint32_t)VCALL(v87, 1)(v87, local_3c38, v86, 0));
        }
        v89 = a1->f0x140_f32;
        v90 = (uint128_t)as_u32(f32_fma(v88, a1->f0x144_f32 - v89, v89));
        local_3d28 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
        sub_14212bed0(local_3da8, &local_3d28, 0);
        v91 = v62->f0x64_32;
        v92 = v62->f0x60_32;
        v93 = v_select32x4(v74, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v92, v92, 0, 0, 0, 0));
        v94 = a1->f0x168_f32;
        if (v94 >= 0.0f) {
            v95 = (void *)a1->f0x160_64;
            if (v95 != NULL) {
                v94 = as_f32((uint32_t)VCALL(v95, 1)(v95));
            }
            v96 = a1->f0x158_f32;
            v97 = f32_fma(v94, a1->f0x15c_f32 - v96, v96);
            a1->f0x158_f32 = v97;
            v98 = v97;
        } else {
            a1->f0x158_32 = v93;
            v98 = as_f32((uint32_t)v93);
        }
        a1->f0x15c_32 = v93;
        a1->f0x168_32 = 0;
        v99 = a1->f0x40_f32;
        if (!(0.0f >= v99)) {
            v100 = a1->f0x16c_f32;
            v101 = as_f32((uint32_t)-(int32_t)!(v100 <= 0.0f) & as_u32(as_f32(as_u32(v98 - as_f32((uint32_t)v93)) & 0x7fffffff) / v100));
            a1->f0x168_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v101), (uint128_t)as_u32(f32_min_x86(v99 / v101, 1.0f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
        v102 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 145);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3da8))->ctor_2(local_3c38, v102, 1);
        *(ptr_u *)local_3da8 = (void *)&g_14669b0e0;
        v103 = (void *)a1->f0x160_64;
        if (v103 == NULL) {
            v104 = a1->f0x168_f32;
        } else {
            v104 = as_f32((uint32_t)VCALL(v103, 1)(v103, local_3c38, v102, 1));
        }
        v105 = a1->f0x15c_f32;
        v106 = a1->f0x158_f32;
        v107 = (uint64_t)&local_3d28;
    } else {
        v108 = a1->f0x40_f32;
        if (!(0.0f >= v108)) {
            v109 = a1->f0x180_f32;
            if (v109 >= 0.0f) {
                v110 = a1->f0x184_f32;
                v111 = (uint128_t)as_u32(a1->f0x170_f32 - a1->f0x174_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v112 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)!(v110 <= 0.0f) & insert128(v111, as_u32(as_f32((uint32_t)v111) / v110), 0, 32)));
                if (!(v112 > 0.0f)) {
                    v113 = 1.0f;
                } else {
                    v113 = f32_min_x86(v108 / v112 + v109, 1.0f);
                }
                a1->f0x180_f32 = v113;
            }
        }
        v114 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 56);
        v115 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 141);
        *(ptr_u *)&local_3d00[8] = local_3c38;
        *(uint8_t *)&local_3d00[16] = v115;
        *(ptr_u *)local_3d00 = (void *)&g_14669b1c0;
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3d00))->vf2(&local_3d38);
        sub_1451e9330(((struct class_146696f80 *)(local_3c38)), v114, ((struct s_14031f560_33 *)(local_3c78)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3c78)), *(uint64_u *)&local_3c78[8], ((struct s_14029a420_1 *)(local_3da8)));
        v116 = *(uint128_t *)&local_3da8[32];
        if (v114 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c38[8])))) {
            v117 = u128(0x3f80000000000000, 0x0);
        } else {
            v118 = VCALL(local_3c38, 30)(local_3c38, v114);
            VCALL(local_3c38, 33)(local_3c38, (uint32_t)v118, local_3da8);
            v117 = *(uint128_t *)local_3da8;
        }
        v119 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
        v120 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
        v121 = v_fmuladd32x4(v120, v_shuffle32x4(v116, v116, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v119, v_shuffle32x4(v116, v116, 2, 0, 5, 7))));
        v122 = v_fadd32x4(v121, v121);
        v123 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v120), v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7), v119)), v_fmuladd32x4(v122, v_shuffle32x4(v117, v117, 3, 3, 7, 7), v_fneg32x4(v116)));
        sub_1415d4170(((struct class_146699020 *)(local_3c38)), local_3c78);
        v124 = *(uint128_t *)local_3c78;
        v125 = local_3d38;
        v126 = v_shuffle32x4(v_fmul32x4(v125, v124), 0, 0, 1, 2, 7);
        v127 = v_shuffle32x4(v_fmul32x4(v123, v124), 0, 0, 1, 2, 7);
        v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        v129 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v130 = v_fneg32x4(v124);
        v131 = v_fmuladd32x4(v130, v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)), v125);
        v132 = v_fmuladd32x4(v130, v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7)), v123);
        v133 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
        v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
        v136 = rsqrtps(v135);
        v137 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v131);
        v138 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
        v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
        v141 = rsqrtps(v140);
        v142 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v132);
        v143 = v_shuffle32x4(v_fmul32x4(v142, v137), 0, 0, 1, 2, 7);
        v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v145) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v146 = u128(0x358637bd358637bd, 0x358637bd358637bd);
            v147 = u128(0x3f80000000000000, 0x0);
        } else {
            if ((v_fcmp_uge32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v145) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v148 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                v149 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                v150 = v124;
            } else {
                v151 = v_fmin_x86_32x4(v_fmax_x86_32x4(v145, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v152 = v151 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v153 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v152);
                v154 = v_fmul32x4(v151, v151);
                v155 = rsqrtps(v153);
                v156 = v_fmuladd32x4(v_fmul32x4(v154, v154), v_fmuladd32x4(v152, v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v152, v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v157 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v153) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v155, v155), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v155, v155), v153);
                v158 = v_select32x4(v151, v_fmuladd32x4(v_fneg32x4(v156), v157, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v156, v157));
                v159 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 7)), v_shuffle32x4(v142, v142, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v142, v142, 2, 0, 5, 7), v_shuffle32x4(v137, v137, 1, 2, 4, 7))), v124), 0, 0, 1, 2, 7);
                v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                v161 = v_fmul32x4(v158, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v142 = (v161 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v148 = v_fadd32x4(v161, v142);
                v149 = v_fmul32x4(v158, u128(0x3f0000003f000000, 0x3f0000003f000000));
                v150 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7))), v124, v124 ^ u128(0x8000000080000000, 0x8000000080000000));
            }
            v162 = v_ftosi_rtz32x4(v148);
            v163 = v_sitof32x4(v162);
            v164 = v_fmuladd32x4(v163, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v163, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v149));
            v165 = v_fmul32x4(v164, v164);
            v166 = v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v167 = v162 & local_3db8;
            v168 = v_fmuladd32x4(v_fmul32x4(v165, v164), v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v164);
            v169 = v_select32x4(v_eq32x4(v167, 0), v168, v166);
            v146 = v_select32x4(v_sub32x4(0, v167), v168, v166);
            v142 = v_eq32x4(v_sub32x4(v162, v_eq32x4(v142, v142)) & u128(0x200000002, 0x200000002), 0);
            v147 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v162 & u128(0x200000002, 0x200000002), 0), v169, v169 ^ u128(0x8000000080000000, 0x8000000080000000)), v150), v_select32x4(v142, v146, v146 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        }
        v170 = a1->f0x180_f32;
        v171 = (void *)a1->f0x178_64;
        if (v171 != NULL) {
            v170 = as_f32((uint32_t)VCALL(v171, 1)(v171, v170, v142, v146));
        }
        v172 = a1->f0x170_f32;
        v173 = f32_fma(v170, a1->f0x174_f32 - v172, v172);
        v174 = (uint128_t)as_u32(v173 * 0.5f);
        v175 = (uint128_t)as_u32(v173 * 0.31830987f);
        v176 = v_shuffle32x4(v175, v175, 0, 0, 0, 0);
        v177 = v_ftosi_rtz32x4(v_fadd32x4(v176, (v176 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v178 = v_sitof32x4(v177);
        v179 = v_fmuladd32x4(v178, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v178, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v174, v174, 0, 0, 0, 0)));
        v180 = v_fmul32x4(v179, v179);
        v181 = v_fmuladd32x4(v180, v_fmuladd32x4(v180, v_fmuladd32x4(v180, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v182 = v_fmuladd32x4(v_fmul32x4(v180, v179), v_fmuladd32x4(v180, v_fmuladd32x4(v180, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v179);
        v183 = v177 & local_3db8;
        v184 = v_select32x4(v_eq32x4(v183, 0), v182, v181);
        v185 = v_select32x4(v_sub32x4(0, v183), v182, v181);
        v186 = v_select32x4(v_eq32x4(v_sub32x4(v177, v_eq32x4(v184, v184)) & u128(0x200000002, 0x200000002), 0), v185, v185 ^ u128(0x8000000080000000, 0x8000000080000000));
        v187 = v_fmul32x4(v_select32x4(v_eq32x4(v177 & u128(0x200000002, 0x200000002), 0), v184, v184 ^ u128(0x8000000080000000, 0x8000000080000000)), v124);
        v188 = v147 ^ u128(0x8000000080000000, 0x8000000080000000);
        v189 = v_shuffle32x4(v188, v147, 0, 5, 2, 7);
        v190 = (uint32_t)v187;
        v191 = v_shuffle32x4(v188, v147, 4, 1, 2, 7);
        v192 = v_fmuladd32x4(v_shuffle32x4(v187, v187, 2, 2, 6, 6), v_shuffle32x4(v191, v191, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v187, v187, 1, 1, 5, 5), v_shuffle64x2(v147, v188, 1, 2), v_fmuladd32x4(v_shuffle32x4(v190, v190, 0, 0, 0, 0), v_shuffle32x4(v189, v189, 3, 2, 5, 4), v_fmul32x4(v147, v_shuffle32x4(v186, v186, 3, 3, 7, 7)))));
        v193 = v_shuffle32x4(v_fmul32x4(v192, v192), 0, 0, 1, 2, 7);
        v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
        v195 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v192, v192, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v196 = v195 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v197 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
        v198 = v_fmul32x4(v195, v195);
        v199 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v196);
        v200 = v_fmuladd32x4(v_fmul32x4(v198, v198), v_fmuladd32x4(v196, v_fmuladd32x4(v196, v_fmuladd32x4(v196, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v196, v_fmuladd32x4(v196, v_fmuladd32x4(v196, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v201 = rsqrtps(v199);
        v202 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v199) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v201, v201), v199), u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v201), v199);
        v203 = v_select32x4(v195, v_fmuladd32x4(v_fneg32x4(v200), v202, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v202, v200));
        v204 = rsqrtps(v197);
        local_3cb8 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v197) & v_fmul32x4(v192, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v204, v204), v197), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204));
        local_3ca8 = v_fadd32x4(v203, v203);
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3d00))->vf5(&local_3cb8, &local_3ca8);
        v205 = a1->f0x40_f32;
        if (!(0.0f >= v205)) {
            v206 = a1->f0x150_f32;
            if (v206 >= 0.0f) {
                v207 = a1->f0x154_f32;
                v208 = (uint128_t)as_u32(a1->f0x140_f32 - a1->f0x144_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v209 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)!(v207 <= 0.0f) & insert128(v208, as_u32(as_f32((uint32_t)v208) / v207), 0, 32)));
                if (!(v209 > 0.0f)) {
                    v210 = 1.0f;
                } else {
                    v210 = f32_min_x86(v205 / v209 + v206, 1.0f);
                }
                a1->f0x150_f32 = v210;
            }
        }
        v211 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3da8))->ctor_2(local_3c38, v211, 0);
        *(ptr_u *)local_3da8 = (void *)&g_14669b0e0;
        v212 = (void *)a1->f0x148_64;
        if (v212 == NULL) {
            v213 = a1->f0x150_f32;
        } else {
            v213 = as_f32((uint32_t)VCALL(v212, 1)(v212, local_3c38, v211, 0));
        }
        v214 = a1->f0x140_f32;
        v215 = (uint128_t)as_u32(f32_fma(v213, a1->f0x144_f32 - v214, v214));
        local_3d48 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
        sub_14212bed0(local_3da8, &local_3d48, 0);
        v216 = a1->f0x40_f32;
        if (!(0.0f >= v216)) {
            v217 = a1->f0x168_f32;
            if (v217 >= 0.0f) {
                v218 = a1->f0x16c_f32;
                v219 = (uint128_t)as_u32(a1->f0x158_f32 - a1->f0x15c_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v220 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)!(v218 <= 0.0f) & insert128(v219, as_u32(as_f32((uint32_t)v219) / v218), 0, 32)));
                if (!(v220 > 0.0f)) {
                    v221 = 1.0f;
                } else {
                    v221 = f32_min_x86(v216 / v220 + v217, 1.0f);
                }
                a1->f0x168_f32 = v221;
            }
        }
        v222 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 145);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3da8))->ctor_2(local_3c38, v222, 1);
        *(ptr_u *)local_3da8 = (void *)&g_14669b0e0;
        v223 = (void *)a1->f0x160_64;
        if (v223 == NULL) {
            v104 = a1->f0x168_f32;
        } else {
            v104 = as_f32((uint32_t)VCALL(v223, 1)(v223, local_3c38, v222, 1));
        }
        v105 = a1->f0x15c_f32;
        v106 = a1->f0x158_f32;
        v107 = (uint64_t)&local_3d48;
    }
    v224 = (uint128_t)as_u32(f32_fma(v104, v105 - v106, v106));
    *(uint128_t *)v107 = v_shuffle32x4(v224, v224, 0, 0, 0, 0);
    sub_14212bed0(local_3da8, ((void *)(v107)), 0);
    *(ptr_u *)local_3c38 = (void *)&g_146696f80;
    sub_144e2aa90(local_3c28);
    return;
}

void sub_14491b060(struct class_146697ce0 *a1, struct class_1466998a0 *a2, uint64_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_144e4df70_0 *v14;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[48];

    a2->vt->vf19(a2, &local_d8, 1);
    v1 = local_d8;
    a2->vt->vf17(a2, local_88);
    v2 = *(uint128_t *)&local_88[16];
    v3 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)&local_88[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
    a2->vt->vf17(a2, local_c8);
    v4 = *(uint128_t *)&local_c8[48];
    v5 = (uint32_t)v3;
    v6 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_c8, v4)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v6, v4, 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    local_e8 = v11;
    local_108 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    sub_14491b970(&local_e8, &local_f8, local_c8, &local_108);
    v12 = *(uint128_t *)local_c8;
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_88 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    v14 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144e4df00(v14, 0xc08e9b96, 1.0f);
    sub_144fe4690(v14, 0xe4fb9054, local_88);
    return;
}

void sub_14491b210(struct class_146697ce0 *a1, struct class_1466998a0 *a2)
{
    struct s_14491b210_32 *v1;
    float v2, v16, v40;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42;
    uint8_t v39;
    struct s_144e4df70_0 *v43;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;

    v1 = (struct s_14491b210_32 *)a1->f0x20_64;
    v2 = v1->f0x34_f32;
    v3 = (uint128_t)as_u32(v2 * -0.01111111f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (uint128_t)as_u32(v2 * -0.017453292f);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v7, v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v6 & u128(0x100000001, 0x100000001);
    v13 = v_select32x4(v_eq32x4(v12, 0), v10, v11);
    v14 = v_select32x4(v_sub32x4(0, v12), v10, v11);
    v15 = v_eq32x4(v13, v13);
    v16 = v1->f0x30_f32;
    v17 = (uint128_t)as_u32(v16 * 0.01111111f);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = (uint128_t)as_u32(v16 * 0.017453292f);
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v21 = v_sitof32x4(v20);
    v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
    v26 = v20 & u128(0x100000001, 0x100000001);
    v27 = v1->f0x38_32;
    v28 = v_select32x4(v_eq32x4(v26, 0), v25, v24);
    v29 = v_select32x4(v_sub32x4(0, v26), v25, v24);
    v30 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v6, v15) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000);
    v31 = v_fmul32x4(v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000);
    v32 = v_shuffle32x4(v30, v30, 2, 3, 4, 7);
    v33 = v_fsub32x4(v32, v31);
    v34 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v31, v32), 0, 1, 3), v33, 0, 2, 4, 5);
    v35 = v_fmul32x4(v34, v_select32x4(v_eq32x4(v_sub32x4(v20, v15) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v36 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), v34);
    v37 = v_shuffle32x4(v35, v35, 1, 0, 7, 7);
    v38 = v_fadd32x4(v37, v36);
    v39 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_e8))->ctor_2(a2, v39, 1);
    local_e8 = (uint64_t)&g_14669b000;
    sub_144e48af0(((struct s_14212dc80_1 *)(&local_e8)), &local_f8);
    local_108 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), local_f8), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v37, v36), v38, 0, 4, 1, 5), v_shuffle32x4(v33, v38, 0, 1, 5, 7), 2, 1, 4, 6));
    v40 = v1->f0x50_f32;
    v41 = insert128(0x3f800000, as_u32(1.0f - f32_min_x86(f32_max_x86((a1->f0x48_f32 - v40) / (v1->f0x54_f32 - v40), 0.0f), 1.0f)), 0, 32);
    if ((a1->f0x188_8 & 1) == 0) {
        v41 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v42 = insert128(v41, as_u32(as_f32((uint32_t)v41) * v1->f0x3c_f32), 0, 32);
    v43 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144fe4690(v43, 0x6e3662b4, &local_108);
    sub_144e4df00(v43, 0x8b257e32, v42);
    return;
}

int8_t sub_14491b5f0(struct class_146697ce0 *a1, struct class_1466998a0 *a2)
{
    struct s_14491b5f0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint8_t local_98[64];

    v1 = (struct s_14491b5f0_32 *)a1->f0x20_64;
    a2->vt->vf66(a2, &local_e8);
    v2 = (uint128_t)as_u32(v1->f0x84_f32 * 0.017453292f);
    v3 = v_fcmp_olt32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), local_e8);
    a2->vt->vf19(a2, &local_f8, 1);
    v4 = local_f8;
    a2->vt->vf17(a2, local_d8);
    v5 = *(uint128_t *)&local_d8[16];
    v6 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v5, v_shuffle32x4(v5, *(uint128_u *)&local_d8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v4);
    a2->vt->vf17(a2, local_98);
    v7 = *(uint128_t *)&local_98[48];
    v8 = (uint32_t)v6;
    v9 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)&local_98[16], v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_98, v7)));
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_shuffle32x4(v9, v7, 0, 1, 2, 7);
    v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v11));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7), 0, 1, 2, 7);
    v15 = v1->f0x88_32;
    local_108 = v14;
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    local_128 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    local_118 = v16;
    local_138 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    sub_141574310(&local_118, &local_128, local_d8, &local_108, ((uint64_t)(&local_138)));
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    local_148 = v_sub16x8(v17, v14);
    v18 = v_shuffle32x4(v_fsub32x4(v17, v14), local_148, 0, 1, 2, 7);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    v21 = v1->f0x8c_32;
    return ((v3 | (v_eq32x4(*(uint128_u *)local_d8, 0) ^ v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) | v_fcmp_olt32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 2, 2, 6, 6))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

int8_t sub_14491b820(struct class_146697ce0 *a1, struct class_1466998a0 *a2)
{
    struct s_14491b820_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_c8[12];
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = (struct s_14491b820_32 *)a1->f0x20_64;
    v2 = (uint128_t)as_u32(v1->f0x84_f32 * 0.017453292f);
    a2->vt->vf66(a2, &local_b8);
    a2->vt->vf22(a2, local_c8);
    v3 = *(uint32_u *)local_c8;
    v4 = *(uint32_u *)&local_c8[4];
    v5 = *(uint32_u *)&local_c8[8];
    a2->vt->vf17(a2, local_a8);
    v6 = *(uint128_u *)(((char *)((void *)a1)) + 72);
    v7 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_a8[16], v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)local_a8)));
    v8 = v_fmul32x4(v7, v7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = (uint32_t)v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)v1)) + 156), v6);
    v11 = (uint32_t)v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v1)) + 160), v6);
    return (((v_fcmp_olt32x4(local_b8, v_shuffle32x4(v2, v2, 0, 0, 0, 0)) & v_shuffle32x4(v10, v10, 0, 0, 0, 0) & v_fcmp_olt32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0x3e8000003e800000, 0x3e8000003e800000))) | v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

uint128_t sub_14491b970(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fadd32x4(v3, v3);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4), v3), v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rcpps(v9);
    v13 = v_shuffle32x4(v_fadd32x4(v1, v_fmuladd32x4(v6, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v9) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v3))), v1, 0, 1, 2, 7);
    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v13));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    v17 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    *(uint128_t *)a3 = v17;
    return v17;
}

void class_146697ce0::dtor()
{
    struct s_14491bab0_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v12;
    struct s_14491bab0_33 *v3;
    struct s_14491bab0_34 *v5;
    struct s_14491bab0_35 *v7;
    struct s_14491bab0_36 *v9;
    struct s_14491bab0_37 *v11;

    this->vt = ((struct class_146697ce0_vtbl *)((void *)&g_146697ce0));
    v1 = (struct s_14491bab0_32 *)this->f0x178_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_14491bab0_33 *)this->f0x160_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_14491bab0_34 *)this->f0x148_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_14491bab0_35 *)this->f0x130_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (struct s_14491bab0_36 *)this->f0x100_64;
    if (v9 != NULL) {
        v10 = v9->f0x8_32;
        v9->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    v11 = (struct s_14491bab0_37 *)this->f0xc0_64;
    if (v11 != NULL) {
        v12 = v11->f0x30_32;
        v11->f0x30_32 = v12 - 1;
        if (v12 == 1) {
            sub_144e3f350(v11);
            sub_144d9c130(((uint64_t)(v11)));
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}
