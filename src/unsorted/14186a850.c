#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14186a850.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1408dc3e0.h"
#include "unsorted/1453e9f20.h"

uint64_t sub_14186a850(struct s_14186a850_0 *a1, uint128_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v5, v10, v11, v13, v14;
    uint64_t v3, v7, v15;
    void *v6, *v8;
    uint8_t v9;
    float v12;

    v1 = a1->f0x38_32;
    v2 = a1->f0x40_32;
    v3 = sub_1408dc480(a1);
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)v3;
    }
    v5 = a1->f0x4_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x8_64;
        v7 = 0;
        do {
            v8 = v6 + v7;
            v9 = rol8(*(uint8_t *)(v8 + 63), 1);
            v10 = ror32(*(uint32_u *)(v8 + 16), 18);
            v11 = ror32(*(uint32_u *)(v8 + 32), 17);
            v12 = as_f32(~ror32(rol32(*(uint32_u *)(v8 + 28) ^ v11, (uint8_t)(((uint8_t)v11 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(*(uint32_u *)(v8 + 12) ^ v10, (uint8_t)(((uint8_t)v10 & 0xf) + 3)), 16));
            if ((rol8(*(uint8_t *)(v8 + 62) ^ v9, (uint8_t)((v9 & 3) + 1)) & 0x10) == 0) {
                v13 = ror32(*(uint32_u *)(v8 + 24), 17);
                v12 = f32_min_x86(v12, as_f32(~rol32(ror32(*(uint32_u *)(v8 + 20) ^ v13, 16), (uint8_t)(((uint8_t)v13 & 0xf) + 4))));
            }
            v14 = ror32(*(uint32_u *)(v8 + 8), 18);
            *(uint32_u *)(v8 + 4) = ror32(ror32(~as_u32(f32_min_x86(v12, 0.0f)), 16), (uint8_t)(((uint8_t)v14 & 0xf) + 2)) ^ v14;
            v7 = v7 + 68;
        } while (((uint64_t)v5 << 6) + ((uint64_t)v5 << 2) != v7);
    }
    sub_1408dc650(a1, a2, a3);
    if (v4 == -1) {
        v15 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_1453e9f20)(a1->f0x4_32, a1->f0x8_64, v4,   &v15);
    }
    return sub_1408dc4a0(a1, v2, v1, v15);
}
