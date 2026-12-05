#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc6850.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/14095ca20.h"
#include "unsorted/142b67550.h"
#include "unsorted/1450bc930.h"

float sub_141fc6850(struct s_141fc6850_0 *a1, struct s_141fc6850_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v6, v7;
    struct s_141fc6850_32 *v2;
    uint32_t v3;
    float v8, v9, v10;

    v1 = sub_1450bd950(a2->f0x9c_32);
    if (v1 == 0) {
        v2 = (struct s_141fc6850_32 *)sub_142b67550(a3);
        a1->f0x0_64 = v2->f0x0_64;
        a1->f0x8_32 = v2->f0x8_32;
        v3 = v2->f0xc_32;
    } else {
        if (a3 != 1) {
            if (a3 != 2) {
                v4 = 1700;
                v5 = 1704;
                v6 = 1708;
                v7 = 1712;
            } else {
                v4 = 1732;
                v5 = 1736;
                v6 = 1740;
                v7 = 1744;
            }
        } else {
            v4 = 1716;
            v5 = 1720;
            v6 = 1724;
            v7 = 1728;
        }
        v8 = a2->f0x5c_f32 + 1.0f;
        v9 = v8 * *(float_u *)(v1 + v5);
        v10 = v8 * *(float_u *)(v1 + v6);
        v3 = as_u32(v8 * *(float_u *)(v1 + v7));
        a1->f0x0_f32 = v8 * *(float_u *)(v1 + v4);
        a1->f0x4_f32 = v9;
        a1->f0x8_f32 = v10;
    }
    a1->f0xc_32 = v3;
    return as_f32(v3);
}
