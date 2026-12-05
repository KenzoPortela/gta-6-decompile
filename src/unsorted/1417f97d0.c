#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417f97d0.h"

void sub_1417f97d0(struct s_1417f97d0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint16_t v1, v3;
    uint64_t v2, v8;
    uint32_t v4, v16;
    void *v5, *v7, *v14;
    uint128_t v6, v9, v10, v13, v15;
    float v11, v12;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        v2 = 0;
        for (;;) {
            local_78 = v_fmul32x4(*(uint128_t *)a4, *(uint128_u *)a1->f0x18_64);
            sub_1417f9960(&local_78, &local_80);
            *(uint64_u *)(a2 + (v2 << 3)) = local_80;
            v2 = v2 + 1;
            if (a3 == (uint32_t)v2) {
                return;
            }
        }
    }
    v3 = v1;
    v4 = 0;
    for (;;) {
        if (v3 == 0) {
            v5 = (void *)a1->f0x18_64;
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v6 = *(uint128_t *)v5;
            }
        } else {
            v7 = (void *)a1->f0x0_64;
            v8 = (uint64_t)v3 - 1;
            v6 = *(uint128_t *)(v7 + ((uint64_t)(uint32_t)v8 << 5) + 16);
            if (v3 != 1) {
                v9 = *(uint128_t *)(v7 + 32);
                v10 = *(uint128_t *)(v7 + 48);
                v11 = (float)(int64_t)(uint64_t)v4 * (1.0f / (float)(int64_t)(uint64_t)(a3 - 1));
                if (as_f32((uint32_t)v9) > v11) {
                    v12 = as_f32((uint32_t)*(uint128_t *)v7);
                    v13 = v10;
                    v10 = *(uint128_t *)(v7 + 16);
                } else {
                    v12 = as_f32((uint32_t)v9);
                    v14 = v7 + 80;
                    for (;;) {
                        if (v8 == 1) goto L_b8;
                        v9 = *(uint128_t *)(v14 - 16);
                        v13 = *(uint128_t *)v14;
                        if (!(as_f32((uint32_t)v9) > v11)) {
                            v8 = v8 - 1;
                            v12 = as_f32((uint32_t)v9);
                            v14 = v14 + 32;
                            v10 = v13;
                        } else {
                            break;
                        }
                    }
                }
                v15 = (uint128_t)as_u32(v11 - v12);
                v6 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_fsub32x4(v13, v10), v10);
            }
        }
    L_b8:
        local_68 = v_fmul32x4(v6, *(uint128_u *)a4);
        sub_1417f9960(&local_68, &local_80);
        v16 = v4 + 1;
        *(uint64_u *)a2 = local_80;
        if (v16 == a3) break;
        v3 = a1->f0x8_16;
        v4 = v16;
        a2 = a2 + 8;
    }
    return;
}

uint128_t sub_1417f9960(void *a1, void *a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   *(uint128_t *)a1,   0,   &v1);
    *(uint64_u *)a2 = v1;
    return v1;
}
