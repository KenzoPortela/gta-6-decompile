#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a4d50.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1400947e0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14052faa0.h"
#include "unsorted/140591410.h"
#include "unsorted/140594980.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/1407bca30.h"
#include "unsorted/140d1a020.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/141208cd0.h"
#include "unsorted/141517cc0.h"
#include "unsorted/141517e00.h"
#include "unsorted/141cc3750.h"
#include "unsorted/1422a4a10.h"
#include "unsorted/142a21960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14503d800.h"
#include "unsorted/14530d380.h"
#include "unsorted/14530e9a0.h"
#include "unsorted/1453896f0.h"
#include "unsorted/145943db0.h"

int8_t class_1461a45f0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422a5a90)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f060__vf3(((uint64_t)((struct class_14630f060 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461a45f0__vf4(uint64_t a1, void *a2)
{
    sub_1422a5a90(a2);
    return a2;
}

void *sub_1422a4db0(uint64_t a1, void *a2)
{
    class_14630f060__vf4(((uint64_t)((struct class_14630f060 *)__noarg)), a2);
    return a2;
}

int32_t sub_1422a4dd0(void)
{
    return 568;
}

void class_1461a45f0::vf9()
{
    uint32_t v1, v2, v3, v4, v5, v6;

    ((struct class_14630f060 *)((struct class_14630f060 *)this))->vf9();
    if (this->f0x230_8 == 1) {
        v1 = this->f0x1f8_32;
        if (v1 != 0) {
            v2 = v1;
            v3 = 0xffffffff;
            v4 = 0;
            do {
                this->sub_1422a55e0(insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)(v2 + v3) * this->f0x200_f32), 0, 32));
                v5 = this->f0x1f8_32;
                v6 = v4 + 1;
                v2 = v5;
                v3 = v3 - 1;
                v4 = v6;
            } while (v4 < v2);
        }
    }
    sub_1422a5a40(this);
    this->f0x228_32 = 0;
    return;
}

uint64_t class_1461a45f0::vf10()
{
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->vf10();
    ((struct class_14630f060 *)(this))->sub_1422a59e0();
    return (__tailcall_value(uint64_t, (this->sub_1422a59f0())));
}

void class_1461a45f0::vf25(float a2)
{
    float v1, v2, v3;
    uint8_t v4;
    uint32_t v5;
    struct s_1422a5360_0 *v6;
    uint64_t v7;

    v1 = f32_min_x86(0.1f, a2);
    v2 = v1 + this->f0x228_f32;
    this->f0x228_f32 = v2;
    v3 = this->f0x200_f32;
    v4 = v2 >= v3;
    if (v2 >= v3) {
        this->sub_1422a55e0(0.0);
        this->f0x228_f32 = this->f0x228_f32 - this->f0x200_f32;
    }
    v5 = this->f0x15c_32;
    if (v5 != 0) {
        v6 = (struct s_1422a5360_0 *)this->f0x160_64;
        v7 = (uint64_t)v5 << 6;
        do {
            v4 = v4 | (uint8_t)sub_1422a5360(v6, insert128(0x3dcccccd, as_u32(v1), 0, 32));
            v6 = ((struct s_1422a52f0_0 *)(((char *)((void *)v6)) + 64));
            v7 = v7 - 64;
        } while (v7 != 0);
    }
    if ((v4 & 1) == 0) {
        return;
    }
    sub_14076c100(((struct s_14050c330_0 *)(this)), 512); return;
}

void class_1461a45f0::vf26()
{
    uint32_t v1, v2, v6, v8;
    uint64_t v3, v5, v10, v13, v14, v15, v17;
    struct class_1461ac380 *v4;
    struct class_14658ff50 *v7, *v9, *v11, *v12;
    struct class_14658ff50 *v16;
    uint64_t local_48;

    ((struct class_14630f060 *)((struct class_14630f060 *)this))->vf26();
    this->f0x200_f32 = 1.0f / this->f0x1fc_f32;
    v1 = this->f0x15c_32;
    v2 = this->f0x1f8_32;
    if (v1 >= v2) {
        if (v1 > v2) {
            v3 = (uint64_t)v2 << 6;
            v4 = (struct class_1461ac380 *)(this->f0x160_64 + v3);
            v5 = ((uint64_t)v1 << 6) - v3;
            do {
                class_1461ac380__dtor(v4);
                v4 = ((struct class_1461ac380 *)(((char *)((void *)v4)) + 64));
                v5 = v5 - 64;
            } while (v5 != 0);
        }
    } else {
        if (this->f0x158_32 >= v2) {
            v6 = v1;
            v7 = (struct class_14658ff50 *)this->f0x160_64;
        } else {
            sub_144fc9930(&local_48, 0);
            v7 = (struct class_14658ff50 *)sub_144d9c140(8, (uint64_t)v2 << 6);
            sub_144fd9d80(local_48);
            v8 = this->f0x15c_32;
            if (v8 != 0) {
                v9 = (struct class_14658ff50 *)this->f0x160_64;
                v10 = (uint64_t)v8 << 6;
                v11 = v7;
                v12 = v9;
                v13 = v10;
                do {
                    if (v11 != NULL) {
                        ((struct class_1461ac380 *)((struct class_1461ac380 *)v11))->ctor_4(((struct class_1461ac380 *)(v12)));
                        v11->vt = ((struct class_14658ff50_vtbl *)((void *)&g_14658ff50));
                        v11->f0x10_64 = v12->f0x10_64;
                        v11->f0x37_32 = v12->f0x37_32;
                        *(v256_u *)(((char *)((void *)v11)) + 24) = *(v256_u *)(((char *)((void *)v12)) + 24);
                    }
                    v11 = ((struct class_14658ff50 *)(((char *)((void *)v11)) + 64));
                    v12 = ((struct class_14658ff50 *)(((char *)((void *)v12)) + 64));
                    v13 = v13 - 64;
                } while (v13 != 0);
                do {
                    class_1461ac380__dtor((struct class_1461ac380 *)v9);
                    v9 = ((struct class_14658ff50 *)(((char *)((void *)v9)) + 64));
                    v10 = v10 - 64;
                } while (v10 != 0);
            }
            v14 = this->f0x160_64;
            sub_144fc9930(&local_48, 0);
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            sub_144fd9d80(local_48);
            this->f0x160_64 = (uint64_t)v7;
            this->f0x158_32 = v2;
            v6 = this->f0x15c_32;
        }
        if (v6 == v2) {
            this->f0x15c_32 = v2;
            return;
        }
        v15 = (uint64_t)v6 << 6;
        v16 = ((struct class_14658ff50 *)(((char *)((void *)v7)) + v15));
        v17 = ((uint64_t)v2 << 6) - v15;
        do {
            if (v16 != NULL) {
                ((struct class_14658ff50 *)(v16))->ctor_2();
            }
            v16 = ((struct class_14658ff50 *)(((char *)((void *)v16)) + 64));
            v17 = v17 - 64;
        } while (v17 != 0);
    }
    this->f0x15c_32 = v2;
    return;
}

void class_1461a45f0::vf31(struct s_14052fd40_0 *a2)
{
    uint32_t v1;
    struct s_1422a53b0_0 *v2;
    uint64_t v3;

    sub_140591980(((struct class_14619d520 *)(this)), a2);
    if ((this->f0x14d_8 & 2) != 0) {
        v1 = this->f0x15c_32;
        if (v1 != 0) {
            v2 = (struct s_1422a53b0_0 *)this->f0x160_64;
            v3 = (uint64_t)v1 << 6;
            do {
                sub_1422a53b0(((struct class_14658ff50 *)(v2)));
                v2 = ((struct s_14052fd40_0 *)(((char *)((void *)v2)) + 64));
                v3 = v3 - 64;
            } while (v3 != 0);
        }
    }
    return;
}

double sub_1422a5160(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147bc7380;
    *(uint64_u *)a2 = v1;
    return as_f64(v1);
}

void class_1461a45f0::vf42()
{
    uint32_t v1;
    struct s_1422a52f0_0 *v2;
    struct s_1422a5170_32 *v3;
    uint8_t v4, v6;
    uint64_t v5;

    v1 = this->f0x15c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1422a52f0_0 *)this->f0x160_64;
    v3 = (struct s_1422a5170_32 *)sub_14530ec90(((struct s_14050c330_0 *)(this)));
    v4 = 0;
    v5 = (uint64_t)v1 << 6;
    do {
        v6 = v4 | (uint8_t)sub_1422a52f0(((struct class_14658ff50 *)(v2)), v3->f0x4_32);
        v2 = ((struct s_1422a52f0_0 *)(((char *)((void *)v2)) + 64));
        v4 = v6;
        v5 = v5 - 64;
    } while (v5 != 0);
    if ((v6 & 1) != 0) {
        sub_14076c100(((struct s_14050c330_0 *)(this)), 512); return;
    }
    return;
}

void class_1461a45f0::vf44(void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    local_14 = *(uint32_u *)a2;
    sub_142a224f0(((struct class_14630f060 *)(this)), &local_14);
    if (*(uint32_u *)a2 == 0xb29fd9b6) {
        v1 = this->f0x1ec_32;
        this->f0x1f0_32 = v1;
        this->f0x1f4_32 = popcnt32(v1);
    }
    return;
}

void class_1461a45f0::vf59(uint64_t a2, struct s_14052fd40_0 *a3)
{
    uint64_t v1, v2;
    uint128_t local_58;

    if (this->f0x1f8_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            local_58 = 0;
            sub_1400b8000(&local_58, ((void *)("particle_%u")), (uint32_t)v1);
            sub_1422a52c0(((struct s_14052fd40_0 *)(this->f0x160_64 + v2)), a3, ((uint64_t)(&local_58)));
            v1 = v1 + 1;
            v2 = v2 + 64;
        } while (v1 < this->f0x1f8_32);
    }
    return;
}

void sub_1422a52c0(struct s_14052fd40_0 *a1, struct s_140d1a020_0 *a2, uint64_t a3)
{
    sub_140d1a020(a2, a1, 3, a3, 2);
    return;
}

int32_t sub_1422a52f0(struct class_14658ff50 *a1, float a2)
{
    uint64_t rbx;
    float v1, v2;
    uint8_t v3;

    v1 = a1->f0x14_f32;
    v2 = v1 - a2;
    v3 = !(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) & a1->f0x38_8;
    if (v3 == 1) {
        a1->f0x14_f32 = a2;
        sub_1422a5360(((struct s_1422a52f0_0 *)(a1)), 0.0);
    }
    return (rbx & 0xffffffffffffff00) | v3;
}

int32_t sub_1422a5360(struct s_1422a5360_0 *a1, float a2)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;
    float v3;

    v1 = a1->f0x38_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        v3 = a2 + a1->f0x34_f32;
        a1->f0x34_f32 = v3;
        if (!(v3 * a1->f0x30_f32 > a1->f0x14_f32)) {
            a1->f0x3a_8 = 1;
        } else {
            sub_1422a53a0(a1);
            v2 = v2;
        }
    }
    return v2;
}

void sub_1422a53a0(struct s_1422a53a0_0 *a1)
{
    if (a1->f0x38_8 == 1) {
        a1->f0x38_16 = 256;
    }
    return;
}

void sub_1422a53b0(struct class_14658ff50 *a1)
{
    uint64_t rbx;
    uint8_t v1, v14;
    struct s_1422a53b0_32 *v2;
    uint64_t v3;
    uint32_t v4;
    float v5, v6, v8, v9, v11;
    uint128_t v7, v12, v13;
    v256_t v10;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (a1->f0x39_8 == 1) {
        v1 = a1->f0x38_8;
        if (v1 != 1) {
            sub_141517cc0(((struct s_14052fd40_0 *)(a1)));
        } else {
            v2 = (struct s_1422a53b0_32 *)sub_141cc3750(a1->f0x18_32);
            if (v2 == NULL) goto L_b8;
            v3 = v2->f0x8_64;
            if (v3 == 0) goto L_b8;
            v4 = v2->f0x40_32;
            if (v4 == 0) goto L_b8;
            local_a0 = v2->f0x20_64;
            sub_141517e00(((struct s_14052fd40_0 *)(a1)), v3, v4, &local_a0, 0, 0);
        }
        sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x8_64)), (uint32_t)((rbx & 0xffffffffffffff00) | v1));
    L_b8:
        a1->f0x39_8 = 0;
    }
    if (a1->f0x3a_8 == 1) {
        if (a1->f0x38_8 == 1) {
            v5 = a1->f0x34_f32;
            v6 = a1->f0x1c_f32;
            v7 = sinf(f32_fma(v5, a1->f0x20_f32, a1->f0x24_f32));
            v8 = f32_fma(v6, as_f32((uint32_t)v7), a1->f0x10_f32);
            v9 = f32_fma(-v5, a1->f0x30_f32, a1->f0x14_f32);
            sub_14538eaf0(((struct s_140185980_3 *)(local_98)));
            v10 = zext256_32(a1->f0x2c_32);
            *(v256_u *)local_98 = v_fmul32x8(v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)local_98);
            v11 = a1->f0x28_f32 * 0.017453292f;
            v12 = cosf(v11);
            v13 = sinf(v11);
            *(uint32_u *)local_78 = v12;
            *(uint32_u *)&local_78[4] = (uint32_t)v13 ^ 0x80000000;
            *(uint64_u *)&local_78[8] = 0;
            *(uint32_u *)&local_78[16] = v13;
            *(uint32_u *)&local_78[20] = v12;
            *(uint64_u *)&local_78[24] = 0;
            sub_14503e1d0(local_98, ((struct s_140184d90_1 *)(local_78)));
            *(float_u *)&local_98[12] = v8 + *(float_u *)&local_98[12];
            *(float_u *)&local_98[28] = v9 + *(float_u *)&local_98[28];
            sub_140594980(((struct s_14052fd70_32 *)(a1->f0x8_64)), ((uint64_t)(local_98)));
            v14 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(sinf(v9 * 3.1415927f / a1->f0x14_f32))) * 255.0f);
            sub_141208cd0(((struct s_14052fd40_0 *)(a1)), v14, 0);
        }
        a1->f0x3a_8 = 0;
    }
    return;
}

struct class_14658ff50 *class_14658ff50::ctor_2()
{
    this->f0x8_64 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)this))->ctor();
    this->vt = ((struct class_14658ff50_vtbl *)((void *)&g_14658ff50));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    this->f0x2c_32 = 0x3f800000;
    this->f0x30_64 = 0;
    this->f0x37_32 = 0;
    return this;
}

int32_t class_1461a45f0::sub_1422a55e0(uint128_t a2)
{
    void *v1;
    struct s_1422a55e0_32 *v2;
    uint64_t v3, v6, v7, v8, v11, v13, v15, v18, v23;
    float v4, v5, v9, v10, v12, v14, v17, v19, v20, v21;
    uint32_t v16, v22, v24, v25;
    uint32_t local_84;
    uint8_t local_80[8];

    v1 = (void *)(((uint64_t)this->f0x22c_32 << 6) + this->f0x160_64);
    v2 = (struct s_1422a55e0_32 *)sub_14530ec90(((struct s_14050c330_0 *)(this)));
    this->sub_1422a5860(&local_84);
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = this->f0x204_f32;
    v5 = this->f0x214_f32;
    v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v9 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), (this->f0x208_f32 - v4) * 3.051851e-5f, v4);
    v10 = this->f0x20c_f32;
    v11 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    v12 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (this->f0x210_f32 - v10) * 3.051851e-5f, v10);
    v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    v14 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (v2->f0x0_f32 - (v9 + v9)) * 3.051851e-5f, v9);
    v15 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    v16 = local_84;
    v17 = this->f0x218_f32;
    v18 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    v19 = f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fff), (this->f0x21c_f32 - v17) * 3.051851e-5f, v17);
    v20 = this->f0x224_f32;
    v21 = this->f0x220_f32;
    *(uint64_u *)&g_146df5b88 = v18;
    v22 = v2->f0x4_32;
    *(float_u *)local_80 = v14;
    *(uint32_u *)&local_80[4] = v22;
    v23 = sub_1422a5940(((struct s_14052fd40_0 *)(v1)), v16, local_80, v9, v12, (float)(int32_t)((uint32_t)v11 & 0x7fff) * 0.00019175345f, f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff), v5 * 6.103702e-5f, -v5), v19, f32_fma((float)(int32_t)((uint32_t)v18 & 0x7fff), (v20 - v21) * 3.051851e-5f, v21));
    if ((uint8_t)v23 != 0) {
        sub_1422a5360(((struct s_1422a52f0_0 *)(v1)), a2);
        v24 = this->f0x22c_32 + 1;
        v25 = this->f0x1f8_32;
        v23 = v24 / v25;
        this->f0x22c_32 = v24 % v25;
    }
    return v23;
}

void class_1461a45f0::sub_1422a5860(void *a2)
{
    int32_t v1, v6;
    uint64_t v2, v3, v9, v10;
    uint32_t v4, v5, v7;
    float v8;

    *(uint32_u *)a2 = 0;
    v1 = this->f0x1f4_32;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        v4 = this->f0x1e8_32;
        if (v4 == 0) {
            return;
        }
        v5 = 0;
        v6 = f32_to_i32_trunc((float)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
        do {
            if (!((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v5 >> 5) << 2) + 496) >> (v5 & 0x1f)) & 1)) goto continue_b6;
            if (v6 < 1) {
                *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v5 << 2) + 360);
                return;
            }
            v6 = v6 - 1;
        continue_b6:
            v7 = v5 + 1;
            v5 = v7;
        } while (v4 != v5);
        return;
    }
    v8 = (float)(int32_t)this->f0x1e8_32;
    v9 = *(uint64_u *)&g_146df5b88;
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    v5 = f32_to_i32_trunc(v8 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v10 & 0x7fff));
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v5 << 2) + 360);
    return;
}

int8_t sub_1422a5940(struct s_1422a5940_0 *a1, uint32_t a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    if (a1->f0x38_8 == 0) {
        v6 = sub_14530d6f0(a1);
        if ((uint8_t)v6 != 0) {
            a1->f0x18_32 = a2;
            a1->f0x10_64 = *(uint64_u *)a3;
            a1->f0x1c_32 = as_u32(a4);
            a1->f0x20_32 = v1;
            a1->f0x24_32 = v2;
            a1->f0x28_32 = v3;
            a1->f0x2c_32 = v4;
            a1->f0x30_32 = v5;
            a1->f0x34_32 = 0;
            a1->f0x38_16 = 257;
            a1->f0x3a_8 = 1;
            return 1;
        }
    }
    return 0;
}

void class_14630f060::sub_1422a59e0()
{
    this->f0x148_8 = this->f0x148_8 & 0xf7;
    return;
}

void class_1461a45f0::sub_1422a59f0()
{
    uint32_t v1;
    struct class_14658ff50 *v2;
    uint64_t v3;

    v1 = this->f0x15c_32;
    if (v1 != 0) {
        v2 = (struct class_14658ff50 *)this->f0x160_64;
        v3 = (uint64_t)v1 << 6;
        do {
            sub_1422a53a0(((struct s_1422a52f0_0 *)(v2)));
            v2 = ((struct class_14658ff50 *)(((char *)((void *)v2)) + 64));
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    this->f0x22c_32 = 0;
    return;
}

void sub_1422a5a40(struct class_1461a45f0 *a1)
{
    struct s_1422a5a40_32 *v1;

    a1->f0x148_32 = a1->f0x148_32 | 8;
    v1 = (struct s_1422a5a40_32 *)sub_14076bf80(((struct s_14050c330_0 *)(a1)));
    if (v1 == NULL) {
        return;
    }
    sub_14076bfc0(v1->f0x12e4_32, ((void *)(v1->f0x12f8_64)), a1->f0x130_32, 3); return;
}

void sub_1422a5a90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468566d8;
    return;
}
