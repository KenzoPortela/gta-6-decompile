#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143029d00.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14007a980.h"
#include "unsorted/140272b90.h"
#include "unsorted/1404a5530.h"
#include "unsorted/14149de60.h"
#include "unsorted/144eaf250.h"

void sub_143029d00(void *a1, struct s_143029d00_1 *a2, struct s_143029d00_2 *a3)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v26,
        v27, v28, v29, v30;
    struct s_143029d00_32 *v2;
    void *v4, *v7, *v24;
    uint128_t v8, v21, v25;

    if (a2 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    if ((uint8_t)VCALL(a2, 1)(a2, 2)   == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = (struct s_143029d00_32 *)sub_14149de60(a3->f0x9c_32);
    if (v2 == NULL) {
        v3 = a2->f0x88_32;
        if (v3 == 0) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v4 = (void *)a2->f0x90_64;
        v5 = 0;
        for (;;) {
            v6 = v5 & (v3 - 1);
            v7 = v4 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, 0));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) == 0) {
                        v12 = (v6 << 4) | v11;
                        if (v12 == -1) {
                            v1 = 0;
                            *(uint32_u *)a1 = v1;
                            return;
                        }
                        v13 = v12;
                        v14 = v11;
                        v1 = *(uint32_u *)(v4 + (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20);
                        *(uint32_u *)a1 = v1;
                        return;
                    }
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v16 = a2->f0x88_32;
    if (v16 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v17 = v2->f0x54_32;
    v18 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
    v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
    v20 = (v19 >> 16) ^ v19;
    v4 = (void *)a2->f0x90_64;
    v21 = (uint8_t)v20 & 0x7f;
    v22 = v20 >> 7;
    for (;;) {
        v23 = v22 & (v16 - 1);
        v24 = v4 + (uint64_t)v23 * 144;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v26 != 0) {
            v27 = (uint16_t)v26;
            do {
                v28 = ctz32(v27);
                if (*(uint32_u *)(v24 + ((uint64_t)v28 << 3) + 16) != v17) goto continue_143029dcc;
                v29 = (v23 << 4) | v28;
                if (v29 != -1) {
                    v13 = v29;
                    v14 = v28;
                    v1 = *(uint32_u *)(v4 + (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20);
                    *(uint32_u *)a1 = v1;
                    return;
                }
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            continue_143029dcc:
                v30 = (v27 - 1) & v27;
                v27 = v30;
            } while (v27 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v22 = v23 + 1;
    }
}

uint64_t sub_143029e90(struct s_143029e90_0 *a1, struct s_143029d00_2 *a2)
{
    uint32_t v1, v2, v5;
    struct s_143029e90_33 *v3;
    uint16_t v4;
    void *v6;
    uint64_t v7;
    struct s_143029e90_34 *v8;
    uint32_t local_14;

    sub_143029d00(&local_14, a1->f0x18_64, a2);
    v1 = local_14;
    if (v1 == 0) {
        return 0;
    }
    if (VCALL(a1, 71)(a1)   == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(VCALL(a1, 71)(a1)   + 156);
    v3 = (struct s_143029e90_33 *)sub_144eb0080(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (uint16_t)sub_1404a56a0(v1);
    if (v4 == 0) {
        return 0;
    }
    v5 = v3->f0x24_32;
    if (v5 != 0) {
        v6 = (void *)v3->f0x28_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            if (v8->f0x4c_16 == v4) {
                return (uint64_t)v8;
            }
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    }
    return 0;
}
