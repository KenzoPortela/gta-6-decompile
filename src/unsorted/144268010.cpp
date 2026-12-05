#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144268010.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140218100.h"
#include "unsorted/1403099a0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1406e27b0.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/140b69900.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140df7db0.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/141484d20.h"
#include "unsorted/141484fb0.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141d67490.h"
#include "unsorted/144227a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/145014060.h"
#include "unsorted/1450a0aa0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1453159d0.h"
#include "unsorted/1453ab2d0.h"
#include "unsorted/14548f140.h"
#include "unsorted/1454a7930.h"
#include "unsorted/145ec0e50.h"

struct class_1465badd0 *class_1465badd0::deleting_dtor(uint32_t a2)
{
    struct s_144268010_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465bf8b0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144268890(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465badd0::vf6(uint64_t a2)
{
    this->f0x110_64 = a2;
    return;
}

void class_1465bf8b0::vf9()
{
    sub_144268160(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144268160(struct class_1465bf8b0 *a1)
{
    struct class_146647c70 *v1;
    uint64_t v2, v3;
    struct s_144268160_32 *v4, *v5;

    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = (struct class_146647c70 *)a1->f0x48_64;
    v2 = v1->f0x18_64;
    if (v2 == 0) {
        v2 = a1->f0x110_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)), v2);
        v1 = (struct class_146647c70 *)a1->f0x48_64;
    }
    v3 = v1->f0x20_64;
    if (v3 == 0) {
        v3 = a1->f0x110_64;
    }
    if (v3 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)), v3);
    }
    v4 = (struct s_144268160_32 *)a1->f0x58_64;
    sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 5, ((char *)((void *)a1)) + 96);
    v5 = (struct s_144268160_32 *)a1->f0x58_64;
    sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 49, ((char *)((void *)a1)) + 208); return;
}

void class_1465bf8b0::sub_144268210()
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_144268210_32 *v2;
    uint64_t v5;
    struct s_144268210_33 *v6;

    if ((uint32_t)this->vt->vf2(this)   == 2) {
        return;
    }
    v1 = this->f0x120_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    v4 = this->f0x124_32;
                    v5 = (uint64_t)v4 & 0x1ffff;
                    if (v5 != 0x1ffff) {
                        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                        if (v6 != NULL) {
                            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                            if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                                v8 = v6->f0x30_32;
                                if ((v7 & v8) == v8 && v6->f0x0_64 != 0) {
                                    sub_144268330(this, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (this->f0x30_32 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 5, ((char *)((void *)this)) + 96) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 49, ((char *)((void *)this)) + 208) == 0) {
                this->f0x30_32 = 2;
            }
        }
    }
    return;
}

void sub_144268330(struct class_1465bf8b0 *a1, uint8_t a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13;
    v256_t v2;
    float v11;
    void *v14, *v16, *v22;
    uint32_t v15, v20, v21;
    uint64_t v17;
    struct s_1453ab2d0_0 *v18;
    struct s_144268330_33 *v19;
    uint8_t local_128[64];
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
    *(uint64_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[32] = 0;
    *(uint64_u *)&local_128[40] = 0x3f800000;
    *(uint128_t *)&local_128[48] = 0;
    sub_144268620(a1, local_128);
    if (a2 != 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1->f0x118_64 + 8);
    }
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 240)), *(uint32_u *)&local_128[56], v1, 1.0f, 0);
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    *(uint128_t *)&local_a8[48] = 0;
    sub_144268770(a1, ((struct s_140218480_32 *)(local_a8)));
    *(uint64_u *)local_e8 = 0x3f800000;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[40] = 0x3f800000;
    *(uint128_t *)&local_e8[48] = 0;
    sub_144268830(a1, ((struct s_140218480_32 *)(local_a8)), local_e8);
    v2 = *(v256_u *)local_e8;
    *(v256_u *)(((char *)((void *)a1)) + 160) = *(v256_u *)&local_e8[32];
    *(v256_u *)(((char *)((void *)a1)) + 128) = v2;
    a1->f0xc0_8 = 1;
    v3 = *(uint128_t *)&local_a8[16];
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    v9 = v_fmul32x4(v8, v3);
    v10 = atan2f(v_fmuladd32x4(v_fneg32x4(v3), v8, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    v11 = as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2));
    v12 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11) + -1.0f) & v10;
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12) + 3.1415927f), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 6.2831855f), 0, 32));
    a1->f0xe8_32 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) <= 3.1415927f), 0, 32), v13, insert128(v12, as_u32(as_f32((uint32_t)v12) + -6.2831855f), 0, 32));
    v14 = (void *)a1->f0x58_64;
    if ((uint8_t)VCALL(v14, 1)(v14, 0x1f13c983, v13, 3.1415927f)   == 0) {
        return;
    }
    v15 = a1->f0x124_32;
    v16 = (void *)a1->f0x58_64;
    v17 = (uint64_t)v15 & 0x1ffff;
    if (v17 == 0x1ffff) {
        v18 = NULL;
    } else {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) {
            v18 = NULL;
        } else {
            v20 = v19->f0x30_32;
            v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
            v18 = (struct s_1453ab2d0_0 *)((((v15 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0);
        }
    }
    v22 = ((char *)(v16)) + 0x65a8;
    sub_140004b40(((struct s_140004b40_0 *)(v22)));
    sub_1453ab2d0(v18, 0, ((struct s_140003fc0_0 *)(((char *)(v16)) + 0x6598)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v22))); return;
}

void sub_144268620(struct class_1465bf8b0 *a1, void *a2)
{
    struct s_144268620_32 *v1;
    struct s_144268620_33 *v2;
    void *v3, *v6;
    struct s_144ec0a70_0 *v4;
    uint32_t v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v15;
    uint8_t local_58[60];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_140df9190(*(uint32_u *)(v1->f0x0_64 + (a1->f0x120_32 & 0x1ffff) * v1->f0x8_32 + 156), a2);
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (void *)((a1->f0x120_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64);
    v4 = (struct s_144ec0a70_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v3);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v3, 81)(v3)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v3, 21)(v3))), ((struct s_14002cac0_1 *)(local_58)), 0x8133de19);
        if (*(uint8_t *)local_58 != 0) {
            v5 = *(uint32_u *)&local_58[4];
            if (v5 != -1) {
                sub_144ec0a70(v4, v5, local_58);
                v6 = ((char *)(a2)) + 48;
                v7 = *(uint128_t *)v6;
                v8 = *(uint32_u *)&local_58[52];
                v9 = *(uint32_u *)&local_58[56];
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v11 = *(uint32_u *)&local_58[48];
                v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v13 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)a2, v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v7))));
                v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v13));
                v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
                *(uint128_t *)v6 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
            }
        }
    }
    return;
}

void sub_144268770(struct class_1465bf8b0 *a1, struct s_144268770_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_144268770_32 *v2;
    uint64_t v6;
    v256_t v7;
    uint128_t v8, v10;
    void *v9;

    v1 = a1->f0x124_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0;
    v7 = *(v256_u *)(v6 + 64);
    *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)(v6 + 96);
    *(v256_u *)a2 = v7;
    v8 = sub_14422bb40(a1->f0x138_32, a1->f0x148_32, *(uint32_u *)a1->f0x118_64);
    v9 = ((char *)((void *)a2)) + 48;
    v10 = (uint128_t)as_u32(as_f32((uint32_t)v8) + a2->f0x38_f32);
    *(uint128_t *)v9 = v_shuffle32x4(*(uint128_t *)v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), 0, 1, 6, 3);
    return;
}

void sub_144268830(struct class_1465bf8b0 *a1, struct s_144268830_1 *a2, void *a3)
{
    v256_t v1;
    float v2;
    uint128_t v3;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)a3 = v1;
    v2 = a2->f0x38_f32;
    v3 = (uint128_t)as_u32(f32_fma(a1->f0xf0_f32 - v2, *(float_u *)(a1->f0x118_64 + 4), v2));
    *(uint128_t *)(((char *)(a3)) + 48) = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 48), v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0, 1, 6, 3);
    return;
}

void sub_144268890(struct class_1465bf8b0 *a1)
{
    struct class_146647c70 *v1, *v12;
    uint64_t v2, v4, v5, v11, v17, v19, v20, v23, v24, v27;
    struct s_144268890_32 *v3, *v36, *v38;
    void *v6, *v7, *v10, *v15, *v16, *v18, *v21, *v25, *v34, *v35;
    struct s_144268890_34 *v8;
    struct s_144268890_35 *v9;
    int32_t v13, v22, v26;
    uint16_t v14;
    uint32_t v28, v30, v33, v37;
    struct s_144268890_36 *v29;
    uint8_t v31;
    struct s_144268890_37 *v32;

    v1 = (struct class_146647c70 *)a1->f0x48_64;
    if (v1->f0xc_32 != 1) {
        return;
    }
    v2 = v1->f0x18_64;
    v3 = (struct s_144268890_32 *)a1->f0x58_64;
    v4 = a1->f0x110_64;
    v5 = v1->f0x20_64;
    v6 = (void *)(v2 == 0 ? v4 : v2);
    v7 = (void *)(v5 == 0 ? v4 : v5);
    if (v3 == NULL) {
        return;
    }
    if (VCALL(v3, 4)(v3)   == 0) {
        return;
    }
    if (*(uint8_t *)(VCALL(v3, 4)(v3)   + 48) != 3 || v6 == NULL || v7 == NULL) {
        return;
    }
    v8 = (struct s_144268890_34 *)sub_1453159d0();
    v9 = (struct s_144268890_35 *)sub_145ec0e50(v8->f0x40_32);
    if (v9 == NULL) {
        return;
    }
    if ((v8->f0x80_8 & 0x40) == 0) {
        return;
    }
    v10 = (void *)sub_1450a0aa0();
    v11 = (uint64_t)a1 + 320;
    if ((uint8_t)sub_1450a0ab0(v10, 5, ((char *)((void *)a1)) + 304, ((void *)(v11))) == 0) {
        return;
    }
    v12 = (struct class_146647c70 *)a1->f0x48_64;
    v13 = v8->f0x48_32;
    v14 = v12->f0x48_16;
    if (v12->f0x38_8 == 0) {
        if (v14 == 0) {
            v15 = (void *)__clobbered_r8;
            v16 = ((char *)((void *)v12)) + 40;
            v17 = v14;
            goto L_b26;
        }
        v15 = (void *)v12->f0x40_64;
        v11 = (uint32_t)v14 << 4;
        v18 = NULL;
        while (*(uint32_u *)(((char *)(v15)) + (uint64_t)v18) != (uint32_t)v13) {
            v18 = ((char *)(v18)) + 16;
            if (v11 == (uint64_t)v18) {
                v16 = ((char *)((void *)v12)) + 40;
                v17 = v14;
                goto L_b26;
            }
        }
    } else {
        if (v14 == 0) {
            v15 = (void *)__clobbered_r8;
            v16 = ((char *)((void *)v12)) + 40;
            v17 = v14;
            goto L_b26;
        }
        v15 = (void *)v12->f0x40_64;
        v19 = v14;
        v11 = (uint64_t)v15;
        do {
            v20 = v19 >> 1;
            v21 = (void *)(v11 + (v20 << 4));
            v22 = *(uint32_u *)v21;
            v19 = v22 >= v13 ? v20 : ~v20 + v19;
            v11 = v22 < v13 ? (uint64_t)v21 + 16 : v11;
        } while ((int64_t)v19 > 0);
        if (v11 == ((uint32_t)v14 << 4) + (uint64_t)v15) {
            v16 = ((char *)((void *)v12)) + 40;
            v17 = v14;
            goto L_b26;
        }
        if (*(uint32_u *)v11 != (uint32_t)v13) {
            v16 = ((char *)((void *)v12)) + 40;
            v17 = v14;
            goto L_b26;
        }
    }
    if (v14 == 0) {
        a1->f0x118_64 = 0;
        return;
    }
    v11 = v14;
    v23 = (uint64_t)v15;
    do {
        v24 = v11 >> 1;
        v25 = (void *)(v23 + (v24 << 4));
        v26 = *(uint32_u *)v25;
        v11 = v26 >= v13 ? v24 : ~v24 + v11;
        v23 = v26 < v13 ? (uint64_t)v25 + 16 : v23;
    } while ((int64_t)v11 > 0);
    v17 = (uint32_t)v14 << 4;
    v15 = ((char *)(v15)) + v17;
    if (v23 == (uint64_t)v15 || *(uint32_u *)v23 != (uint32_t)v13) {
        a1->f0x118_64 = 0;
        return;
    }
    v16 = (void *)(v23 + 4);
L_b26:
    a1->f0x118_64 = (uint64_t)v16;
    v27 = VCALL(v3, 4)(v3, v17, v15, v11);
    if (v27 == 0) {
        v28 = 0x1ffff;
    } else {
        v29 = ((struct s_1406e2860_32 *)(*(ptr_u *)&g_14abb6918));
        v30 = (uint32_t)((v27 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        v28 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
    }
    a1->f0x120_32 = v28;
    v31 = v9->f0x30_8;
    v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
    v33 = (uint32_t)(((uint64_t)v9 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
    a1->f0x124_32 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
    v34 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v6);
    v35 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v7);
    v36 = (struct s_144268890_32 *)a1->f0x58_64;
    v37 = *(uint32_u *)(a1->f0x48_64 + 16);
    a1->f0x68_32 = v37;
    a1->f0xd8_32 = v37;
    sub_140bd14b0(v36->f0x1dc_32, ((void *)(v36->f0x1e0_64)), 5, ((char *)((void *)a1)) + 96, ((uint64_t)(v34)));
    v38 = (struct s_144268890_32 *)a1->f0x58_64;
    sub_140bd14b0(v38->f0x1dc_32, ((void *)(v38->f0x1e0_64)), 49, ((char *)((void *)a1)) + 208, ((uint64_t)(v35)));
    sub_144268330(a1, a1->f0x30_32 == 2);
    a1->f0x30_32 = 0;
    return;
}

void class_1465badd0::dtor()
{
    struct s_144268ba0_32 *v1, *v3;
    void *v2, *v4;
    uint64_t local_18;

    this->vt = ((struct class_1465badd0_vtbl *)((void *)&g_1465badd0));
    v1 = (struct s_144268ba0_32 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_18, 5);
        v2 = (void *)local_18;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, ((char *)((void *)this)) + 96);
        }
        v3 = (struct s_144268ba0_32 *)this->f0x58_64;
        sub_141484fb0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), &local_18, 49);
        v4 = (void *)local_18;
        if (v4 != NULL) {
            VCALL(v4, 4)(v4, ((char *)((void *)this)) + 208);
        }
    }
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 208)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bf8b0 *)((struct class_1465bf8b0 *)this))->deleting_dtor(); return;
}

void class_1465bf8b0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465bf8b0_vtbl *)((void *)&g_1465bf8b0));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)(v2)) + 8 + v8)), 5);
            if (v4 == v3) {
                v9 = v3;
                goto continue_b16;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto continue_b16;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b16:
            v8 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
            v4 = v9;
        } while (v8 != v6 + 16);
    }
    v10 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v11 = this->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v12 = this->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465bf8b0 *class_1465bf8b0::deleting_dtor_2(uint32_t a2)
{
    struct s_144268dd0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
