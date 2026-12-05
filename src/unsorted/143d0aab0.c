#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d0aab0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1456c95a0.h"

void sub_143d0aab0(struct s_143d0aab0_0 *a1, uint128_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20, v24;
    struct s_143d0aab0_32 *v2;
    float v4, v22, v23, v25;
    void *v9, *v13;
    uint128_t v10, v14, v21;
    struct s_143d0aab0_34 *v19;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_143d0aab0_32 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        v4 = 1.0f;
    } else {
        v5 = *(uint32_u *)(*(uint64_u *)&g_146c4e310 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v2->f0x38_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & (v3 - 1);
            v13 = v9 + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_143d0ab7a;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        v4 = 1.0f;
                        goto L_b12;
                    }
                    v19 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                    if (v19 == NULL) {
                        v4 = 1.0f;
                        goto L_b12;
                    }
                    v4 = v19->f0x8_f32;
                    goto L_b12;
                continue_143d0ab7a:
                    v20 = (v16 - 1) & v16;
                    v16 = v20;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
        v4 = 1.0f;
    }
L_b12:
    if ((uint8_t)sub_1456c95a0(v1) != 0) {
        v21 = 0x3f800000;
    } else {
        v21 = 0;
    }
    v22 = a1->f0x344_f32;
    if (!(as_f32((uint32_t)v21) > v22)) {
        if (!(v22 > as_f32((uint32_t)v21))) {
            return;
        }
        v23 = f32_fma(-v4, as_f32((uint32_t)a2), v22);
        v24 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v23 < as_f32((uint32_t)v21)), 0, 32), v21, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32));
    } else {
        v25 = f32_fma(v4, as_f32((uint32_t)a2), v22);
        v24 = ~insert128(a2, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(v21, as_u32(f32_min_x86(as_f32((uint32_t)v21), v25)), 0, 32);
    }
    a1->f0x344_32 = v24;
    return;
}
