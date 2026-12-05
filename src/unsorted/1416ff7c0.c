#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ff7c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140064010.h"
#include "unsorted/140155f70.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14026e160.h"
#include "unsorted/14028b720.h"
#include "unsorted/1409e33d0.h"
#include "unsorted/1416ff9f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144f82c90.h"
#include "unsorted/144faf080.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1416ff7c0(struct s_1416ff7c0_0 *a1, uint32_t a2)
{
    struct s_144f82c90_0 *v1;
    struct s_1416ff7c0_34 *v2;
    uint32_t v3, v12, v13, v15;
    uint8_t v4, v5, v11;
    uint128_t v6, v7, v8, v9, v10;
    struct s_1416ff7c0_35 *v14;
    uint64_t v16;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144f82c90_0 *)VCALL(a1, 125)(a1);
    if (a2 != 3) {
        return (uint64_t)v1;
    }
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144f82c90_0 *)sub_144faf160(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_144f82c90_0 *)sub_144f82c90(v1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    sub_144faf080(a1, &local_88, 0);
    sub_140156410(a1->f0x9c_32);
    v1 = (struct s_144f82c90_0 *)sub_144db7a10(a1->f0x9c_32);
    v2 = (struct s_1416ff7c0_34 *)a1->f0x38_64;
    if (v2 == NULL || (v2->f0x1a_8 & 0x20) != 0) {
        return (uint64_t)v1;
    }
    v3 = movemask32x4(v_fcmp_oeq32x4(0, local_88));
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    }
    v5 = a1->f0xfa_8;
    if (v5 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v5 & 0x1f)) & 1) || v5 > 11) {
        local_78 = local_88;
        v1 = (struct s_144f82c90_0 *)sub_1401e3b80(v1, &local_78);
    } else {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
        sub_14026e160(&local_38, v2, (uint32_t)(uint16_t)v6 | 0x10000);
        local_48 = v_fmin_x86_32x4(v_fmax_x86_32x4(local_38, u128(0xbec90fdbbfc90fdb, 0xbec90fdbbec90fdb)), u128(0x3ec90fdb3fc90fdb, 0x3ec90fdb3ec90fdb));
        sub_1416ff9f0(v1, &local_48);
        VCALL(a1, 142)(a1, &local_58, 0);
        v7 = local_58;
        v8 = v_shuffle32x4(v_fmul32x4(v7, local_88), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v7);
        local_68 = v10;
        sub_1401e3b80(v1, &local_68);
        v11 = a1->f0x30_8;
        v12 = a1->f0x9c_32;
        if ((uint8_t)sub_144dd12a0(v11, v12, &local_8c) == 0) {
            v13 = v12;
        } else {
            v14 = *(ptr_u *)(g_14a951468 + ((uint64_t)v11 << 3));
            v15 = local_8c;
            v16 = v14->f0x10_64 + ((uint64_t)(v15 >> 5) << 2);
            *(uint32_u *)v16 = *(uint32_u *)v16 & rol32(0xfffffffe, (uint8_t)v15 & 0x1f);
            *(uint128_t *)(v14->f0x8_64 + ((uint64_t)v15 << 4)) = v10;
            v13 = a1->f0x9c_32;
        }
        v1 = (struct s_144f82c90_0 *)sub_14028b720(v13);
    }
    return (uint64_t)v1;
}
