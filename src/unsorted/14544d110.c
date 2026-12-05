#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14544d110.h"
#include "unsorted/140001000.h"

void sub_14544d110(void *a1, void *a2, int32_t a3, struct s_14544d110_3 *a4)
{
    uint128_t v1, v4, v5, v7, v8, v12, v13, v14;
    uint64_t v2, v10, v19, v21, v23, v24, v25, v26;
    int32_t v3, v16, v18, v22;
    void *v6;
    uint32_t v9, v11, v20;
    bool v15, v17;

    v1 = *(uint128_t *)a4;
    if (a3 < 2) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = a4->f0x4_32;
        v5 = *(uint128_t *)a1;
        v6 = a1 + 16;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 1;
        v11 = 0;
        do {
            v12 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v6, v5), v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v1 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1));
            v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = (v_fcmp_uge32x4(v14, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (v15) {
                v7 = v14;
            }
            v16 = v15 ? (uint32_t)v10 : v9;
            v17 = (v_fcmp_ugt32x4(v8, v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (v17) {
                v8 = v14;
            }
            v18 = v17 ? (uint32_t)v10 : v11;
            v10 = v10 + 1;
            v6 = v6 + 16;
            v9 = v16;
            v11 = v18;
        } while ((uint32_t)a3 != v10);
        if (v16 < v18) {
            if (v16 >= 0) {
                memcpy(a2, a1, ((uint64_t)(uint32_t)v16 << 4) + 16);
            }
            v19 = (int64_t)v16 << 4;
            v20 = v18 - v16 + 1;
            do {
                *(uint128_t *)(a2 + v19 + 16) = v_fadd32x4(v1, *(uint128_u *)(a1 + v19));
                v19 = v19 + 16;
                v20 = v20 - 1;
            } while (v20 != 0);
            if (v18 >= a3) {
                return;
            }
            v21 = (int64_t)v18 << 4;
            memcpy(a2 + v21 + 32, a1 + v21, ((uint64_t)(uint32_t)(~v18 + a3) << 4) + 16); return;
        }
        if (v18 < 0) {
            v2 = (uint32_t)v18;
            v3 = v16;
            v22 = v18 + 1;
            goto L_b17;
        }
        v2 = (uint32_t)v18;
        v3 = v16;
    }
    v23 = 0;
    do {
        *(uint128_t *)(a2 + v23) = v_fadd32x4(v1, *(uint128_u *)(a1 + v23));
        v23 = v23 + 16;
    } while (((uint64_t)(uint32_t)v2 << 4) + 16 != v23);
    v22 = v2 + 1;
L_b17:
    memcpy(a2 + ((int64_t)v22 << 4), a1 + ((int64_t)(int32_t)v2 << 4), ((uint64_t)(v3 - (uint32_t)v2) << 4) + 16);
    if (v3 >= a3) {
        return;
    }
    v24 = v3;
    v25 = v24 << 4;
    v26 = a3 - v24;
    for (;;) {
        *(uint128_t *)(a2 + v25 + 32) = v_fadd32x4(v1, *(uint128_u *)(a1 + v25));
        if (v26 == 1) {
            return;
        }
        v25 = v25 + 16;
        v26 = v26 - 1;
    }
}
