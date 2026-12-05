#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199f0b0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/140216b30.h"
#include "unsorted/140218100.h"
#include "unsorted/141478ff0.h"
#include "unsorted/14199f1e0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144f62380.h"
#include "unsorted/145026bd0.h"

void class_146655fc0::vf33()
{
    struct s_14199f0b0_32 *v1;
    struct s_14199f0b0_33 *v2;
    uint64_t v3, v10;
    uint8_t v4;
    struct s_14199f0b0_34 *v5;
    struct s_14199f0b0_35 *v6;
    struct s_14199f0b0_36 *v7;
    uint128_t v8, v9;

    v1 = (struct s_14199f0b0_32 *)this->f0x10_64;
    v2 = (struct s_14199f0b0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL && this->f0x5de_8 == v2->f0x1f6c_8) {
        sub_14199f1e0(((struct s_14199f1e0_0 *)(v2)));
        v1 = (struct s_14199f0b0_32 *)this->f0x10_64;
    }
    v3 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
    if (v3 == 0) {
        return;
    }
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14a952378 + 192);
    if (v4 == 255) {
        return;
    }
    v5 = ((struct s_140218410_32 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
    if (v5 != NULL) {
        v6 = (struct s_14199f0b0_35 *)sub_144f62380(((struct class_146696f80 *)(v5->f0x28_64)));
        if (v6 != NULL) {
            v7 = (struct s_14199f0b0_36 *)v6->f0x90_64;
            if (v7 != NULL) {
                v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), 0));
                v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
                *(uint128_t *)(((char *)((void *)v7)) + 1696) = v_shuffle32x4(v_fmul32x4(v9, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v10 << 64) | v10, 0, 1, -1, 4);
                *(v256_u *)(((char *)((void *)v7)) + 1712) = v256(0, 0, 0, 0);
                v7->f0x6ec_16 = 255;
                v7->f0x6e8_32 = 0;
                v7->f0x6d0_64 = 0;
                *(uint64_u *)(((char *)((void *)v7)) + 1752) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)((void *)v7)) + 1760) = 0;
                v7->f0x6ee_8 = 0;
            }
        }
    }
    return;
}
