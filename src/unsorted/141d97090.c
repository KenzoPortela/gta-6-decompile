#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d97090.h"
#include "unsorted/140003730.h"
#include "unsorted/140cba630.h"
#include "unsorted/145b851d0.h"

void sub_141d97090(void *a1, struct s_141d97090_1 *a2)
{
    uint64_t v1, v3, v10;
    uint16_t v2, v4;
    float v5, v13;
    struct s_145b851d0_0 *v6;
    uint128_t v7, v8, v11, v12, v14, v16, v17, v18, v19;
    void *v9, *v15;

    v1 = sub_145b851d0(a2->f0x18_64);
    v2 = a2->f0x8_16;
    if (v2 == 0) {
        memset(a1, 0, (uint32_t)v1 << 8); return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = (float)(int32_t)v3 * 0.007874016f;
        if (v4 == 0) {
            v6 = (struct s_145b851d0_0 *)a2->f0x18_64;
            if (v6 == NULL) {
                v7 = 0;
                v8 = 0;
            } else {
                v7 = *(uint128_t *)v6;
                v8 = 0;
            }
        } else {
            v9 = (void *)a2->f0x0_64;
            v10 = (uint64_t)v4 - 1;
            v7 = *(uint128_t *)(v9 + ((uint64_t)(uint32_t)v10 << 5) + 16);
            if (v4 == 1) {
                v8 = 0;
            } else {
                v11 = *(uint128_t *)(v9 + 32);
                v12 = *(uint128_t *)(v9 + 48);
                if (as_f32((uint32_t)v11) > v5) {
                    v13 = as_f32((uint32_t)*(uint128_t *)v9);
                    v14 = v12;
                    v12 = *(uint128_t *)(v9 + 16);
                } else {
                    v13 = as_f32((uint32_t)v11);
                    v15 = v9 + 80;
                    for (;;) {
                        if (v10 == 1) {
                            v8 = 0;
                            goto L_b9;
                        }
                        v11 = *(uint128_t *)(v15 - 16);
                        v14 = *(uint128_t *)v15;
                        if (!(as_f32((uint32_t)v11) > v5)) {
                            v10 = v10 - 1;
                            v13 = as_f32((uint32_t)v11);
                            v15 = v15 + 32;
                            v12 = v14;
                        } else {
                            break;
                        }
                    }
                }
                v16 = (uint128_t)as_u32(v5 - v13);
                v7 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_fsub32x4(v14, v12), v12);
                v8 = 0;
            }
        }
    L_b9:
        if ((uint32_t)v1 != 4) {
            if ((uint32_t)v1 != 2) {
                __unknown("unlifted vcvtps2ph",   v7,   &v17);
                *(uint16_u *)(a1 + (v3 << 1)) = v17;
            } else {
                __unknown("unlifted vcvtps2ph",   v7,   v8,   &v18);
                *(uint32_u *)(a1 + (v3 << 2)) = v18;
            }
        } else {
            __unknown("unlifted vcvtps2ph",   v7,   v8,   &v19);
            *(uint64_u *)(a1 + (v3 << 3)) = v19;
        }
        if (v3 == 127) {
            return;
        }
        v3 = v3 + 1;
        v4 = a2->f0x8_16;
    }
}
