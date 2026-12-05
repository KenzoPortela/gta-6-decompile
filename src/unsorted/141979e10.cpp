#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141979e10.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140379cb0.h"
#include "unsorted/140acb390.h"
#include "unsorted/140acb400.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145122bd0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1457edc30.h"
#include "unsorted/1457edd60.h"

int32_t class_1466c2bf0::vf27(int32_t a2, uint32_t a3)
{
    struct s_141979e80_1 *v1;

    if (a2 >= 0) {
        if (a2 == 0) {
            v1 = (struct s_141979e80_1 *)this->f0x10_64;
            if (a3 == 1) {
                sub_141979e80(this, v1);
                return 0;
            }
            if (a3 == 0) {
                sub_1457edd60(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1457edc30(this->f0x258_8, v1);
            return 0;
        }
        if (a2 != 1 || a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_141979e80(struct class_1466c2bf0 *a1, struct s_141979e80_1 *a2)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3;
    float v4, v5;
    uint128_t local_28;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (a1->f0x254_32 == 0) {
        if ((uint8_t)sub_145123c60(a2) == 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
            sub_144ecf9b0();
            return;
        }
        if (a1->f0x254_32 == 0) goto L_b2;
    }
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(a1))) != 0) {
        sub_144ecf9b0();
        return;
    }
L_b2:
    if (a1->f0x260_64 == 0) {
        sub_144ecf9b0();
        return;
    }
    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    sub_144e40a00(v1, &local_28);
    v2 = local_28;
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (v4 >= 1.1754944e-38f) {
        v5 = as_f32(rsqrtss(as_u32(v4)));
        if (!(1e-6f >= f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4)) {
            if (a1->f0x288_8 == 1) {
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
            }
            sub_144ecf9b0();
            return;
        }
    }
    sub_140acb390(((struct s_140acb390_0 *)(sub_144eb3550(a2->f0x9c_32))));
    sub_144ecf9b0();
    return;
}
