#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14282fb90.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140047c00.h"
#include "unsorted/14005c700.h"
#include "unsorted/14006abe0.h"
#include "unsorted/1400708d0.h"
#include "unsorted/14026efb0.h"
#include "unsorted/140283720.h"
#include "unsorted/140388080.h"
#include "unsorted/140954480.h"
#include "unsorted/1410872a0.h"
#include "unsorted/14186a850.h"
#include "unsorted/143026300.h"
#include "unsorted/144dc06d0.h"

float sub_14282fb90(struct s_14282fb90_0 *a1, struct s_14282fb90_1 *a2)
{
    uint128_t v1, v3;
    float v2;

    v1 = a2->f0x0_64;
    a1->f0x0_64 = v_select32x4(v_fcmp_ugt32x4(0, v1), (uint128_t)a1->f0x0_64, v1);
    v2 = a2->f0x8_f32;
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v2), (uint128_t)a1->f0x8_32, (uint128_t)as_u32(v2));
    a1->f0x8_32 = v3;
    return as_f64(v3);
}

uint64_t sub_14282fbd0(struct s_14282fbd0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint8_t v1, v3;
    uint64_t v2;

    v1 = a1->f0xa9_8;
    if ((v1 & 1) == (uint8_t)a2) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        a1->f0xa9_8 = (v1 & 0xfe) | (uint8_t)a2;
        v3 = ((v1 & 2) == 0) | (uint8_t)a2;
        if (v3 == 0) {
            return VCALL(a1, 16)(a1, 1, 0);
        }
        v2 = (rax & 0xffffffffffffff00) | v3;
    }
    return v2;
}

void sub_14282fc10(struct s_1402837d0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    uint128_t v3, v4;

    v1 = *(float_u *)(sub_140388c40(a1) + 60) > 0.0f;
    v2 = sub_140388c40(a1);
    v3 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    v4 = insert128(v3, as_u32(as_f32((uint32_t)v3) * *(float_u *)(v2 + (v1 << 2) + 56)), 0, 32);
    sub_14186a850(sub_1402837d0(a1), v4, 1); return;
}

void sub_14282fc90(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    void *v4;
    uint32_t local_54;
    uint8_t local_50[17];

    v1 = *(uint32_u *)&g_14a943768;
    local_54 = a3;
    sub_1410872a0(a1 + 176, local_50, &local_54);
    v2 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v3 = v2 >> 4;
        v4 = *(ptr_u *)local_50;
        v5 = v2 & 0xf;
    } else {
        v4 = *(ptr_u *)local_50;
        v5 = v2 & 0xf;
        v3 = v2 >> 4;
        *(uint32_u *)(v4 + v3 * 144 + (v5 << 3) + 16) = a3;
    }
    *(uint32_u *)(v4 + v3 * 144 + (v5 << 3) + 20) = v1;
    VCALL(a1, 7)(a1, v4, a4); return;
}

int32_t sub_14282fd40(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v10;
    void *v4;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = a2 + (uint64_t)v3 * 144;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(v4 + ((uint64_t)v8 << 3) + 16) != a3) goto continue_14282fd91;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return 0xffffffff;
                }
                return sub_144dc06d0(*(uint32_u *)(a2 + (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v8 & 0xf) << 3) + 20), *(uint32_u *)&g_14a943768);
            continue_14282fd91:
                v10 = (v7 - 1) & v7;
                v7 = v10;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return 0xffffffff;
}

void sub_14282fde0(struct s_14282fde0_0 *a1, uint32_t a2)
{
    a1->f0xa0_32 = a2;
    a1->f0x9c_32 = *(uint32_u *)&g_14a943768;
    return;
}

void sub_14282fe00(struct s_14282fe00_0 *a1, uint32_t a2)
{
    a1->f0xa4_32 = a2 + *(uint32_u *)&g_14a943768;
    return;
}

uint128_t sub_14282fe10(struct s_1402837d0_0 *a1, struct s_14282fe10_1 *a2)
{
    float v1;

    sub_14282fb90((void *)a1 + 80, a2);
    v1 = a2->f0x8_f32;
    if (v1 >= 0.0f) {
        return ((uint64_t (*)(FD_ANYARGS))sub_143026300)(sub_1402837d0(a1), v1);
    }
    return 0;
}
