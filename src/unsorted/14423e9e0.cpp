#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14423e9e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403099a0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1404b8f60.h"
#include "unsorted/1408aaf10.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/141484d20.h"
#include "unsorted/1419507d0.h"
#include "unsorted/1419a1760.h"
#include "unsorted/143222a00.h"
#include "unsorted/144227a00.h"
#include "unsorted/14423b7e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/145014060.h"
#include "unsorted/1451cd980.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14548f140.h"
#include "unsorted/1454a7930.h"

struct class_1465b9910 *class_1465b9910::ctor(struct class_146646d90 *a2)
{
    void *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465be5e0 *)((struct class_1465be5e0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b9910_vtbl *)((void *)&g_1465b9910));
    ((struct class_146641380 *)((struct class_146641380 *)((uint64_t)this + 96)))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    local_28 = 0;
    local_38 = 0;
    local_48 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(v1)), &local_48, &local_38, &local_28, 0x3f800000);
    this->f0x68_32 = a2->f0x18_32;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x4880000046a8c000;
    *(uint64_u *)v1 = 0x4880000048800000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x4880000046a8c000;
    *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)(((char *)((void *)this)) + 208);
    this->f0x40_32 = 100;
    return this;
}

struct class_1465be5e0 *class_1465be5e0::ctor(struct class_146646d90 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465be5e0_vtbl *)((void *)&g_1465be5e0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}

struct class_1465b9910 *class_1465b9910::deleting_dtor(uint32_t a2)
{
    struct s_14423eae0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->vt = ((struct class_1465b9910_vtbl *)((void *)&g_1465b9910));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465be5e0 *)((struct class_1465be5e0 *)this))->deleting_dtor();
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

void class_1465be5e0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14423f1d0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465be5e0::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if ((uint32_t)this->vt->vf2(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            this->sub_14423ed60();
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

void class_1465be5e0::vf9()
{
    sub_14423ecf0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14423ecf0(struct class_1465be5e0 *a1)
{
    struct s_14423ecf0_32 *v1;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_14423ecf0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v2 == 0) {
        v2 = a1->f0x90_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)), v2);
        v1 = (struct s_14423ecf0_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 12, ((char *)((void *)a1)) + 96); return;
}

void class_1465be5e0::sub_14423ed60()
{
    void *v1, *v2, *v4, *v9;
    uint128_t v3, v5, v6, v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    if (this->f0x30_32 == 2) {
        return;
    }
    v1 = (void *)this->f0x58_64;
    if (VCALL(v1, 4)(v1)   == 0) {
        return;
    }
    v2 = (void *)this->f0x58_64;
    v3 = *(uint128_t *)(VCALL(v2, 4)(v2)   + 112);
    v4 = ((char *)((void *)this)) + 240;
    v5 = *(uint128_t *)v4;
    local_48 = v_sub16x8(v3, v5);
    v6 = v_shuffle32x4(v_fsub32x4(v3, v5), local_48, 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    if ((uint32_t)this->vt->vf2(this, v7)   == 0) {
        local_38 = v8;
        this->sub_14423ee50(&local_38);
        sub_14423f100(this);
    }
    if (this->f0x30_32 == 1) {
        v9 = ((char *)((void *)this)) + 128;
        *(uint128_t *)v9 = v_fadd32x4(v8, *(uint128_u *)v9);
        if ((uint8_t)sub_14423f120(this) == 0) {
            this->f0x30_32 = 2;
        }
    }
    *(uint128_t *)v4 = v3;
    return;
}

uint64_t class_1465be5e0::sub_14423ee50(void *a2)
{
    uint128_t v1, v2, v6, v7, v8, v9, v15, v17, v18, v26, v27, v29, v33, v34, v35;
    uint32_t v3;
    uint8_t v4;
    void *v5, *v28, *v36;
    float v10, v11, v12, v13, v16, v19, v20, v21, v22, v23, v24, v25, v30, v31, v32;
    struct class_146646d90 *v14;
    uint8_t local_49;
    uint128_t local_48;

    sub_14423f140(&local_48, &local_49);
    v1 = local_48;
    v2 = v_fcmp_oeq32x4(v1, u128(0x4880000046a8c000, 0x4880000048800000));
    v3 = movemask32x4(v2);
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) == 0) {
        *(uint64_u *)(((char *)((void *)this)) + 192) = 0x4880000048800000;
        *(uint64_u *)(((char *)((void *)this)) + 200) = 0x4880000046a8c000;
        *(uint64_u *)(((char *)((void *)this)) + 160) = 0x4880000048800000;
        *(uint64_u *)(((char *)((void *)this)) + 168) = 0x4880000046a8c000;
        *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)(((char *)((void *)this)) + 208);
        return this->vt->vf9(this, v2);
    }
    v5 = ((char *)((void *)this)) + 192;
    v6 = *(uint128_t *)v5;
    v7 = v_fsub32x4(v1, v6);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10));
    if (!(v12 > 1e-6f)) {
        v13 = this->f0xe0_f32;
        v14 = (struct class_146646d90 *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
    } else {
        this->f0xe0_32 = 0;
        v15 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 160));
        v14 = (struct class_146646d90 *)this->f0x48_64;
        v16 = v14->f0x1c_f32;
        v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19)) >= v16)) {
            v13 = 0.0f;
        } else {
            v21 = v14->f0x20_f32;
            v22 = v14->f0x28_f32;
            v23 = v14->f0x24_f32;
            v24 = v21 - v16;
            if (v24 >= 1e-6f) {
                v25 = (v12 - v16) / v24;
                v13 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25))), v22 - v23, v23);
            } else {
                v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 <= v12), (uint128_t)as_u32(v22), (uint128_t)as_u32(v23)));
            }
            this->f0xe0_f32 = v13;
        }
        *(uint128_t *)v5 = v1;
        v6 = v1;
    }
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) {
        *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)(((char *)((void *)this)) + 208);
    } else {
        v26 = *(uint32_u *)&g_14a958364;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = ((char *)((void *)this)) + 176;
        v29 = *(uint128_t *)v28;
        v30 = f32_fma(v13 * (as_f32((uint32_t)v27) + as_f32((uint32_t)v27)), this->f0xe4_f32, 1.0f);
        v31 = v13 * v13 * as_f32((uint32_t)v27);
        v32 = v31 * as_f32((uint32_t)v27);
        v33 = *(uint128_t *)(((char *)((void *)this)) + 160);
        v34 = (uint128_t)as_u32(1.0f / (v30 + v32));
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        *(uint128_t *)v28 = v_fmul32x4(v35, v_fmuladd32x4(v_fsub32x4(v6, v33), v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v29));
        v6 = v_fmul32x4(v_fmuladd32x4(v33, v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0), v_fmul32x4(v29, v27))), v35);
    }
    v36 = ((char *)((void *)this)) + 160;
    *(uint128_t *)v36 = v6;
    if (local_49 == 0) {
        *(uint128_t *)v36 = v_fadd32x4(v6, *(uint128_u *)a2);
    }
    return (uint64_t)v14;
}

uint128_t sub_14423f100(struct class_1465be5e0 *a1)
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v1;
    return v1;
}

uint64_t sub_14423f120(struct class_1465be5e0 *a1)
{
    return sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 12, ((char *)((void *)a1)) + 96);
}

uint64_t sub_14423f140(void *a1, void *a2)
{
    struct s_14423f140_32 *v1;
    uint64_t v2;
    struct s_14004d4a0_0 *v3;
    uint8_t v4;
    uint8_t local_29;
    uint128_t local_28;

    v1 = (struct s_14423f140_32 *)sub_14520d610();
    *(uint8_t *)a2 = 0;
    *(uint64_u *)a1 = 0x4880000048800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x4880000046a8c000;
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return v2;
    }
    v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v2)));
    local_28 = 0;
    if ((uint8_t)sub_1404b8f60(v3, 0x61cfeadc, &local_28) != 0) {
        *(uint128_t *)a1 = local_28;
    }
    local_29 = 0;
    v2 = sub_14004d4a0(v3, 0xe8b9f303, &local_29);
    if ((uint8_t)v2 != 0) {
        v4 = local_29;
        *(uint8_t *)a2 = v4;
        v2 = (v2 & 0xffffffffffffff00) | v4;
    }
    return v2;
}

uint128_t sub_14423f1d0(struct class_1465be5e0 *a1)
{
    uint128_t xmm0;
    struct class_146646d90 *v1;
    void *v2, *v6;
    struct s_14423f1d0_32 *v3, *v7, *v10;
    uint64_t v4;
    uint128_t v5, v8, v9;

    v1 = (struct class_146646d90 *)a1->f0x48_64;
    if (v1->f0xc_32 != 1) {
        return xmm0;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x90_64;
    }
    if (v2 != NULL) {
        v3 = (struct s_14423f1d0_32 *)a1->f0x58_64;
        v4 = VCALL(v3, 4)(v3,   &xmm0);
        if (v4 != 0) {
            a1->f0x30_32 = 0;
            v5 = *(uint128_t *)(((char *)(sub_143224d20(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 16);
            v6 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
            v7 = (struct s_14423f1d0_32 *)a1->f0x58_64;
            sub_140bd14b0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 12, ((char *)((void *)a1)) + 96, ((uint64_t)(v6)));
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v5);
            *(uint128_t *)(((char *)((void *)a1)) + 192) = v9;
            *(uint128_t *)(((char *)((void *)a1)) + 160) = v9;
            *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)(((char *)((void *)a1)) + 208);
            v10 = (struct s_14423f1d0_32 *)a1->f0x58_64;
            *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)(VCALL(v10, 4)(v10)   + 112);
            return sub_14423f100(a1);
        }
    }
    return xmm0;
}

void class_1465be5e0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465be5e0_vtbl *)((void *)&g_1465be5e0));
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

struct class_1465be5e0 *class_1465be5e0::deleting_dtor_2(uint32_t a2)
{
    struct s_14423f460_32 *v1;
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
