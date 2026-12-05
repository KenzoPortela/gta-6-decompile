#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143391210.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140104a00.h"
#include "unsorted/1452eb880.h"
#include "unsorted/14553f3e0.h"

int8_t sub_143391210(struct s_1452eb880_0 *a1, void *a2, void *a3, uint8_t a4)
{
    bool v1, v6;
    struct s_14553f3e0_0 *v2, *v9;
    uint128_t v3, v8, v10, v12;
    uint64_t v4;
    struct s_14553f3e0_0 *v5;
    float v7;
    uint8_t v11;
    uint128_t local_98;

    v1 = a4 != 0;
    *(uint128_t *)a2 = 0;
    v2 = NULL;
    v3 = 0;
    for (;;) {
        v4 = (uint64_t)v2 << 2;
        v5 = (struct s_14553f3e0_0 *)sub_1452eb880(a1, *(uint32_u *)((v1 ? (uint64_t)&g_1463fa290 : (uint64_t)&g_1463fa250) + v4));
        v6 = v5 == NULL;
        if (v6) {
            v7 = 1.0f;
        } else {
            ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v5, &local_98,   &v8);
            *(uint32_u *)a3 = v8;
            v3 = v_fadd32x4(*(uint128_t *)a2, local_98);
            *(uint128_t *)a2 = v3;
            v7 = 2.0f;
        }
        v9 = (struct s_14553f3e0_0 *)sub_1452eb880(a1, *(uint32_u *)((v1 ? (uint64_t)&g_1463fa2b0 : (uint64_t)&g_1463fa270) + v4));
        if (v9 != NULL) {
            ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v9, &local_98,   &v9,   &v10);
            *(uint32_u *)a3 = v10;
            v3 = v_fadd32x4(*(uint128_t *)a2, local_98);
        } else {
            if (v5 == NULL) goto continue_1433912d8;
        L_b6:
            if (v6) {
                v11 = 0;
                break;
            }
            v7 = 1.0f;
        }
        v12 = (uint128_t)as_u32(1.0f / v7);
        *(uint128_t *)a2 = v_fmul32x4(v3, v_shuffle32x4(v12, v12, 0, 0, 0, 0));
        return 1;
    continue_1433912d8:
        v9 = (void *)v2 + 1;
        if ((uint64_t)v2 >= 4) goto L_b6;
        v2 = v9;
    }
    return v11;
}
