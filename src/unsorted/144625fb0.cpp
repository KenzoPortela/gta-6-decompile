#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144625fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140073030.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14012d480.h"
#include "unsorted/140178180.h"
#include "unsorted/14017df60.h"
#include "unsorted/14020c490.h"
#include "unsorted/140250850.h"
#include "unsorted/140266630.h"
#include "unsorted/140302820.h"
#include "unsorted/140329f40.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14062ec60.h"
#include "unsorted/140661a20.h"
#include "unsorted/1407f25c0.h"
#include "unsorted/14085fee0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140989c90.h"
#include "unsorted/140b9d1d0.h"
#include "unsorted/140b9e800.h"
#include "unsorted/140e7d7f0.h"
#include "unsorted/140f9db70.h"
#include "unsorted/1410eb010.h"
#include "unsorted/14112f8b0.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/1411c4ea0.h"
#include "unsorted/141223540.h"
#include "unsorted/1412dd070.h"
#include "unsorted/141326ec0.h"
#include "unsorted/14133cbe0.h"
#include "unsorted/1414fb130.h"
#include "unsorted/14154bd30.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/1417fb6b0.h"
#include "unsorted/14187e590.h"
#include "unsorted/141941d10.h"
#include "unsorted/141c97f30.h"
#include "unsorted/142106710.h"
#include "unsorted/142b808e0.h"
#include "unsorted/142cba260.h"
#include "unsorted/142d02850.h"
#include "unsorted/142d75890.h"
#include "unsorted/14461b510.h"
#include "unsorted/144621d10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f59270.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f982f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1452f70d0.h"
#include "unsorted/145357620.h"
#include "unsorted/145450f20.h"
#include "unsorted/145464d60.h"
#include "unsorted/14546c910.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456f3a10.h"

struct class_146654d00 *class_146654d00::ctor(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_146654d00_vtbl *)((void *)&g_146654d00));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0x6ac_64 = 0x4120000040f00000;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    this->f0x6a8_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 7.629627e-5f, 7.5f);
    this->f0x6b4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x6b8_32 = 0;
    }
    this->f0x6bc_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x13e;
    if ((*(uint8_t *)&g_14a955037 & 0x40) == 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x4000000000000000;
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x4000000000000000) == 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x4000000000000000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146654d00 *class_146654d00::vf4()
{
    struct s_1446260e0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146654d00 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_146654d00 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146654d00 *)(v8))->ctor_2(this);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_146654d00::vf165()
{
    uint64_t v1, v3;
    struct class_14665a240 *v2;
    uint32_t v4;

    v1 = sub_14098a4f0(((struct s_1400199d0_0 *)(this->f0x378_64)));
    if ((uint8_t)v1 == 0) {
        v2 = (struct class_14665a240 *)sub_1417e1060(0xffffffff, 0xffffffff);
        v3 = sub_144626d50(((struct class_1462e6510 *)(this->f0x10_64)), ((struct class_146659830 *)(v2)));
        v2->vt->vf0(v2, 1);
        v4 = v3;
    } else {
        v4 = (v1 & 0xffffffffffffff00) | 1;
    }
    return v4;
}

float class_146654d00::vf185()
{
    struct s_1446261e0_32 *v1;
    struct s_144fa0c80_0 *v2;
    float v3, v5;
    uint32_t v4;
    uint8_t local_28[16];

    v1 = (struct s_1446261e0_32 *)this->f0x10_64;
    if (this->f0x378_64 != 0) {
        v2 = (struct s_144fa0c80_0 *)sub_142b843e0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_144fa0c80(v2, local_28, v1, 0);
            sub_14042f410(((struct s_1400199d0_0 *)(this->f0x378_64)), 0xbdb95962, local_28);
        }
    }
    sub_1411b3730(v1->f0x9c_32, 100);
    v3 = this->f0x6a8_f32;
    if (!(v3 > 0.0f)) {
        v4 = as_u32(v3);
    } else {
        v5 = v3 - *(float_u *)&g_14abbef4c;
        this->f0x6a8_f32 = v5;
        v4 = as_u32(v5);
    }
    if (0.0f >= as_f32(v4)) {
        *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    }
    return as_f32(v4);
}

int32_t class_146654d00::vf186()
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v3, v5, v9, v10, v11;
    uint64_t v4, v6, v7, v8;
    uint32_t local_144;
    uint8_t local_140[216];

    v1 = (struct s_140004b40_0 *)sub_141223540(*(uint32_u *)(this->f0x10_64 + 156), 1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        local_144 = *(uint32_u *)&g_14abbef40;
        v3 = (uint32_t)sub_145450f20(v1, 3);
        if (v3 == 0) {
            sub_144626d20(v1);
            return 0;
        }
        v4 = v3 + 1;
        do {
            v5 = v4 - 2;
            *(uint8_t *)&local_140[32] = 0;
            *(ptr_u *)&local_140[40] = (void *)&g_146659790;
            *(uint16_u *)&local_140[48] = 0;
            *(uint32_u *)&local_140[68] = 0;
            *(uint128_u *)&local_140[52] = 0;
            *(uint32_u *)&local_140[72] = 0xffffffff;
            *(uint16_u *)&local_140[76] = 0;
            *(ptr_u *)&local_140[80] = (void *)&g_146659790;
            *(uint16_u *)&local_140[88] = 0;
            *(uint32_u *)&local_140[108] = 0;
            *(uint128_u *)&local_140[92] = 0;
            *(uint32_u *)&local_140[112] = 0xffffffff;
            *(uint16_u *)&local_140[116] = 0;
            *(ptr_u *)&local_140[120] = (void *)&g_146659790;
            *(uint16_u *)&local_140[128] = 0;
            *(uint32_u *)&local_140[148] = 0;
            *(uint128_u *)&local_140[132] = 0;
            *(uint32_u *)&local_140[152] = 0xffffffff;
            *(uint16_u *)&local_140[156] = 0;
            *(ptr_u *)&local_140[160] = (void *)&g_146659790;
            *(uint16_u *)&local_140[168] = 0;
            *(uint32_u *)&local_140[188] = 0;
            *(uint128_u *)&local_140[172] = 0;
            *(uint32_u *)&local_140[192] = 0xffffffff;
            *(uint16_u *)&local_140[196] = 0;
            *(ptr_u *)local_140 = (void *)&g_14665a240;
            *(uint32_u *)&local_140[208] = 0;
            if ((uint8_t)sub_1412dd620(v1, v5, ((struct class_14665a2d0 *)(local_140))) == 0) goto continue_b7;
            this->f0x6b4_32 = *(uint32_u *)&local_140[208];
            v6 = *(uint64_u *)&local_140[200];
            this->f0x6ac_64 = v6;
            v7 = *(uint64_u *)&g_146df5b88;
            v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            *(uint64_u *)&g_146df5b88 = v8;
            this->f0x6a8_f32 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (as_f32((uint32_t)v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 1, 1, 3, 3)) - as_f32((uint32_t)v6)) * 3.051851e-5f, as_f32((uint32_t)v6));
            v9 = this->f0x6b8_32;
            this->f0x6b8_32 = ((-(uint32_t)*(uint8_t *)&local_140[215] ^ v9) & 8) ^ ((-(uint32_t)*(uint8_t *)&local_140[214] ^ v9) & 4) ^ (((-(uint32_t)*(uint8_t *)&local_140[213] ^ v9) & 2) ^ ((v9 & 0xfffffffe) | *(uint8_t *)&local_140[212]));
            v10 = *(uint32_u *)&local_140[20];
            if (v10 == -1 || v10 + *(uint32_u *)&local_140[36] < local_144) {
                sub_1417fb6b0(v1, 3, v5);
            }
        continue_b7:
            v11 = (uint32_t)v4 - 1;
            v4 = v11;
        } while (v11 > 1);
        sub_144626d20(v1);
        v2 = 0;
    }
    return v2;
}

int32_t class_146654d00::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144626b00(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_1446266b0(this);
            }
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144626620(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446265a0(this);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_1446265a0(struct class_146654d00 *a1)
{
    struct s_140b9f420_0 *v1;

    v1 = (struct s_140b9f420_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(*(uint32_u *)(a1->f0x10_64 + 156)))) + 48))), 0);
    sub_140b9f420(v1, 0, 0.0, 0, 0, 0);
    sub_141c97f30(v1, 0, 0.0, 0, 0, 0, 0);
    sub_1408e2260(((char *)((void *)a1)) + 808, ((void *)(&g_14665949c))); return;
}

int32_t sub_144626620(struct class_146654d00 *a1)
{
    struct s_144626620_32 *v1;
    void *v2;

    v1 = (struct s_144626620_32 *)a1->f0x378_64;
    v2 = ((char *)((void *)a1)) + 808;
    if (v1 == NULL) {
        if ((uint8_t)sub_1402130b0(v2) != 0) {
            sub_1402104d0(((struct class_146657060 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(&g_14665949c)), 0);
        }
        v1 = (struct s_144626620_32 *)a1->f0x378_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    if ((v1->f0x22c_8 & 2) != 0) {
        return 0;
    }
    if (a1->f0x370_64 == 0) {
        return 1;
    }
    sub_140210500(((struct class_146657060 *)(v2)));
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
    return 0;
}

void sub_1446266b0(struct class_146654d00 *a1)
{
    struct s_1446266b0_32 *v1;
    uint32_t v2, v6, v25, v30, v31;
    struct s_142d8cee0_0 *v3;
    struct s_1446266b0_33 *v4;
    uint16_t v5, v13, v16, v20, v23;
    struct class_1466598c0 *v7;
    uint128_t v8, v9, v17, v18;
    uint64_t v10, v12, v19, v24, v27, v28;
    struct s_1446266b0_34 *v11, *v21, *v26;
    void *v14, *v22, *v29;
    struct s_1446266b0_35 *v15;
    struct s_144fa0c80_0 *v32;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (struct s_1446266b0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_142d8cee0_0 *)sub_1450f21c0(v2);
    v4 = (struct s_1446266b0_33 *)sub_1414fcd90(v2);
    v5 = v4->f0x28_16;
    if (v5 == 0xffff) {
        v6 = v2;
        v7 = NULL;
    } else {
        v8 = *(uint128_t *)v4;
        v9 = *(uint128_t *)(((char *)((void *)v4)) + 16);
        v10 = v4->f0x20_64;
        *(uint16_u *)&local_88[14] = v4->f0x2e_16;
        *(uint32_u *)&local_88[10] = v4->f0x2a_32;
        *(uint64_u *)local_88 = v10;
        *(uint16_u *)&local_88[8] = v5;
        VCALL(v1, 33)(v1, &local_98, local_88, v10);
        sub_140302820(&local_8c, local_98);
        if ((uint8_t)sub_142d8cee0(v3, local_8c) == 0) {
            v7 = (struct class_1466598c0 *)sub_144f97130(40);
            *(v256_u *)v7 = v256(0, 0, 0, 0);
            v7->f0x20_64 = 0;
            ((struct class_1466950a0 *)((struct class_1466950a0 *)v7))->ctor();
            v7->vt = ((struct class_1466598c0_vtbl *)((void *)&g_1466598c0));
            v7->f0x18_64 = 0;
            v7->f0x20_32 = 0;
            v11 = (struct s_1446266b0_34 *)sub_144d9c140(16, 768);
            if (v11 != NULL) {
                v11->f0x20_64 = 0xffffffff00000000;
                v11->f0x50_64 = 0xffffffff00000000;
                v11->f0x80_64 = 0xffffffff00000000;
                v11->f0xb0_64 = 0xffffffff00000000;
                v11->f0xe0_64 = 0xffffffff00000000;
                v11->f0x110_64 = 0xffffffff00000000;
                v11->f0x140_64 = 0xffffffff00000000;
                v11->f0x170_64 = 0xffffffff00000000;
                v11->f0x1a0_64 = 0xffffffff00000000;
                v11->f0x1d0_64 = 0xffffffff00000000;
                v11->f0x200_64 = 0xffffffff00000000;
                v11->f0x230_64 = 0xffffffff00000000;
                v11->f0x260_64 = 0xffffffff00000000;
                v11->f0x290_64 = 0xffffffff00000000;
                v11->f0x2c0_64 = 0xffffffff00000000;
                v11->f0x2f0_64 = 0xffffffff00000000;
            }
            v7->f0x22_16 = 16;
            v7->f0x18_64 = (uint64_t)v11;
            v12 = local_98;
            v13 = v7->f0x20_16;
            v7->f0x20_16 = v13 + 1;
            v14 = ((char *)((void *)v11)) + ((uint32_t)((uint64_t)v13 * 3) << 4);
            *(uint64_u *)(((char *)(v14)) + 32) = v12;
            *(uint128_t *)v14 = v8;
            *(uint128_t *)(((char *)(v14)) + 16) = v9;
        } else {
            v7 = NULL;
        }
        v6 = v1->f0x9c_32;
    }
    v15 = (struct s_1446266b0_35 *)sub_14133cbe0(v6);
    v16 = v15->f0x28_16;
    if (v16 != 0xffff) {
        v17 = *(uint128_t *)v15;
        v18 = *(uint128_t *)(((char *)((void *)v15)) + 16);
        v19 = v15->f0x20_64;
        *(uint16_u *)&local_88[14] = v15->f0x2e_16;
        *(uint32_u *)&local_88[10] = v15->f0x2a_32;
        *(uint64_u *)local_88 = v19;
        *(uint16_u *)&local_88[8] = v16;
        VCALL(v1, 33)(v1, &local_98, local_88, v19);
        sub_140302820(&local_90, local_98);
        if ((uint8_t)sub_142d8cee0(v3, local_90) == 0) {
            if (v7 == NULL) {
                v7 = (struct class_1466598c0 *)sub_144f97130(40);
                *(v256_u *)v7 = v256(0, 0, 0, 0);
                v7->f0x20_64 = 0;
                ((struct class_1466950a0 *)((struct class_1466950a0 *)v7))->ctor();
                v7->vt = ((struct class_1466598c0_vtbl *)((void *)&g_1466598c0));
                v7->f0x18_64 = 0;
                v7->f0x20_32 = 0;
                v20 = 0;
                v21 = NULL;
                v22 = ((char *)((void *)v7)) + 32;
            } else {
                v21 = (struct s_1446266b0_34 *)v7->f0x18_64;
                v23 = v7->f0x20_16;
                if (v23 != v7->f0x22_16) {
                    v24 = v23;
                    v22 = ((char *)((void *)v7)) + 32;
                    goto L_b19;
                }
                v20 = v23;
                v22 = ((char *)((void *)v7)) + 32;
            }
            v25 = (uint64_t)v20 + 16;
            v26 = (struct s_1446266b0_34 *)sub_144d9c140(16, v25 * 48);
            v27 = (uint64_t)((uint32_t)v20 << 4) * 3;
            memcpy(v26, v21, v27);
            v28 = v27 + (uint64_t)v26;
            if (v26 != NULL) {
                *(uint64_u *)(v28 + 32) = 0xffffffff00000000;
            }
            *(uint64_u *)(v28 + 80) = 0xffffffff00000000;
            *(uint64_u *)(v28 + 128) = 0xffffffff00000000;
            *(uint64_u *)(v28 + 176) = 0xffffffff00000000;
            *(uint64_u *)(v28 + 224) = 0xffffffff00000000;
            *(uint64_u *)(v28 + 272) = 0xffffffff00000000;
            *(uint64_u *)(v28 + 320) = 0xffffffff00000000;
            *(uint64_u *)(v28 + 368) = 0xffffffff00000000;
            *(uint64_u *)(v28 + 416) = 0xffffffff00000000;
            *(uint64_u *)(v28 + 464) = 0xffffffff00000000;
            *(uint64_u *)(v28 + 512) = 0xffffffff00000000;
            *(uint64_u *)(v28 + 560) = 0xffffffff00000000;
            *(uint64_u *)(v28 + 608) = 0xffffffff00000000;
            *(uint64_u *)(v28 + 656) = 0xffffffff00000000;
            *(uint64_u *)(v28 + 704) = 0xffffffff00000000;
            *(uint64_u *)(v28 + 752) = 0xffffffff00000000;
            if (v21 != NULL) {
                sub_144d9c130(((uint64_t)(v21)));
            }
            v7->f0x22_16 = v25;
            v7->f0x18_64 = (uint64_t)v26;
            v24 = *(uint16_u *)v22;
            v21 = v26;
        L_b19:
            *(uint16_u *)v22 = v24 + 1;
            v29 = ((char *)((void *)v21)) + ((uint32_t)((uint64_t)(uint16_t)v24 * 3) << 4);
            *(uint64_u *)(((char *)(v29)) + 32) = local_98;
            *(uint128_t *)v29 = v17;
            *(uint128_t *)(((char *)(v29)) + 16) = v18;
        }
    }
    if (v7 != NULL) {
        sub_1411b3710(((struct s_1400199d0_0 *)(a1->f0x378_64)), 0x22d7ffa3, ((struct class_14667eb80 *)(v7)));
        v30 = v7->f0x10_32;
        v7->f0x10_32 = v30 - 1;
        if (v30 == 1) {
            v7->vt->vf0_deleting_dtor(v7, 1);
        }
    }
    sub_144626bd0(local_88, v1, a1->f0x6b4_32, 0);
    v31 = *(uint32_u *)local_88;
    if (v31 != 0) {
        sub_140210950(((struct s_1400199d0_0 *)(a1->f0x378_64)), 0x366a6b95, v31);
    }
    v32 = (struct s_144fa0c80_0 *)sub_142b843e0(v1->f0x9c_32);
    if (v32 != NULL) {
        sub_144fa0c80(v32, local_78, v1, 0);
        sub_14042f410(((struct s_1400199d0_0 *)(a1->f0x378_64)), 0xbdb95962, local_78);
    }
    return;
}

void sub_144626b00(struct class_146654d00 *a1)
{
    float v1, v3;
    uint64_t v2, v4;
    uint32_t local_14;

    if (0.0f >= a1->f0x6a8_f32) {
        sub_144626bd0(&local_14, ((void *)(a1->f0x10_64)), a1->f0x6b4_32, 1);
        sub_140210950(((struct s_1400199d0_0 *)(a1->f0x378_64)), 0x8e1a0d93, local_14);
        v1 = a1->f0x6ac_f32;
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (a1->f0x6b0_f32 - v1) * 3.051851e-5f;
        v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        a1->f0x6a8_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v3, v1);
    }
    sub_14112fcd0(((struct s_1400199d0_0 *)(a1->f0x378_64)), 0x67d26872, a1->f0x6b8_32);
    a1->f0x6bc_32 = a1->f0x6bc_32 + 1;
    return;
}

void sub_144626bd0(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_144626bd0_32 *v1;
    struct s_144626bd0_33 *v2;
    uint32_t v3;
    void *v4;
    struct s_144626bd0_34 *v5;
    uint64_t v6;
    uint32_t local_1ec;
    uint8_t local_1e8[128];
    uint8_t local_140[258];

    v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_149e39e08));
    *(uint32_u *)a1 = 0;
    v2 = (struct s_144626bd0_33 *)sub_140252580(((void *)(v1->f0x10_64)), v1->f0x18_16, a3);
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    local_1ec = 0xffffffff;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_140[112] = 0;
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_1e8))->ctor(((struct s_1453576a0_0 *)(local_140)));
    sub_144ed0120(local_140, 0, a2);
    sub_1456f3d70(((struct s_140b9e800_0 *)(local_140)), v2, a4, 0, ((uint64_t)(&local_1ec)));
    v3 = local_1ec;
    if ((int32_t)v3 >= 0 && v3 < v2->f0x10_16) {
        v4 = *(ptr_u *)(v2->f0x8_64 + ((int64_t)(int32_t)v3 << 3));
        if (v4 != NULL) {
            v5 = (struct s_144626bd0_34 *)sub_142d02bb0(v4, a4, ((struct s_140b9e800_0 *)(local_140)));
            if (v5 != NULL) {
                *(uint32_u *)a1 = v5->f0x20_32;
            }
        }
    }
    *(ptr_u *)local_1e8 = (void *)&g_146713e68;
    *(uint32_u *)&local_1e8[116] = 0;
    v6 = *(uint64_u *)&local_1e8[120];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return;
}

void sub_144626d20(struct s_140004b40_0 *a1)
{
    sub_140004b40(a1);
    sub_1412dd410(a1, 3);
    sub_144d9dab0(a1); return;
}

int32_t sub_144626d50(struct s_144626d50_0 *a1, struct s_144626d50_1 *a2)
{
    uint64_t r15;
    uint64_t r12;
    uint64_t v1, v5, v6, v8, v15, v17, v18, v19, v22, v25, v27, v29, v31, v34, v39, v40, v41, v44, v54,
        v62, v63;
    uint32_t v2, v3, v7, v9, v51, v52, v53, v57, v58, v59, v61, v65, v66, v69, v74, v75, v76, v77;
    struct s_144626d50_32 *v4;
    struct s_144626d50_33 *v10;
    struct s_144626d50_34 *v11;
    struct s_144e40a00_0 *v12;
    struct s_144626d50_35 *v13;
    uint16_t v14, v28, v38, v46;
    uint8_t v16, v50, v68;
    struct class_14651c7e0 *v20, *v23, *v26, *v30, *v32, *v35, *v36;
    struct s_144626d50_36 *v21;
    struct s_144626d50_38 *v24, *v33;
    struct s_144626d50_48 *v37;
    struct class_14651c7e0 *v42, *v48;
    struct s_144626d50_49 *v43;
    struct s_144626d50_51 *v45, *v47;
    void *v49;
    struct s_144626d50_39 *v55;
    struct s_144626d50_40 *v56;
    struct s_144626d50_41 *v60;
    struct s_144626d50_42 *v64;
    struct s_144626d50_43 *v67;
    struct s_144626d50_53 *v70;
    struct s_144626d50_45 *v71;
    struct s_144626d50_47 *v72;
    struct s_144626d50_46 *v73;
    struct s_144626d50_52 *v78;
    uint64_t local_50;
    uint8_t local_48[16];

    if ((uint32_t)VCALL(a2, 1)(a2)   == 18) {
        return 0;
    }
    v1 = sub_144627680(a1, a2);
    v2 = (r15 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_140329f40(((struct s_1400016d0_33 *)(a1)), 0xe4401c70) != 0) {
        return v2;
    }
    if ((uint8_t)sub_140329f40(((struct s_1400016d0_33 *)(a1)), 0x10b07abf) != 0) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_144626d50_32 *)sub_144f12500(v3);
    if ((v4->f0x210_8 & 1) != 0) {
        v5 = (r12 & 0xffffffffffffff00) | 1;
    } else {
        v5 = (r12 & 0xffffffffffffff00) | ((v4->f0x208_8 & 0x20) >> 5);
    }
    v6 = sub_144ef6280(v3);
    v7 = (uint32_t)VCALL(a2, 1)(a2);
    if (v7 > 17) {
        return 0;
    }
    switch ((uint64_t)v7) {
    case 0:
        v8 = sub_142106710(a1->f0x9c_32);
        if ((uint8_t)v8 != 0) {
            return v2;
        }
        break;
    case 1:
        v8 = sub_1446277d0(a1->f0x9c_32);
        if ((uint8_t)v8 != 0) {
            return v2;
        }
        break;
    case 2: case 4: case 14: case 16:
        break;
    case 3:
        v9 = a1->f0x9c_32;
        if ((uint8_t)sub_144e23920(v9) == 0) {
            return 0;
        }
        v10 = (struct s_144626d50_33 *)sub_1450f21c0(v9);
        v11 = (struct s_144626d50_34 *)sub_144dd1230(v9);
        v12 = (struct s_144e40a00_0 *)sub_1450bb780(v9);
        v13 = (struct s_144626d50_35 *)sub_1414fcd90(v9);
        v14 = v13->f0x28_16;
        if (v14 == 0xffff) {
            v15 = v9;
            v16 = 0;
        } else {
            v17 = v13->f0x20_64;
            *(uint16_u *)&local_48[14] = v13->f0x2e_16;
            *(uint32_u *)&local_48[10] = v13->f0x2a_32;
            *(uint64_u *)local_48 = v17;
            *(uint16_u *)&local_48[8] = v14;
            VCALL(a1, 33)(a1, &local_50, local_48, v17);
            v5 = local_50;
            v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
            if (*(uint16_u *)(v18 + 8) != (uint16_t)(v5 >> 16)) {
                v19 = 0;
                v20 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v16 = (uint8_t)v20->vt->vf13(v20, v19, 0x9f385242);
                v15 = a1->f0x9c_32;
            } else {
                v21 = ((struct s_144626d50_36 *)(*(ptr_u *)v18));
                if (v21 == NULL) {
                    v22 = 0;
                    v23 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v16 = (uint8_t)v23->vt->vf13(v23, v22, 0x9f385242);
                    v15 = a1->f0x9c_32;
                } else {
                    v24 = ((struct s_144626d50_38 *)(*(ptr_u *)(v21->f0x8_64 + 32)));
                    if (v24 == NULL) {
                        v25 = 0;
                        v26 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        v16 = (uint8_t)v26->vt->vf13(v26, v25, 0x9f385242);
                        v15 = a1->f0x9c_32;
                    } else {
                        if ((uint16_t)(v5 >> 32) == 0xfffe) {
                            v5 = v5 >> 48;
                            VCALL(v24, 9)(v24, (uint32_t)v5 != 0xffff ? (uint32_t)v5 : 0,   &v27);
                        } else if (v24->f0x10_8 != 6) {
                            v5 = v5 >> 48;
                            VCALL(v24, 9)(v24, (uint32_t)v5 != 0xffff ? (uint32_t)v5 : 0,   &v27);
                        } else {
                            v28 = (uint16_t)sub_1403dc2f0(v21, v5 >> 32);
                            if (v28 == 0xffff) {
                                v29 = 0;
                                v30 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                v16 = (uint8_t)v30->vt->vf13(v30, v29, 0x9f385242);
                                v15 = a1->f0x9c_32;
                                goto L_b104;
                            }
                            if (v28 >= v24->f0x9a_16) {
                                v31 = 0;
                                v32 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                v16 = (uint8_t)v32->vt->vf13(v32, v31, 0x9f385242);
                                v15 = a1->f0x9c_32;
                                goto L_b104;
                            }
                            v33 = ((struct s_144626d50_38 *)(*(ptr_u *)(v24->f0x70_64 + ((uint64_t)v28 << 3))));
                            if (v33 == NULL) {
                                v34 = 0;
                                v35 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                v16 = (uint8_t)v35->vt->vf13(v35, v34, 0x9f385242);
                                v15 = a1->f0x9c_32;
                                goto L_b104;
                            }
                            v5 = v5 >> 48;
                            VCALL(v33, 9)(v33, (uint32_t)v5 != 0xffff ? (uint32_t)v5 : 0,   &v27);
                        }
                        v36 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        v16 = (uint8_t)v36->vt->vf13(v36, v27, 0x9f385242);
                        v15 = a1->f0x9c_32;
                    }
                }
            }
        }
    L_b104:
        v37 = (struct s_144626d50_48 *)sub_14133cbe0((uint32_t)v15);
        v38 = v37->f0x28_16;
        if (v38 != 0xffff) {
            v39 = v37->f0x20_64;
            *(uint16_u *)&local_48[14] = v37->f0x2e_16;
            *(uint32_u *)&local_48[10] = v37->f0x2a_32;
            *(uint64_u *)local_48 = v39;
            *(uint16_u *)&local_48[8] = v38;
            VCALL(a1, 33)(a1, &local_50, local_48, v39);
            v15 = local_50;
            v40 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
            if (*(uint16_u *)(v40 + 8) != (uint16_t)(v15 >> 16)) {
                v41 = 0;
                v42 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v16 = v16 | (uint8_t)v42->vt->vf13(v42, v41, 0x9f385242);
            } else {
                v43 = ((struct s_144626d50_49 *)(*(ptr_u *)v40));
                if (v43 == NULL) {
                    v44 = 0;
                } else {
                    v45 = ((struct s_144626d50_51 *)(*(ptr_u *)(v43->f0x8_64 + 32)));
                    if (v45 == NULL) {
                        v44 = 0;
                    } else if ((uint16_t)(v15 >> 32) == 0xfffe) {
                        v15 = v15 >> 48;
                        VCALL(v45, 9)(v45, (uint32_t)v15 != 0xffff ? (uint32_t)v15 : 0,   &v44);
                    } else if (v45->f0x10_8 != 6) {
                        v15 = v15 >> 48;
                        VCALL(v45, 9)(v45, (uint32_t)v15 != 0xffff ? (uint32_t)v15 : 0,   &v44);
                    } else {
                        v46 = (uint16_t)sub_1403dc2f0(v43, v15 >> 32);
                        if (v46 == 0xffff) {
                            v44 = 0;
                        } else if (v46 >= v45->f0x9a_16) {
                            v44 = 0;
                        } else {
                            v47 = ((struct s_144626d50_51 *)(*(ptr_u *)(v45->f0x70_64 + ((uint64_t)v46 << 3))));
                            if (v47 == NULL) {
                                v44 = 0;
                            } else {
                                v15 = v15 >> 48;
                                VCALL(v47, 9)(v47, (uint32_t)v15 != 0xffff ? (uint32_t)v15 : 0,   &v44);
                            }
                        }
                    }
                }
                v48 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v16 = v16 | (uint8_t)v48->vt->vf13(v48, v44, 0x9f385242);
            }
        }
        v49 = (void *)v10->f0x30_64;
        if (v49 == NULL) {
            v50 = 0;
        } else if (*(uint8_t *)(((char *)(v49)) + 8) != 0) {
            v50 = 1;
        } else {
            v50 = *(uint8_t *)(((char *)(v49)) + 9);
        }
        v2 = (v15 & 0xffffffffffffff00) | 1;
        if ((v10->f0x10_8 & 0x18) != 0 || (v11 != NULL && (v11->f0x10_8 & 1) != 0)) {
            return v2;
        }
        sub_144e40a00(v12, local_48);
        if (((v16 | v50 | (*(float_u *)&g_149e408ac >= *(float_u *)&local_48[8])) & 1) != 0) {
            return v2;
        }
        break;
    case 5:
        if ((v4->f0x210_8 & 2) != 0) goto L_b134;
        if ((v4->f0x209_8 & 2) != 0) goto L_b134;
        break;
    case 9:
        v51 = a2->f0x118_32;
        v52 = a2->f0x11c_32;
        if ((uint32_t)sub_1452f70d0(v51, v52, 0, 0) != 12) {
            if (v6 != 0 && (*(int8_t *)(v6 + 17) < 0 || *(int8_t *)(v6 + 157) < 0)) goto L_b134;
            if ((v4->f0x207_8 & 2) != 0) goto L_b134;
            if ((uint32_t)sub_1452f70d0(v51, v52, 0, 0) == 5 && ((v4->f0x211_8 & 4) != 0 || (v4->f0x208_8 & 2) != 0)) goto L_b134;
            if ((uint32_t)sub_1452f70d0(v51, v52, 0, 0) != 16) break;
            if ((v4->f0x211_8 & 0x10) != 0) goto L_b134;
            if ((v4->f0x208_8 & 8) == 0) break;
            goto L_b134;
        }
    case 6:
        if (v6 != 0) {
            if ((*(uint8_t *)(v6 + 18) & 4) != 0 || (*(uint8_t *)(v6 + 158) & 4) != 0) goto L_b134;
        }
        if ((v4->f0x207_8 & 0x10) != 0) goto L_b134;
        break;
    case 7:
        if (v6 != 0) {
            if ((*(uint8_t *)(v6 + 18) & 2) != 0 || (*(uint8_t *)(v6 + 158) & 2) != 0) goto L_b134;
        }
        if ((v4->f0x207_8 & 8) != 0) goto L_b134;
        break;
    case 8:
        if ((int8_t)v4->f0x210_8 < 0) goto L_b134;
        if ((v4->f0x208_8 & 1) != 0) goto L_b134;
        break;
    case 10:
        v53 = a2->f0xf8_32;
        v54 = (uint64_t)v53 & 0x1ffff;
        if (v54 != 0x1ffff) {
            v55 = ((struct s_141326f10_52 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3))));
            if (v55 == NULL) {
                v56 = NULL;
            } else {
                v57 = v55->f0x30_32;
                v58 = *(uint32_u *)(v55->f0x28_64 + (v54 << 2));
                v56 = (struct s_144626d50_40 *)((((v53 >> 22) ^ ((v58 >> 17) & 0x3ff)) | ((v58 & v57) ^ v57)) == 0 ? v55->f0x8_32 * (uint32_t)v54 + v55->f0x0_64 : 0);
            }
        } else {
            v56 = NULL;
        }
        v59 = a1->f0x9c_32;
        v60 = (struct s_144626d50_41 *)sub_1450f21c0(v59);
        if (v60 != NULL) {
            if (v60->f0x544_f32 > 0.0f) {
                v61 = v60->f0x4f4_32;
                v62 = (uint64_t)v61 & 0x1ffff;
                if (v62 == 0x1ffff) {
                    v63 = 0;
                } else {
                    v64 = ((struct s_144626d50_42 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3))));
                    if (v64 == NULL) {
                        v63 = 0;
                    } else {
                        v65 = v64->f0x30_32;
                        v66 = *(uint32_u *)(v64->f0x28_64 + (v62 << 2));
                        v63 = (((v61 >> 22) ^ ((v66 >> 17) & 0x3ff)) | ((v66 & v65) ^ v65)) == 0 ? v64->f0x8_32 * (uint32_t)v62 + v64->f0x0_64 : 0;
                    }
                }
                if (v56 != NULL && (uint64_t)v56 != v63) goto L_b88;
                return v2;
            }
        }
        if (v56 == NULL) break;
    L_b88:
        v67 = (struct s_144626d50_43 *)sub_144eda700(v59);
        if (v67 != NULL && v67->f0x5f0_64 == (uint64_t)v56) {
            return v2;
        }
        v68 = v56->f0x30_8;
        if (v68 == 2) goto L_b9;
        if (v68 == 4) {
            if ((uint8_t)sub_140266630(v56) == 0) {
                if ((v4->f0x210_8 & 0x40) != 0) goto L_b134;
                if ((int32_t)v4->f0x204_32 <= -1) goto L_b134;
            }
        } else {
            if (v68 != 3) {
                return 0;
            }
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v56->f0x20_64 + 612)) == 0) {
                if ((v6 != 0 && (*(int8_t *)(v6 + 30) < 0 || *(int8_t *)(v6 + 170) < 0)) || (v4->f0x209_8 & 8) != 0) goto L_b134;
            } else {
                if ((v6 != 0 && ((*(uint8_t *)(v6 + 40) & 4) != 0 || (*(uint8_t *)(v6 + 180) & 4) != 0)) || (v4->f0x217_8 & 0x20) != 0) goto L_b134;
                v69 = v56->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v69) == 0) {
                    v70 = (struct s_144626d50_53 *)sub_1450f21c0(v69);
                    if (v70 == NULL) {
                        return 0;
                    }
                    if ((uint8_t)sub_144ead4e0(v70->f0x8_64, ((void *)(v70->f0x28_64))) != 0) {
                        if ((v4->f0x210_8 & 8) != 0) goto L_b134;
                        if ((v4->f0x209_8 & 1) != 0) goto L_b134;
                    }
                } else {
                    v71 = (struct s_144626d50_45 *)sub_144da6540(v69);
                    if (v71 == NULL) {
                        v72 = (struct s_144626d50_47 *)sub_1450f21c0(v69);
                    } else {
                        v73 = (struct s_144626d50_46 *)v71->f0x1080_64;
                        v72 = (struct s_144626d50_47 *)sub_1450f21c0(v69);
                        if (v73 != NULL) {
                            if ((v73->f0x19_8 & 8) != 0) goto L_b134;
                        }
                    }
                    v74 = v4->f0x210_32;
                    if ((v74 >> 8) & 1) goto L_b134;
                    v75 = v4->f0x208_32;
                    if (((uint8_t)v75 & 0x40) != 0) goto L_b134;
                    if (v72 != NULL) {
                        if ((uint8_t)sub_144ead4e0(v72->f0x8_64, ((void *)(v72->f0x28_64))) != 0) {
                            if (((v75 & 0x80) | (v74 & 0x200)) != 0) goto L_b134;
                        }
                    }
                }
            }
        }
        break;
    case 11: case 12:
        goto L_b9;
    case 13:
        if ((v4->f0x200_8 & 0x20) != 0) goto L_b134;
        if ((v4->f0x208_8 & 4) != 0) goto L_b134;
        break;
    case 15:
        if ((v4->f0x210_8 & 0x10) != 0 || (v4->f0x208_8 & 0x10) != 0) goto L_b134;
        v76 = a1->f0x9c_32;
        if ((uint8_t)sub_1446277a0(v76) != 0) {
            v77 = v76;
            goto L_b135;
        }
        break;
    case 17:
        if ((v6 != 0 && ((*(uint8_t *)(v6 + 18) & 1) != 0 || (*(uint8_t *)(v6 + 158) & 1) != 0)) || (v4->f0x207_8 & 0x40) != 0) goto L_b134;
        if ((uint32_t)sub_1452f70d0(a2->f0x108_32, a2->f0x10c_32, 0, 0) == 15) {
            if ((v4->f0x211_8 & 8) != 0) goto L_b134;
            if ((v4->f0x209_8 & 4) != 0) goto L_b134;
        }
        break;
    default:
        __unreachable();
    }
    return 0;
L_b9:
    if (v6 != 0) {
        if ((*(uint8_t *)(v6 + 17) & 0x40) != 0 || (*(uint8_t *)(v6 + 157) & 0x40) != 0) goto L_b134;
    }
    if ((v4->f0x207_8 & 4) == 0) {
        return 0;
    }
L_b134:
    v77 = a1->f0x9c_32;
L_b135:
    v78 = (struct s_144626d50_52 *)sub_144db7b80(v77);
    if ((uint8_t)v5 != 0) {
        return v2;
    }
    if ((uint8_t)sub_144db7b20(v77) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb1320(v77) != 0) {
        return 0;
    }
    if (v78 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_1401781c0(v78->f0x14_32) != 0) {
        return 0;
    }
    return v2;
}

int8_t sub_144627680(struct s_144627680_0 *a1, struct s_144627680_1 *a2)
{
    uint32_t v1, v5, v6, v10;
    struct s_144627680_32 *v2;
    bool v3;
    uint64_t v4, v7, v9;
    struct s_14154c5b0_0 *v8;
    uint8_t v11;
    uint32_t local_24;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144627680_32 *)sub_1450f21c0(v1);
    v3 = a2 == NULL;
    if (!v3 && (a2->f0x20_8 & 2) != 0) {
        return 0;
    }
    if ((a1->f0xed_8 & 1) != 0) {
        if ((uint8_t)sub_144dd11b0(v1) != 0) {
            if ((*(uint8_t *)(((char *)(sub_1450ed6c0(v1))) + 336) & 1) != 0) {
                v4 = sub_1411c4f30(((struct s_1400016d0_33 *)(a1)));
                if (v2 != NULL && v4 != 0 && (v2->f0x10_8 & 4) != 0) {
                    return 0;
                }
            }
        }
    }
    if (v3) {
        v5 = v1;
    } else {
        v6 = (uint32_t)VCALL(a2, 1)(a2);
        if (v6 <= 12 && ((uint32_t)6146 >> (v6 & 0x1f)) & 1) {
            return 0;
        }
        v5 = a1->f0x9c_32;
    }
    if (sub_144dd7540(v5) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145464d60(v5) == 0) {
        return 0;
    }
    v7 = sub_1407f25c0(v5);
    v8 = (struct s_14154c5b0_0 *)sub_144f59270(v2);
    sub_14154c5a0(&local_24);
    v9 = ((uint64_t)(sub_14154c5b0(v8, local_24)));
    v10 = v2->f0x10_32;
    if ((uint8_t)v7 == 0 || v9 == 0) {
        v11 = 0;
    } else {
        v11 = !((v10 >> 18) & 1);
    }
    return ~v11 & (uint8_t)((v10 >> 17) & 1);
}

int32_t sub_1446277a0(uint32_t a1)
{
    struct s_1446277a0_32 *v1, *v2;

    v1 = (struct s_1446277a0_32 *)sub_14062ec60(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1446277a0_32 *)sub_144f982f0(v1->f0x1a8_32);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int8_t sub_1446277d0(uint32_t a1)
{
    struct s_1446277d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1446277d0_32 *)sub_14062ec60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef40 - v1->f0x1b8_32 < v1->f0x1bc_32;
    }
    return v2;
}

struct class_146654d00 *class_146654d00::ctor_2(struct class_146654d00 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_146654d00_vtbl *)((void *)&g_146654d00));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0x6ac_64 = 0x4120000040f00000;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    this->f0x6a8_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 7.629627e-5f, 7.5f);
    this->f0x6b4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x6b8_32 = 0;
    }
    this->f0x6bc_32 = a2->f0x6bc_32;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x13e;
    if ((*(uint8_t *)&g_14a955037 & 0x40) == 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x4000000000000000;
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x4000000000000000) == 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x4000000000000000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
