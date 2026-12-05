#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14380baa0.h"
#include "unsorted/140004380.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140047ce0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14380c6d0.h"
#include "unsorted/1454eeeb0.h"

int32_t sub_14380baa0(struct s_14380baa0_0 *a1)
{
    uint8_t v1, v8, v9;
    uint64_t v2;
    struct s_14380baa0_32 *v3;
    uint128_t v4;
    float v5, v6;
    bool v7;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = a1->f0x5c_8;
    v2 = sub_1454eeeb0(v1, a1->f0x60_32);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    v3 = (struct s_14380baa0_32 *)a1->f0x8_64;
    if ((v3->f0x18_8 & 1) != 0) {
        v4 = 0xbf800000;
    } else {
        v5 = v3->f0x8_f32;
        v4 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    }
    v6 = a1->f0x6c_f32 - as_f32((uint32_t)v4);
    if ((((v1 & 7) == 0) & !(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6) > 0.01f)) == 1) {
        v7 = 0.01f > f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4));
        if ((a1->f0x70_16 < 2048) ^ v7) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v7;
        }
    }
    a1->f0x6c_32 = v4;
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_14380c6d0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = (uint64_t)a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(7, local_30);
    v8 = a1->f0x5c_8;
    if ((v8 & 3) == 0) {
        v2 = v8;
    } else {
        v9 = (v8 & 0xf8) | ((v8 - 1) & 7);
        a1->f0x5c_8 = v9;
        v2 = v9;
    }
    return v2;
}
