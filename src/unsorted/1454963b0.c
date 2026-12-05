#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454963b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14134ad30.h"
#include "unsorted/144769530.h"
#include "unsorted/144d9dab0.h"

void sub_1454963b0(void)
{
    int32_t v1, v5, v12;
    void *v2, *v10, *v13;
    uint64_t v3;
    struct s_1454963b0_32 *v4;
    struct s_1454963b0_33 *v6;
    float v7, v8, v9;
    uint128_t v11;
    int64_t v14;

    sub_140004b40(&g_14aa27c68);
    v1 = *(uint32_u *)&g_14aa27c90;
    if (v1 < 1) {
        sub_144d9dab0(&g_14aa27c68); return;
    }
    v2 = *(ptr_u *)&g_14aa27c88;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            sub_144d9dab0(&g_14aa27c68); return;
        }
    }
    v5 = v1;
    for (;;) {
        if (v4->f0x97_8 == 0) {
            v6 = (struct s_1454963b0_33 *)v4->f0x30_64;
            if (v6 != NULL) {
                v7 = v6->f0xa0_f32;
                if (v7 != 0.0f) {
                    if (v4->f0x94_8 == 0) {
                        if ((v6->f0x1bc_8 & 2) != 0) {
                            v8 = as_f32((uint32_t)sub_144769530(v6->f0x54_32, v6->f0x58_64));
                            if (f32_lessgreater(v8, 0.0f)) {
                                v4->f0x88_f32 = v8;
                            } else if (f32_unordered(v8, 0.0f)) {
                                v4->f0x88_f32 = v8;
                            }
                        } else {
                            v9 = 0.0f;
                            v4->f0x88_f32 = v9;
                        }
                    }
                    v10 = (void *)v6->f0x18_64;
                    v11 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v10 + ((uint32_t)((uint64_t)(uint8_t)(v6->f0x14_32 - 1) * 5) << 4)), *(uint128_u *)v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    *(uint128_t *)((void *)v4 + 96) = v11;
                    v5 = *(uint32_u *)&g_14aa27c90;
                }
            }
        }
        v4 = (struct s_1454963b0_32 *)v4->f0xa0_64;
        if (v4 == NULL) {
            v12 = v3 + 1;
            if (v12 < v5) {
                v13 = *(ptr_u *)&g_14aa27c88;
                v14 = (int64_t)v12 + 1;
                for (;;) {
                    v4 = *(ptr_u *)(v13 + (v14 << 3) - 8);
                    if (((v4 == NULL) & (v14 < v5)) != 0) {
                        v14 = v14 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v14 - 1;
            }
        }
        if (v4 == NULL) break;
    }
    sub_144d9dab0(&g_14aa27c68); return;
}
