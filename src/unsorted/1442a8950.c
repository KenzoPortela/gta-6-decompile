#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442a8950.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140a79920.h"

void sub_1442a8950(struct s_1442a8950_0 *a1, struct s_1442a8950_1 *a2, uint128_t a3)
{
    uint8_t v1;
    int32_t v2, v6, v12;
    void *v3, *v5;
    uint64_t v4, v8, v14;
    struct s_1442a8950_33 *v7;
    struct s_1442a8950_34 *v9;
    float v10;
    uint128_t v11;
    struct s_1442a8950_32 *v13;

    v1 = a2->f0x1a_8;
    if (v1 != 1) {
        if (v1 == 4) {
            v2 = a1->f0xbc_32;
            if (v2 <= 0) {
                return;
            }
            v3 = (void *)a1->f0xc0_64;
            v4 = 0;
            for (;;) {
                v5 = v3 + v4;
                if (*(uint64_u *)v5 == (uint64_t)a2) break;
                v4 = v4 + 176;
                if ((uint64_t)(uint32_t)v2 * 176 == v4) {
                    return;
                }
            }
            *(uint32_u *)(v5 + 172) = a3;
            return;
        }
        if (v1 != 2) {
            return;
        }
        v6 = a1->f0x9c_32;
        if (v6 < 1) {
            return;
        }
        v7 = (struct s_1442a8950_33 *)a1->f0xa0_64;
        v8 = v6;
        for (;;) {
            v9 = (struct s_1442a8950_34 *)v7->f0x0_64;
            if ((void *)v9 == a2) break;
            if (v8 == 1) {
                return;
            }
            v7 = (void *)v7 + 464;
            v8 = v8 - 1;
        }
        v10 = as_f32((uint32_t)a3) * v9->f0x770_f32;
        v7->f0x1bc_f32 = v10;
        v7->f0x1b9_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v10), 255.0f, 0.5f)), 0, 32))));
        __unknown("unlifted vcvtps2ph",   1000.0f,   &v11);
        v7->f0x1ba_16 = v11;
    } else {
        v12 = a1->f0x8c_32;
        if (v12 < 1) {
            return;
        }
        v13 = (struct s_1442a8950_32 *)a1->f0x90_64;
        v14 = (uint32_t)v12;
        do {
            if (v13->f0x80_64 == (uint64_t)a2) {
                v13->f0xcc_32 = a3;
                return;
            }
            v13 = (void *)v13 + 320;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    return;
}
