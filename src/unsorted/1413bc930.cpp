#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413bc930.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140104a00.h"
#include "unsorted/1404ed500.h"
#include "unsorted/1404ed900.h"
#include "unsorted/1405ec360.h"
#include "unsorted/1413bcbf0.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144f86e10.h"
#include "unsorted/14515d910.h"
#include "unsorted/1453c08a0.h"

void class_14662f420::vf29()
{
    uint32_t v1, v3, v9;
    struct s_1413bc930_33 *v2;
    uint64_t v4, v17;
    struct s_1413bc930_34 *v5;
    uint128_t v6, v10, v11, v12, v13, v14;
    void *v7, *v8;
    float v15, v16;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_1413bc930_33 *)sub_14515d910(v1);
    if (v2 != NULL) {
        v3 = v2->f0x94_32;
        if (v3 == 0) {
            sub_1413bcba0(((struct s_1404edde0_0 *)(((char *)((void *)this)) + 0x2e10)), this, 0xffffffff, 0xffffffff);
        } else {
            v4 = 0;
            do {
                v5 = ((struct s_1405ef4c0_32 *)(*(ptr_u *)(v2->f0x98_64 + (v4 << 3))));
                if (v5 == NULL) goto continue_b6;
                sub_1413bcb60(((struct s_1402c2770_0 *)(v5)), &local_58);
                v6 = local_58;
                v7 = ((char *)((void *)this)) + 464;
                *(uint128_t *)v7 = v_fmin_x86_32x4(v6, *(uint128_u *)v7);
                v8 = ((char *)((void *)this)) + 480;
                *(uint128_t *)v8 = v_fmax_x86_32x4(v6, *(uint128_u *)v8);
                v9 = (int32_t)(int16_t)v5->f0x11a0_16 - 30;
                if (v9 <= 3) {
                    sub_1413bcba0(((struct s_1404edde0_0 *)(((char *)((void *)this)) + 528 + (uint64_t)v9 * 2816)), this, v9, (uint32_t)v4);
                }
            continue_b6:
                v4 = v4 + 1;
            } while (v3 != v4);
            sub_1413bcba0(((struct s_1404edde0_0 *)(((char *)((void *)this)) + 0x2e10)), this, 0xffffffff, 0xffffffff);
            sub_1413bcbf0(((struct class_1462e6510 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))))), 0, &local_58);
            sub_1413bcbf0(((struct class_1462e6510 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))))), v3 - 1, &local_48);
            v10 = local_48;
            v11 = local_58;
            v12 = v_fsub32x4(v11, v10);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            this->f0x3970_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
            *(uint128_u *)(((char *)((void *)this)) + 0x394c) = insert128(v11, (uint64_t)v10, 64, 64);
            this->f0x39bc_8 = *(uint16_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 248) < 3277;
        }
    }
    memset(((char *)((void *)this)) + 120, 0, 264);
    sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 196))), &local_5c);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 384)), local_5c);
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 440)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 164));
    v17 = this->f0x48_64 + 30;
    *(uint16_u *)v17 = *(uint16_u *)v17 | 0x200;
    return;
}

void sub_1413bcb60(struct s_1413bcb60_0 *a1, void *a2)
{
    struct s_1413bcb60_32 *v1;
    uint128_t v2, v3;

    v1 = (struct s_1413bcb60_32 *)a1->f0x1180_64;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 2464);
    v3 = (uint128_t)as_u32(v1->f0x3c_f32 / v1->f0x30_f32);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2448), v2), v2);
    return;
}

uint64_t sub_1413bcba0(struct s_1413bcba0_0 *a1, struct class_14662f420 *a2, uint32_t a3, uint32_t a4)
{
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0xa28_32 = a3;
    a1->f0xa2c_32 = a4;
    a1->f0x6e8_32 = 0xea115419;
    a1->f0x288_32 = 0xd6e3b81;
    a1->f0x58_32 = 0x6edb39c;
    a1->f0xa8_32 = 0x6edb39c;
    a1->f0xf8_32 = 0x6edb39c;
    a1->f0x148_32 = 0x6edb39c;
    return 0x6edb39c;
}
