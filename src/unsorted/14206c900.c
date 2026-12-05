#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14206c900.h"
#include "unsorted/140004b40.h"
#include "unsorted/141bf93f0.h"
#include "unsorted/144d9dab0.h"

void sub_14206c900(void *a1, struct s_14206c900_1 *a2)
{
    uint32_t v1, v6;
    uint128_t v2, v3, v9, v10;
    float v4, v11;
    uint64_t v5, v7, v8, v12;

    sub_140004b40(&g_14ab90210);
    v1 = *(uint32_u *)&g_14ab90234;
    if (v1 == *(uint32_u *)&g_14ab90230) {
        sub_144d9dab0(&g_14ab90210); return;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)((void *)a2 + 16);
    v4 = a2->f0x38_f32;
    v5 = a2->f0x30_64;
    v6 = a2->f0x4c_32;
    if (v1 == 0) {
        v7 = 0;
    } else {
        v8 = 0;
        do {
            v9 = *(uint128_t *)(g_14ab90260 + v8);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xba83126fba83126f, 0xba83126fba83126f)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v9, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0 && (v10 = *(uint128_t *)(g_14ab90270 + v8), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xba83126fba83126f, 0xba83126fba83126f)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v10, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) && (v11 = *(float_u *)(g_14ab90288 + v8) - v4, 0.001f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)) && *(uint32_u *)(g_14ab9028c + v8) == v6) {
                sub_144d9dab0(&g_14ab90210); return;
            }
            v8 = v8 + 80;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v8);
        v7 = v1;
    }
    *(uint32_u *)&g_14ab90234 = v1 + 1;
    v12 = v7 * 80;
    *(uint128_t *)(g_14ab90260 + v12) = v2;
    *(uint128_t *)(g_14ab90270 + v12) = v3;
    *(float_u *)(g_14ab90288 + v12) = v4;
    *(uint64_u *)(g_14ab90280 + v12) = v5;
    *(uint32_u *)(g_14ab9028c + v12) = v6;
    *(uint64_u *)(g_14ab90258 + v12) = a2->f0x68_64;
    *(uint128_u *)(g_14ab90248 + v12) = *(uint128_u *)((void *)a2 + 88);
    *(ptr_u *)(g_14ab90240 + v12) = a1;
    sub_144d9dab0(&g_14ab90210); return;
}
