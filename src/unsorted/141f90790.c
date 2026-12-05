#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f90790.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1450c0820.h"

void sub_141f90790(struct s_141f90790_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v17, v25, v26;
    uint64_t v4, v6, v13, v14, v15, v16, v18, v19, v27, v32, v33;
    void *v5, *v7, *v20, *v21, *v28, *v29, *v34;
    uint128_t v8, v24;
    struct s_141f90790_32 *v12;
    v256_t v22, v23, v30, v31;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 2192;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_4c = v3;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = a1->f0x0_32;
            local_48 = v10;
            v12 = v7 + 16;
            v13 = 0;
            for (;;) {
                v14 = v12->f0x0_64;
                v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
                v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
                v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & (v11 - 1);
                if (v2 - v17 + (v2 < v17 ? v11 : 0) <= (v1 < v17 ? v11 : 0) + (v1 - v17)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v12 = (void *)v12 + 136;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 2192;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + ((v19 << 7) + (v19 << 3));
            *(uint64_u *)(v21 + 16) = v12->f0x0_64;
            *(uint64_u *)(v21 + 24) = v12->f0x8_64;
            *(uint32_u *)(v21 + 32) = v12->f0x10_32;
            *(uint64_u *)(v21 + 40) = v12->f0x18_64;
            sub_144fefc00(v21 + 48, (void *)v12 + 32);
            sub_1450c0820(v21 + 52, (void *)v12 + 36);
            *(uint64_u *)(v21 + 56) = v12->f0x28_64;
            v22 = *(v256_u *)((void *)v12 + 48);
            v23 = *(v256_u *)((void *)v12 + 80);
            *(v256_u *)(v21 + 114) = *(v256_u *)((void *)v12 + 98);
            *(v256_u *)(v21 + 96) = v23;
            *(v256_u *)(v21 + 64) = v22;
            v7 = (void *)(a1->f0x8_64 + v6);
            v24 = *(uint128_t *)v7;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v18 = v25 != 0 ? ctz32(v25) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v26 = v18 - 1;
        if (v26 != (uint32_t)v13) {
            v27 = (uint32_t)v13;
            *(uint8_t *)(v7 + v27) = *(uint8_t *)(v7 + v26);
            v28 = v7 + (((uint64_t)v26 << 7) + ((uint64_t)v26 << 3));
            v29 = v7 + ((v27 << 7) + (v27 << 3));
            *(uint128_u *)(v29 + 16) = *(uint128_u *)(v28 + 16);
            *(uint32_u *)(v29 + 32) = *(uint32_u *)(v28 + 32);
            *(uint64_u *)(v29 + 40) = *(uint64_u *)(v28 + 40);
            sub_144fefc00(v29 + 48, v28 + 48);
            sub_1450c0820(v29 + 52, v28 + 52);
            *(uint64_u *)(v29 + 56) = *(uint64_u *)(v28 + 56);
            v30 = *(v256_u *)(v28 + 64);
            v31 = *(v256_u *)(v28 + 96);
            *(v256_u *)(v29 + 114) = *(v256_u *)(v28 + 114);
            *(v256_u *)(v29 + 96) = v31;
            *(v256_u *)(v29 + 64) = v30;
            v2 = v4;
            v3 = v26;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v32 = v3;
    v33 = (uint64_t)v2 * 2192 + (uint64_t)v5;
    v34 = (void *)(v33 + ((v32 << 7) + (v32 << 3)));
    *(uint8_t *)(v32 + v33) = 128;
    sub_144e3af50(v34 + 52);
    sub_144fefc30(v34 + 48);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
