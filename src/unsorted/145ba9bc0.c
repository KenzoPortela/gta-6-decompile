#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba9bc0.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1402529b0.h"
#include "unsorted/144dd4a00.h"
#include "unsorted/144fb4770.h"
#include "unsorted/145104ea0.h"

void sub_145ba9bc0(struct s_145ba9bc0_0 *a1, struct s_145ba9bc0_1 *a2, uint32_t a3)
{
    struct s_145ba9bc0_32 *v1;
    uint64_t v2;
    uint8_t local_24[5];

    v1 = (struct s_145ba9bc0_32 *)sub_144fb4770(a1, a2, a3);
    if (v1 == NULL) {
        return;
    }
    if (a2->f0xc_32 == 1) {
        sub_145105bb0(local_24);
        *(uint8_t *)&local_24[4] = *(uint8_t *)&local_24[4] & 0xf0;
        sub_145105bb0(v1);
        v1->f0x4_8 = v1->f0x4_8 & 0xf0;
        sub_145105bc0(v1, local_24);
    } else {
        v2 = sub_145ba9c40(a1->f0x0_32, a1->f0x8_64, ((uint64_t)a3 << 32) | a2->f0x24_32);
        if ((uint32_t)v2 != -1) {
            sub_145ba9d10(a1, (uint32_t)v2); return;
        }
    }
    return;
}

int32_t sub_145ba9c40(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (v2 >> 33) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (uint64_t)v11 * 24) == a3) {
                    return v11 | (v6 << 4);
                }
                v12 = (v10 - 1) & v10;
                if (v12 == 0) break;
                v10 = v12;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v13 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v13;
}

void sub_145ba9d10(struct s_145ba9d10_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v18, v26, v27;
    uint64_t v4, v6, v14, v15, v16, v17, v19, v20, v28;
    void *v5, *v7, *v21, *v22, *v23, *v24, *v29, *v30, *v31, *v32;
    uint128_t v8, v25;
    struct s_145ba9d10_32 *v13;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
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
            while ((v15 = v13->f0x0_64, v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd, v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53, v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > v1 - v18 + (v1 < v18 ? v11 : 0))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b6;
                }
                v13 = (void *)v13 + 24;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 24;
            v23 = v22 + 24;
            *(uint64_u *)(v22 + 16) = v13->f0x0_64;
            sub_145105bb0(v23);
            v24 = v22 + 28;
            *(uint32_u *)v24 = (*(uint32_u *)v24 & 0xfffffff0) | (v13->f0xc_32 & 0xf);
            sub_145105bc0(v23, (void *)v13 + 8);
            v7 = (void *)(a1->f0x8_64 + v6);
            v25 = *(uint128_t *)v7;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v19 = v26 != 0 ? ctz32(v26) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v27 = v19 - 1;
        if (v27 != (uint32_t)v14) {
            v28 = (uint32_t)v14;
            v29 = v7 + (uint64_t)v27 * 24;
            *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
            v30 = v7 + v28 * 24;
            v31 = v30 + 24;
            *(uint64_u *)(v30 + 16) = *(uint64_u *)(v29 + 16);
            sub_145105bb0(v31);
            v32 = v30 + 28;
            *(uint32_u *)v32 = (*(uint32_u *)v32 & 0xfffffff0) | (*(uint32_u *)(v29 + 28) & 0xf);
            sub_145105bc0(v31, v29 + 24);
            v2 = v4;
            v3 = v27;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b6:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 400 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
