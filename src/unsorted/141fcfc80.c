#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcfc80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140b385b0.h"
#include "unsorted/141509f20.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/145218c40.h"

void sub_141fcfc80(struct s_141fcfc80_0 *a1, struct s_144e25680_0 *a2, struct s_141fcfc80_2 *a3)
{
    struct s_141fcfc80_33 *v1, *v5, *v10;
    uint16_t v2, v7, v12;
    uint128_t v3, v8, v13;
    struct s_141fcfc80_34 *v4;
    uint8_t v6, v11;
    struct s_141fcfc80_35 *v9;
    uint8_t local_38;

    if (a1->f0x8_8 == 1) {
        a1->f0x8_8 = 0;
        sub_141509f20(a1, a2, a3);
    }
    v1 = (struct s_141fcfc80_33 *)a3->f0x40_64;
    v2 = v1->f0x20_16;
    v3 = (uint128_t)as_u32(*(float_u *)(a3->f0x50_64 + 68) * 0.2f);
    if (v2 == 10 || v2 == 6) {
        if (a3->f0x80_8 != 2) {
            sub_145218d70(a3, v3); return;
        }
        if ((a3->f0x65_8 & 4) != 0) {
            sub_145218d70(a3, v3); return;
        }
        v4 = (struct s_141fcfc80_34 *)sub_145218f00(a3->f0x8_64, v1->f0x3c_8);
        if (v4 != NULL) {
            v4->f0x1ac_8 = 4;
            v5 = (struct s_141fcfc80_33 *)a3->f0x40_64;
            v6 = v5->f0x3c_8;
            v7 = v5->f0xea_16;
            local_38 = 1;
            __unknown("unlifted vcvtph2ps",   v7,   &v8);
            sub_140b38ca0(a2, v6 != 255 ? (uint32_t)v6 : 0xffffffff, insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), 1.0f)), 0, 32), v3, local_38);
        }
        v9 = (struct s_141fcfc80_35 *)sub_145218f00(a3->f0x8_64, *(uint8_t *)(a3->f0x40_64 + 62));
        if (v9 != NULL) {
            v9->f0x1ac_8 = 4;
            v10 = (struct s_141fcfc80_33 *)a3->f0x40_64;
            v11 = v10->f0x3c_8;
            v12 = v10->f0xea_16;
            local_38 = 1;
            __unknown("unlifted vcvtph2ps",   v12,   &v13);
            sub_140b38ca0(a2, v11 != 255 ? (uint32_t)v11 : 0xffffffff, insert128(0x3f800000, as_u32(1.0f - f32_min_x86(as_f32((uint32_t)v13), 1.0f)), 0, 32), v3, local_38);
        }
    }
    sub_145218d70(a3, v3); return;
}
