#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffbde0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140fb4030.h"
#include "unsorted/141de2dd0.h"
#include "unsorted/141e00f20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145256ba0.h"

void sub_141ffbde0(struct s_141ffbde0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v22, v23, v29, v31, v32, v33;
    uint64_t v4, v6, v14, v17, v19, v20, v24, v38, v39, v40;
    void *v5, *v7, *v18, *v25, *v26, *v27, *v28, *v30, *v34, *v35, *v36, *v37, *v41, *v42;
    uint128_t v8, v21;
    struct s_141ffbde0_32 *v13;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 0x9d90;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            local_4c = v12;
            local_48 = v10;
            v13 = v7 + 16;
            v14 = 0;
            for (;;) {
                v15 = v13->f0x0_32 & 0x3fffff;
                v16 = (v15 == 0x3fffff ? 0x1ffffff : v15 >> 7) & v12;
                if ((v2 < v16 ? v11 : 0) + (v2 - v16) <= v1 - v16 + (v1 < v16 ? v11 : 0)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v17 = v10;
                    goto L_b10;
                }
                v13 = (void *)v13 + 2520;
            }
            v18 = v5 + (uint64_t)v2 * 0x9d90;
            v19 = v3;
            *(uint8_t *)(v18 + v19) = *(uint8_t *)(v7 + v14);
            v20 = v19 * 2520 + (uint64_t)v18;
            *(uint32_u *)(v20 + 16) = v13->f0x0_32;
            *(uint128_u *)(v20 + 24) = *(uint128_u *)((void *)v13 + 8);
            *(uint8_t *)(v20 + 40) = v13->f0x18_8;
            sub_1452578f0(v20 + 48, (void *)v13 + 32);
            sub_141de2dd0(v20 + 2464, (void *)v13 + 2448);
            v7 = (void *)(a1->f0x8_64 + v6);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v17 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v17 = v10;
            v14 = v3;
        }
        v23 = v17 - 1;
        if (v23 == (uint32_t)v14) {
            v2 = v4;
            v3 = v14;
        } else {
            v24 = (uint32_t)v14;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            v25 = v7 + (uint64_t)v23 * 2520;
            v26 = v7 + v24 * 2520;
            *(uint32_u *)(v26 + 16) = *(uint32_u *)(v25 + 16);
            *(uint128_u *)(v26 + 24) = *(uint128_u *)(v25 + 24);
            *(uint8_t *)(v26 + 40) = *(uint8_t *)(v25 + 40);
            sub_1452578f0(v26 + 48, v25 + 48);
            v27 = v26 + 2464;
            *(uint64_u *)v27 = 16;
            v28 = v25 + 2464;
            v29 = *(uint32_u *)v28;
            v30 = v25 + 2468;
            v31 = *(uint32_u *)v30;
            if (v31 == 0 || v29 > 16) {
                v32 = v29;
                v33 = v31;
            } else if (v31 > 16) {
                *(uint32_u *)v27 = v31;
                v34 = v26 + 2472;
                v35 = v25 + 2472;
                memcpy(v34, v35, (uint64_t)v31 << 2);
                v32 = *(uint32_u *)v28;
                v33 = *(uint32_u *)v30;
            } else {
                v36 = v26 + 2472;
                v37 = v25 + 2472;
                if (v31 != 1) {
                    memcpy(v36, v37, (uint64_t)v31 << 2);
                    v32 = *(uint32_u *)v28;
                    v33 = *(uint32_u *)v30;
                } else {
                    *(uint32_u *)v36 = *(uint32_u *)v37;
                    v32 = v29;
                    v33 = 1;
                }
            }
            *(uint32_u *)v27 = v32;
            *(uint32_u *)(v26 + 2468) = v33;
            *(uint64_u *)v28 = 16;
            v2 = v4;
            v3 = v23;
        }
    L_b10:
        if ((uint32_t)v17 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v38 = v3;
    v39 = (uint64_t)v2 * 0x9d90 + (uint64_t)v5;
    *(uint8_t *)(v38 + v39) = 128;
    v40 = v38 * 2520 + v39;
    *(uint64_u *)(v40 + 2464) = 16;
    *(uint32_u *)(v40 + 52) = 0;
    v41 = (void *)(v40 + 56);
    v42 = *(ptr_u *)v41;
    if (v40 + 64 != (uint64_t)v42 && v42 != NULL) {
        sub_144d9c130(v42);
    }
    *(uint32_u *)(v40 + 48) = 300;
    *(uint64_u *)v41 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
