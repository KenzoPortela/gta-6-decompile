#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14379a520.h"
#include "unsorted/140049600.h"
#include "unsorted/140086830.h"
#include "unsorted/140100720.h"
#include "unsorted/140a21470.h"
#include "unsorted/140b15d70.h"
#include "unsorted/140bc7ad0.h"
#include "unsorted/141968c40.h"
#include "unsorted/1419d4c80.h"
#include "unsorted/142b808e0.h"
#include "unsorted/144f9fd70.h"

int32_t class_14650b990__vf11(uint64_t a1, struct s_14379a520_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v6, v7;
    uint32_t v2, v3;
    uint128_t v4;
    struct s_14379a520_33 *v5;
    float v8, v10, v11;
    struct s_14379a520_34 *v9;

    v1 = sub_1419d4c80(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 == 0) {
        return v2;
    }
    if ((uint8_t)sub_142b83df0(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8)) == 0) {
        return v2;
    }
    v3 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8) + 156);
    ((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(v3), 20,   &v4);
    v5 = (struct s_14379a520_33 *)sub_141968c40(a2->f0x0_64);
    if (v5 == NULL) {
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        v8 = (float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f;
    } else {
        v8 = as_f32(v5->f0x300_32);
    }
    v9 = *(ptr_u *)v1;
    if (v9 == NULL) {
        v10 = 0.02f;
        v11 = 0.1f;
    } else {
        v10 = v9->f0xb4_f32;
        v11 = v9->f0xb0_f32;
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (f32_fma(v10 - v11, as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4)))), v11) > v8));
}
