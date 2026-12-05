#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414ec7b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140307090.h"
#include "unsorted/140826460.h"
#include "unsorted/140860980.h"
#include "unsorted/1414eca10.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144fe4920.h"
#include "unsorted/1450bb4a0.h"

void sub_1414ec7b0(void *a1)
{
    sub_1414ec7c0(a1); return;
}

void sub_1414ec7c0(void *a1)
{
    void *v1, *v2, *v11, *v12, *v22, *v23, *v25;
    uint32_t v3, v6, v8, v24, v28, v29;
    float v4, v5;
    uint8_t v7, v14, v26;
    uint64_t v9, v10, v27;
    struct s_1414ec7c0_32 *v13;
    struct s_144e40a00_0 *v15;
    uint128_t v16, v17, v18, v19, v20, v21;
    uint128_t local_88;

    v1 = (void *)((uint64_t)a1 + 0x133f60);
    sub_140004b40(v1);
    v2 = (void *)((uint64_t)a1 + 0x133d54);
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        sub_144d9dab0(v1);
        return;
    }
    v4 = *(float_u *)&g_14929bc24;
    v5 = *(float_u *)&g_14929bc20;
    v6 = 0;
    v7 = 1;
    v8 = v3;
    do {
        v9 = v6;
        v10 = (uint64_t)a1 + v9 + 0x133d58;
        v11 = a1 + 1040 + (uint64_t)*(uint8_t *)v10 * 4960;
        v12 = v11 + 4957;
        if (*(uint8_t *)v12 == 0 || (*(uint32_u *)(v11 + 4916) | *(uint32_u *)(v11 + 4900)) == 0) {
            v13 = (struct s_1414ec7c0_32 *)sub_144de7c70(*(uint32_u *)(v11 + 4720));
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v15 = (struct s_144e40a00_0 *)sub_1450bb780(v13->f0x9c_32);
                if (v15 == NULL) {
                    v15 = (struct s_144e40a00_0 *)(uint64_t)v7;
                    v14 = 0;
                } else {
                    sub_144e40a00(v15, &local_88);
                    v16 = local_88;
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v5 * v5) {
                        v14 = 1;
                    } else {
                        sub_144fe4920(v15, &local_88);
                        v19 = local_88;
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > v4 * v4;
                    }
                }
                v7 = 1;
            }
            v22 = v11 + 4956;
            *(uint8_t *)v22 = v14;
            if ((uint8_t)sub_140860a30(v11) == 0 || *(uint8_t *)(v11 + 4955) != 0 || *(uint8_t *)(v11 + 4952) != 0) {
                sub_1414eca10(v11, 0);
                v23 = (void *)((uint64_t)a1 + 0x133e5c);
                v24 = *(uint32_u *)v23;
                *(uint32_u *)v23 = v24 + 1;
                *(uint8_t *)((uint64_t)a1 + v24 + 0x133e60) = *(uint8_t *)v10;
                v25 = v11 + 4954;
                v26 = *(uint8_t *)v25;
                *(uint8_t *)v25 = v26 == 0 ? v7 : v26;
            } else if (*(uint8_t *)v22 == 0) {
                sub_140826460(v11);
            }
            v27 = sub_1403070f0(*(uint8_t *)(v11 + 4592));
            v8 = *(uint32_u *)v2;
            if ((uint8_t)v27 != 0) goto continue_b16;
        } else {
            *(uint8_t *)v12 = 0;
        }
        *(uint8_t *)(v11 + 4953) = 0;
        v28 = v8 - 1;
        if (v28 != v6) {
            *(uint8_t *)v10 = *(uint8_t *)((uint64_t)a1 + v28 + 0x133d58);
            v9 = v28;
        }
        *(uint32_u *)v2 = v9;
        v6 = v6 - 1;
        v8 = v9;
    continue_b16:
        v29 = v6 + 1;
        v6 = v29;
    } while (v6 < v8);
    sub_144d9dab0(v1);
    return;
}
