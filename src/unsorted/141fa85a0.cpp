#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa85a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140059f20.h"
#include "unsorted/1402a8370.h"
#include "unsorted/140a96460.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144eaf250.h"
#include "unsorted/144eb03b0.h"
#include "unsorted/145071210.h"
#include "unsorted/14526fd50.h"
#include "unsorted/145290580.h"
#include "unsorted/1455db8cc.h"

void class_1462e74d0::vf6(struct s_140059fe0_0 *a2, void *a3, uint32_t a4)
{
    void *v1, *v17, *v18, *v19;
    struct s_141fa85a0_1 *v2, *v10;
    uint128_t v3, v4, v5;
    float v6, v7, v8;
    uint16_t v9;
    struct s_141fa85a0_34 *v11;
    uint64_t v12, v13, v14, v16;
    bool v15;

    this->f0xa8_64 = a2->f0x8_64;
    this->f0xcc_32 = a4;
    sub_145291290(((struct class_1462e68f0 *)(this)), a2->f0x48_32, a2->f0x50_16, a2->f0x52_16);
    this->f0x110_64 = (uint64_t)a2;
    v1 = ((char *)((void *)a2)) + 128;
    this->f0x88_16 = f32_to_i64_trunc(a2->f0x60_f32);
    this->f0xe8_32 = f32_to_i64_trunc(a2->f0xbc_f32);
    sub_144eb03b0(this, v1, a3, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    if (a2->f0x150_8 != 0) {
        v2 = (struct s_141fa85a0_1 *)this->f0x110_64;
        v3 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 256), *(uint128_u *)(((char *)((void *)this)) + 240)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) + v2->f0xbc_f32;
        if (f32_round_trunc(v8) > v2->f0x60_f32) {
            this->f0x88_16 = f32_to_i64_trunc(v8);
        }
    } else {
        this->f0x35_8 = this->f0x35_8 | 1;
        sub_145071240(((struct s_1400016d0_33 *)(this)), 1);
    }
    v9 = this->f0x98_16;
    this->f0x98_16 = v9 & 0xff87;
    if (*(uint32_u *)&g_148d7ab80 == 0 || a2->f0x150_8 == 1) {
        this->f0x98_16 = v9 & 0xff83;
    }
    v10 = (struct s_141fa85a0_1 *)this->f0x110_64;
    if (v10->f0x198_64 == 0) {
        sub_140059fe0(v10);
    }
    sub_14526fea0(this, ((struct class_14659d760 *)(a2)), ((uint64_t)(a3)), a4);
    this->f0xec_32 = (uint32_t)sub_145290f80(*(uint32_u *)(this->f0x20_64 + 92));
    this->f0x96_16 = ((uint32_t)this->f0x96_16 & 0xfffffbff) | (((uint32_t)a2->f0x48_16 >> 5) & 0x400);
    if (a2->f0x150_8 != 0 || a2->f0x14c_8 == 0 || a2->f0x14d_8 == 0) {
        return;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1078));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = v11->f0x20_64;
        v15 = v12 == v14;
        v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
        if (v12 == v14) {
            v11->f0x10_32 = v11->f0x10_32 + 1;
            v16 = v11->f0x28_64 + v13;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
            v17 = (void *)v11->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v18);
            }
            *(v256_u *)v18 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v18)) + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v18)) + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v18)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v18)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v18)) + 32) = v256(0, 0, 0, 0);
            *(ptr_u *)v18 = (void *)&g_1462e7a50;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(v256_u *)(((char *)(v18)) + 112) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v18)) + 80) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v18)) + 48) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v18)) + 16) = v256(0, 0, 0, 0);
            }
            *(v256_u *)(((char *)(v18)) + 156) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v18)) + 144) = v256(0, 0, 0, 0);
            sub_145290d80(sub_144e3bfa0(this), v18);
            v19 = ((char *)(v18)) + 16;
            sub_144eafc30(((struct s_142678940_0 *)(v19)), ((struct s_144eafc30_1 *)(((char *)((void *)a2)) + 200)), ((struct s_142678940_1 *)(v1)));
            this->f0xe0_64 = (uint64_t)v19;
            return;
        }
        v12 = v15 ? v12 : v14;
    }
    __trap("bp");
}
