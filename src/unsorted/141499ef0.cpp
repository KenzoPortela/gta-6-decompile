#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141499ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002e380.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401a1f00.h"
#include "unsorted/140344f50.h"
#include "unsorted/14055ff50.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144e74840.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f9a620.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451a3890.h"
#include "unsorted/145335c50.h"

int8_t class_146535930::vf192(uint32_t a2)
{
    struct s_141499ef0_32 *v1;
    struct s_141499ef0_34 *v2;
    uint32_t v3, v5;
    struct s_141499ef0_36 *v4;
    struct s_141499ef0_35 *v6;
    uint128_t v7, v8, v10, v11, v12, v13, v14, v15, v16;
    void *v9;
    uint8_t local_68[16];
    uint128_t local_58;

    if (this->f0x156_8 != 1) {
    L_b8:
        return 0;
    }
    if (*(uint8_t *)&g_14a95de5a == 0 && (*(uint8_t *)&g_14a95de58 & 1) == 0) {
        return 0;
    }
    sub_144da3570(((struct class_14670d520 *)(local_68)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_68[8]) != 0) {
        return 0;
    }
    v1 = (struct s_141499ef0_32 *)sub_144e74840();
    if (v1->f0x25e_8 == 0 && v1->f0x258_32 != 3) {
        if (*(uint32_u *)(((char *)(sub_144e74840())) + 784) == 2) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        return 0;
    }
    v2 = (struct s_141499ef0_34 *)this->f0x48_64;
    if (((v2 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0) {
        if ((int8_t)v2->f0x31_8 < 0) {
            return 0;
        }
        if ((uint8_t)sub_144f9a620(v2->f0x9c_32) != 0) {
            return 0;
        }
        sub_145335c50(((struct s_14001b020_1 *)(local_68)), v2);
        if (*(uint32_u *)&local_68[8] != 0) {
            return 0;
        }
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_144f40610(v3) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1451a3890(v3) != 0) {
            return 0;
        }
        v4 = (struct s_141499ef0_36 *)sub_1450bb780(v3);
        if (v4 != NULL) {
            if (sub_144e67260(v4->f0x120_32) != 0) {
                return 0;
            }
        }
        v5 = (v2->f0xb4_32 >> 1) & 0x1f;
        if (v5 != 15 && v5 != 12) {
            return 0;
        }
    }
    v6 = (struct s_141499ef0_35 *)this->f0x1a8_64;
    if ((uint16_t)a2 == 0xffff) {
        if ((v6->f0xb8_8 & 0x40) == 0) {
            return 0;
        }
    } else {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v6->f0x20_64 + (int64_t)(int16_t)a2 * 112 + 46),   &v7);
        if (!(as_f32((uint32_t)v7) > 0.0f)) goto L_b8;
    }
    v8 = sub_140344f50(this);
    if (*(float_u *)&g_149095bcc > as_f32((uint32_t)v8)) {
        v9 = *(ptr_u *)(this->f0x8_64 + 32);
        v10 = v_fsub32x4(*(uint128_t *)(((char *)(v9)) + 32), *(uint128_u *)(((char *)(v9)) + 48));
        if (*(float_u *)&g_149095bd0 > as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) * as_f32((uint32_t)v10) * as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2))) {
            v11 = *(uint128_t *)(((char *)((void *)this)) + 128);
            v12 = *(uint32_u *)&g_149095bd4;
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            sub_144f93c60(&local_58);
            v14 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v13, v13, 1, 3)), 0x4200000042000000, v_fneg32x4(v11)), local_58);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            return (v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return 0;
}
