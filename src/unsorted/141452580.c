#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141452580.h"
#include "unsorted/140681290.h"
#include "unsorted/1406bc0f0.h"

void sub_141452580(struct s_141452580_0 *a1)
{
    void *v1;
    uint128_t v2, v4, v7, v8, v11, v12, v13, v14, v15;
    uint32_t v3, v6;
    uint64_t v5, v9, v10;
    uint32_t local_108;
    uint32_t local_100;
    uint8_t local_ee[2];
    uint8_t local_ec[2];
    uint8_t local_ea[2];
    uint128_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1->f0x10_64;
    VCALL(v1, 12)(v1, &local_d8, &local_e8);
    v2 = v_fsub32x4(local_e8, local_d8);
    if (f32_max_x86(f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2))) > 50.0f) {
        return;
    }
    v3 = (a1->f0x98_32 << 8) & 0x20000;
    if ((uint8_t)VCALL(v1, 1)(v1, 0x9fde1ac6)   == 0) {
        if ((uint8_t)VCALL(v1, 1)(v1, 0xe63a0d71)   == 0) {
            if ((uint8_t)VCALL(v1, 1)(v1, 0x27acc35b)   == 0) {
                return;
            }
            v4 = local_d8;
            local_100 = 0x1ffff;
            v5 = (uint64_t)local_88;
            v6 = v3 | 0x1030;
            v7 = u128(0x4000000040000000, 0x4000000040000000);
            v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v9 = (uint64_t)local_98;
            v10 = (uint64_t)local_ee;
        } else {
            v4 = local_d8;
            local_100 = 0x1ffff;
            v5 = (uint64_t)local_68;
            v6 = v3 | 0x1030;
            v7 = u128(0x4000000040000000, 0x4000000040000000);
            v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v9 = (uint64_t)local_78;
            v10 = (uint64_t)local_ec;
        }
        v11 = v_fadd32x4(v4, local_e8);
        *(uint128_t *)v5 = v2;
        local_108 = v6;
        v12 = rcpps(v7);
        *(uint128_t *)v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), v7, v8), v12, v12), v11);
        v13 = 0;
    } else {
        if ((uint8_t)VCALL(v1, 31)(v1, &local_a8, &local_b8, &local_c8)   == 0) {
            return;
        }
        v14 = local_b8;
        v15 = local_a8;
        v13 = local_c8;
        local_108 = v3 | 0x1010;
        local_100 = 0x1ffff;
        local_48 = v14;
        local_58 = v15;
        v10 = (uint64_t)local_ea;
        v9 = (uint64_t)&local_58;
        v5 = (uint64_t)&local_48;
    }
    sub_140681290(v10, v9, v5, v13, local_108);
    a1->f0x18_16 = *(uint16_u *)v10;
    return;
}
