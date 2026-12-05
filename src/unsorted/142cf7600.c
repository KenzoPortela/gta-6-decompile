#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cf7600.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1452a3c20.h"
#include "unsorted/1453c60b0.h"

void sub_142cf7600(void *a1, int64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int64_t v1, v3, v4, v6, v18;
    void *v2, *v13, *v14, *v15, *v16, *v17, *v19, *v20, *v27, *v29;
    uint64_t v5;
    uint128_t v7, v8, v9, v10, v11, v12, v21, v22, v23, v24, v25, v26;
    struct s_142cf7600_32 *v28;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[32];

    local_a0 = a4;
    v1 = a3 - 1;
    v2 = (void *)a5;
    *(uint64_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[16] = v1;
    v3 = v1 >> 1;
    local_a8 = a2;
    if (v3 > a2) {
        v4 = local_a8;
        do {
            v5 = v4 << 1;
            v6 = v5 + 1;
            sub_144fa06a0(a1 + v4 * 224 + 256, local_88);
            v7 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)v2);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            sub_144fa06a0(a1 + v6 * 112 + 32, &local_98);
            v10 = v_fsub32x4(local_98, *(uint128_u *)v2);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            a2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) ? (uint64_t)v6 : v5 + 2;
            v13 = a1 + v4 * 112;
            v14 = a1 + a2 * 112;
            *(v256_u *)v13 = *(v256_u *)v14;
            *(uint128_t *)(v13 + 32) = *(uint128_t *)(v14 + 32);
            *(uint64_u *)(v13 + 45) = *(uint64_u *)(v14 + 45);
            sub_1453c60b0(v13 + 56, v14 + 56);
            *(uint64_u *)(v13 + 80) = *(uint64_u *)(v14 + 80);
            sub_1452a3c20(v13 + 96, *(uint64_u *)(v14 + 96));
            v4 = a2;
        } while (v4 < v3);
    }
    if ((*(uint8_t *)&local_88[24] & 1) == 0 && a2 == v3) {
        a2 = *(uint64_u *)&local_88[16];
        v15 = a1 + v3 * 112;
        v16 = a1 + a2 * 112;
        *(v256_u *)v15 = *(v256_u *)v16;
        *(uint128_t *)(v15 + 32) = *(uint128_t *)(v16 + 32);
        *(uint64_u *)(v15 + 45) = *(uint64_u *)(v16 + 45);
        sub_1453c60b0(v15 + 56, v16 + 56);
        *(uint64_u *)(v15 + 80) = *(uint64_u *)(v16 + 80);
        sub_1452a3c20(v15 + 96, *(uint64_u *)(v16 + 96));
    }
    if (a2 > (int64_t)local_a8) {
        v17 = (void *)(local_a0 + 32);
        for (;;) {
            v18 = (a2 - 1) >> 1;
            v19 = a1 + v18 * 112;
            v20 = v19 + 32;
            sub_144fa06a0(v20, local_88);
            v21 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)v2);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            sub_144fa06a0(v17, &local_98);
            v24 = v_fsub32x4(local_98, *(uint128_u *)v2);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))))) break;
            v27 = a1 + a2 * 112;
            *(v256_u *)v27 = *(v256_u *)v19;
            *(uint128_t *)(v27 + 32) = *(uint128_t *)v20;
            *(uint64_u *)(v27 + 45) = *(uint64_u *)(v19 + 45);
            sub_1453c60b0(v27 + 56, v19 + 56);
            *(uint64_u *)(v27 + 80) = *(uint64_u *)(v19 + 80);
            sub_1452a3c20(v27 + 96, *(uint64_u *)(v19 + 96));
            if (v18 <= (int64_t)local_a8) goto L_b12;
            a2 = v18;
        }
    }
    v18 = a2;
L_b12:
    v28 = (struct s_142cf7600_32 *)local_a0;
    v29 = a1 + v18 * 112;
    *(v256_u *)v29 = *(v256_u *)v28;
    *(uint128_t *)(v29 + 32) = *(uint128_t *)((void *)v28 + 32);
    *(uint64_u *)(v29 + 45) = v28->f0x2d_64;
    sub_1453c60b0(v29 + 56, (void *)v28 + 56);
    *(uint64_u *)(v29 + 80) = v28->f0x50_64;
    sub_1452a3c20(v29 + 96, v28->f0x60_64); return;
}
