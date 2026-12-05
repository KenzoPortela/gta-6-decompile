#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413df480.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14133d110.h"
#include "unsorted/144d9a260.h"

void sub_1413df480(struct s_1413df490_0 *a1)
{
    sub_1413df490(a1); return;
}

void sub_1413df490(struct s_1413df490_0 *a1)
{
    uint64_t v1, v2, v5, v8, v9;
    struct s_1413df490_32 *v3;
    uint32_t v4, v6, v7;
    bool v10;

    if (a1 == NULL) {
        return;
    }
    sub_1413df5b0(a1->f0x0_64);
    a1->f0x1c_32 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    v3 = *(ptr_u *)&g_149ab1468;
    v4 = ((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
    v7 = (v6 & 0x7f000000) != 0 ? v6 : (v4 & 0xffffff) | 0x1000000;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v7 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v5 & 0xffffff) | (v7 & 0x7f000000);
        v9 = v3->f0x20_64;
        v10 = v5 == v9;
        v3->f0x20_64 = v10 ? ((v5 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, a1); return;
    }
    return;
}

void sub_1413df5b0(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v19, v20, v23, v28, v29, v31;
    void *v2, *v7, *v17, *v21;
    uint128_t v4, v8, v18, v27;
    uint64_t v16, v22, v24, v25, v26, v30;

    v1 = *(uint32_u *)&g_1499fef40;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1499fef48;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (v11 << 4)) != a1) goto continue_1413df6bf;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = v12 >> 4;
                v14 = v13;
                v15 = v11 & 0xf;
                for (;;) {
                    v16 = v13;
                    v17 = v2 + v16 * 272;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    v20 = v19 == 0 ? 16 : ctz32(v19);
                    if (v13 != v14) {
                        if (v20 == 0) break;
                        v21 = v17 + 16;
                        v22 = 0;
                        while ((v23 = (*(uint32_u *)v21 >> 7) & v3, v14 - v23 + (v14 < v23 ? v1 : 0) > (v13 < v23 ? v1 : 0) + (v13 - v23))) {
                            v22 = v22 + 1;
                            if (v20 == v22) {
                                v24 = v20;
                                goto L_b11;
                            }
                            v21 = v21 + 16;
                        }
                        v25 = v15;
                        v26 = (uint64_t)v14 * 272 + (uint64_t)v2;
                        *(uint8_t *)(v25 + v26) = *(uint8_t *)(v17 + v22);
                        *(uint128_u *)((v25 << 4) + v26 + 16) = *(uint128_u *)v21;
                        v27 = *(uint128_t *)v17;
                        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        v24 = v28 != 0 ? ctz32(v28) : 16;
                    } else {
                        v24 = v20;
                        v22 = v15;
                    }
                    v29 = v24 - 1;
                    if (v29 != (uint32_t)v22) {
                        v30 = (uint32_t)v22;
                        *(uint8_t *)(v17 + v30) = *(uint8_t *)(v17 + v29);
                        *(uint128_u *)(v17 + (v30 << 4) + 16) = *(uint128_u *)(v17 + ((uint64_t)v29 << 4) + 16);
                        v14 = v16;
                        v15 = v29;
                    } else {
                        v14 = v16;
                        v15 = v22;
                    }
                L_b11:
                    if ((uint32_t)v24 != 16) break;
                    v13 = (v13 + 1) & v3;
                }
                *(uint8_t *)(v2 + (uint64_t)v14 * 272 + v15) = 128;
                *(uint32_u *)&g_1499fef44 = *(uint32_u *)&g_1499fef44 - 1;
                return;
            continue_1413df6bf:
                v31 = (v10 - 1) & v10;
                v10 = v31;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
