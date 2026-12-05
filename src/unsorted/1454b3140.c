#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b3140.h"
#include "unsorted/140001000.h"
#include "unsorted/140358c00.h"
#include "unsorted/140c9b750.h"
#include "unsorted/141761630.h"

void sub_1454b3140(struct s_1454b3140_0 *a1, struct s_1454b3140_1 *a2)
{
    uint32_t v1, v12;
    struct s_1454b3140_32 *v2;
    uint64_t v3, v7;
    uint128_t v4, v8, v9, v10;
    float v5;
    uint8_t v6, v13;
    bool v11;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1454b3140_32 *)a1->f0x8_64;
        v3 = v2->f0x14_64;
        v4 = v2->f0x10_32;
        v5 = a1->f0x18_f32;
        v6 = 0;
        for (;;) {
            v7 = (uint32_t)v6 << 4;
            v8 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v4, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), v4, 0, 1, 2, 4), *(uint128_u *)((void *)a2 + 16 + v7));
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v5 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = (v7 & 0xffffffffffffff00) | (uint8_t)v11;
            if (v11) {
                sub_140c9bb60(a1, v12); return;
            }
            v13 = v6 + 1;
            if (v1 <= v13) {
                sub_140c9bb60(a1, v12); return;
            }
            v6 = v13;
        }
    }
    sub_140c9bb60(a1, 0); return;
}
