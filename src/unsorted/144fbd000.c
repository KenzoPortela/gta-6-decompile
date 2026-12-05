#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fbd000.h"
#include "unsorted/14017e0b0.h"
#include "unsorted/14516f790.h"
#include "unsorted/145647140.h"

void sub_144fbd000(struct class_14667b850 *a1)
{
    uint64_t rbp;
    int32_t v1;
    uint64_t v2, v6, v7;
    uint128_t v3, v4, v8;
    void *v5;
    uint64_t local_8;

    local_8 = rbp;
    v1 = a1->f0xd0_32;
    __chkstk();
    v2 = (uint64_t)&local_8 - ((int64_t)v1 << 4);
    if (v1 >= 1) {
        v3 = *(uint128_u *)((void *)a1 + 144);
        v4 = *(uint128_u *)((void *)a1 + 160);
        v5 = (void *)(a1->f0xb0_64 + 4);
        v6 = v2;
        v7 = v1;
        do {
            v8 = insert128((uint128_t)*(uint32_u *)(v5 - 4), *(uint16_u *)v5, 32, 16);
            *(uint128_t *)v6 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v3, v3, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v8, v8, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v4, v4, 0, 1, 2, 0))));
            v5 = v5 + 6;
            v6 = v6 + 16;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    sub_144fbd0a0(a1, v2);
    return;
}

void sub_144fbd0a0(struct class_14667b850 *a1, void *a2)
{
    float v1;
    uint8_t v2;
    int32_t v3;
    void *v4, *v5, *v9;
    uint128_t v6, v8, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v7;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x2c_f32;
    v2 = a1->f0x81_8;
    local_68 = *(uint128_t *)((void *)a1 + 80);
    v3 = a1->f0xd4_32;
    v4 = (void *)a1->f0x88_64;
    sub_14516f790(a2, v4, (uint32_t)v3, &local_68, &local_58, v2, v1 + v1);
    v5 = (void *)a1 + 96;
    v6 = v_shuffle32x4(local_58, *(uint128_u *)v5, 0, 1, 2, 7);
    *(uint128_t *)v5 = v6;
    if (v3 >= 1) {
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = v4 + v7;
            v10 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v9 + 4) << 4));
            v11 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v9 + 6) << 4));
            v7 = v7 + 16;
            v12 = v_fsub32x4(*(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v9 + 8) << 4)), v11);
            v13 = v_fsub32x4(v10, v11);
            v14 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7))), v10), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v8);
            if ((uint64_t)((int64_t)v3 << 4) == v7) {
                v16 = rcpps(u128(0x40c0000040c00000, 0x40c0000040c00000));
                *(uint128_t *)v5 = v_shuffle32x4(v6, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v8), 0, 1, 2, 7);
                return;
            }
        }
    }
    v8 = 0;
    v16 = rcpps(u128(0x40c0000040c00000, 0x40c0000040c00000));
    *(uint128_t *)v5 = v_shuffle32x4(v6, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v8), 0, 1, 2, 7);
    return;
}
