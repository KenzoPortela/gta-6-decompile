#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14301bfa0.h"
#include "unsorted/140003fc0.h"

void sub_14301bfa0(struct s_14301bfa0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v24, v25;
    uint64_t v4, v6, v13, v18, v19, v26;
    void *v5, *v7, *v12, *v20, *v21, *v27, *v28;
    uint128_t v8, v23;
    v256_t v22, v29;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1104;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b12;
                }
                v12 = v12 + 68;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 1104;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + ((v19 << 6) + (v19 << 2));
            *(uint32_u *)(v21 + 80) = *(uint32_u *)(v12 + 64);
            v22 = *(v256_u *)v12;
            *(v256_u *)(v21 + 48) = *(v256_u *)(v12 + 32);
            *(v256_u *)(v21 + 16) = v22;
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v18 = v24 == 0 ? 16 : ctz32(v24);
        } else {
            v18 = v10;
            v13 = v3;
        }
        v25 = v18 - 1;
        if (v25 != (uint32_t)v13) {
            v26 = (uint32_t)v13;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + (((uint64_t)v25 << 6) + ((uint64_t)v25 << 2));
            v28 = v7 + ((v26 << 6) + (v26 << 2));
            *(uint32_u *)(v28 + 80) = *(uint32_u *)(v27 + 80);
            v29 = *(v256_u *)(v27 + 16);
            *(v256_u *)(v28 + 48) = *(v256_u *)(v27 + 48);
            *(v256_u *)(v28 + 16) = v29;
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 1104 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
