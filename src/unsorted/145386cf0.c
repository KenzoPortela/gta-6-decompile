#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145386cf0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/1406edf70.h"
#include "unsorted/1433dcf80.h"

void sub_145386cf0(struct s_145386cf0_0 *a1)
{
    uint32_t v1, v10;
    float v2;
    void *v3, *v11;
    uint64_t v4, v5, v12, v13;
    uint128_t v6, v7, v8, v14, v15, v16;
    struct s_145386cf0_32 *v9;
    uint8_t local_58[16];

    if (a1->f0x62_8 != 1) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = 0.0f;
    } else {
        v3 = (void *)a1->f0x28_64;
        v4 = 0;
        v2 = 0.0f;
        do {
            v5 = *(uint64_u *)(v3 + v4);
            if (*(int8_t *)(v5 + 93) < 0) {
                sub_1433dd9e0(v5, local_58);
                v5 = (uint64_t)local_58;
            }
            v6 = *(uint128_t *)v5;
            v4 = v4 + 8;
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v2 = f32_max_x86(v2, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))));
        } while ((uint64_t)v1 << 3 != v4);
    }
    v9 = (struct s_145386cf0_32 *)a1->f0x58_64;
    if (v9 != NULL) {
        v10 = v9->f0x14_32;
        if (v10 != 0) {
            v11 = (void *)v9->f0x18_64;
            v12 = 0;
            do {
                v13 = *(uint64_u *)(v11 + v12);
                if (*(int8_t *)(v13 + 93) < 0) {
                    sub_1433dd9e0(v13, local_58);
                    v13 = (uint64_t)local_58;
                }
                v14 = *(uint128_t *)v13;
                v12 = v12 + 8;
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v2 = f32_max_x86(v2, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
            } while ((uint64_t)v10 << 3 != v12);
        }
    }
    a1->f0x10_f32 = f32_sqrt(v2);
    a1->f0x62_8 = 0;
    return;
}
