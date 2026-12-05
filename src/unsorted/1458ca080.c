#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ca080.h"
#include "unsorted/14001a900.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140076200.h"
#include "unsorted/140874810.h"
#include "unsorted/1415a52d0.h"
#include "unsorted/141be4850.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144ee3000.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145467f40.h"

void sub_1458ca080(struct class_146702620 *a1, struct s_1458ca080_1 *a2, struct s_1458ca080_2 *a3)
{
    uint128_t v1, v2, v4, v6;
    float v3;
    uint8_t v5, v7, v8;
    struct s_1458ca080_32 *v9;
    void *v10;
    struct s_140076200_1 *v11;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = sub_145100b40(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    v3 = a1->f0x40_f32;
    v4 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1) - as_f32((uint32_t)v2), v3)), 0, 32);
    v5 = (uint8_t)sub_145467f40(a3->f0xbc_32, a3->f0xc0_64, v4, &local_5c);
    if (v5 != 0) {
        v6 = v_shuffle32x4((uint128_t)local_5c, u128(0xbf800000bf800000, 0xbf80000000000000), 0, 5, 6, 7);
    } else {
        v6 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    }
    v7 = (uint8_t)sub_145467f40(a3->f0xd4_32, a3->f0xd8_64, v4, &local_5c);
    if (v7 != 0) {
        v6 = v_shuffle32x4(v6, (uint128_t)local_5c, 0, 4, 2, 3);
    }
    v8 = (uint8_t)sub_145467f40(a3->f0xec_32, a3->f0xf0_64, v4, &local_5c);
    if (v8 != 0) {
        v6 = v_shuffle32x4(v6, (uint128_t)local_5c, 0, 1, 4, 3);
    }
    if ((v5 | v7 | v8) != 1) {
        return;
    }
    if (0.0f >= as_f32((uint32_t)v6) || 0.0f >= as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))) {
        return;
    }
    if (0.0f >= as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2))) {
        return;
    }
    v9 = (struct s_1458ca080_32 *)sub_144e25990(a2->f0x9c_32);
    if (v9 != NULL) {
        v10 = (void *)v9->f0x18_64;
        local_58 = v6;
        VCALL(v10, 175)(v10, &local_58);
    } else {
        v11 = (struct s_140076200_1 *)a2->f0x38_64;
        if (v11 != NULL) {
            sub_144ee3c00(v11); return;
        }
    }
    return;
}
