#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141848d40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1409de670.h"
#include "unsorted/140bb7980.h"
#include "unsorted/141153750.h"
#include "unsorted/141153790.h"
#include "unsorted/14116d0f0.h"
#include "unsorted/141849070.h"
#include "unsorted/1435e70c0.h"
#include "unsorted/1435e7130.h"
#include "unsorted/1435e9650.h"
#include "unsorted/144f97130.h"

void sub_141848d40(struct s_141848d40_0 *a1, uint64_t a2)
{
    struct s_141848d40_32 *v1;
    uint32_t v2, v5, v6, v10, v11, v12, v13, v14;
    uint64_t v3, v7, v9, v16, v17, v21, v24, v26, v27, v28, v29, v30;
    void *v4, *v8, *v19, *v22, *v23, *v31;
    uint16_t v15;
    int32_t v18;
    int64_t v20;
    struct s_141848d40_33 *v25;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[68];

    v1 = *(ptr_u *)&g_14a21b698;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) goto L_b18;
            v3 = v6;
        }
    }
    while ((uint32_t)v3 != v2) {
        v7 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        v8 = (void *)(v7 + 32);
        if (*(uint32_u *)v8 == (uint32_t)a2) {
            v9 = sub_14116e0b0(*(uint32_u *)(v7 + 72), *(uint8_t *)(v7 + 76));
            a2 = (uint32_t)a2;
            if ((uint8_t)v9 == 0) {
                sub_1411538f0(local_98);
                v10 = *(uint32_u *)(v7 + 176);
                if (v10 != 2) {
                    if (v10 == 1) {
                        *(uint32_u *)&local_98[48] = *(uint32_u *)(v7 + 48);
                    }
                } else {
                    local_a8 = *(uint128_t *)(v7 + 16);
                    local_b8 = *(uint128_t *)v7;
                    sub_1418491b0(local_98, *(uint32_u *)(v7 + 44), *(uint64_u *)(v7 + 200), &local_b8, &local_a8);
                }
                *(uint32_u *)local_98 = *(uint32_u *)v8;
                *(uint32_u *)&local_98[56] = *(uint32_u *)(v7 + 40);
                *(uint8_t *)&local_98[53] = 1;
                *(uint8_t *)&local_98[60] = *(uint8_t *)(v7 + 169);
                *(uint32_u *)&local_98[64] = *(uint32_u *)(v7 + 52);
                *(uint8_t *)(v7 + 168) = 1;
                sub_141849070(v7 + 64, local_98, 1);
                sub_141153750(local_98);
            }
        }
        v11 = v1->f0xc_32;
        v12 = v3 + 1;
        v13 = v11 > v12 ? v11 : v12;
        for (;;) {
            if (v13 - 1 == (uint32_t)v3) {
                v3 = v13;
                break;
            }
            v14 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v14;
                break;
            }
            v3 = v14;
        }
    }
L_b18:
    v15 = *(uint16_u *)((uint64_t)a1 + 0x131d88);
    if (v15 != 0) {
        v16 = (uint64_t)v15 + 1;
        for (;;) {
            v17 = *(uint64_u *)((uint64_t)a1 + 0x131d80) + (v16 << 3);
            if (*(uint32_u *)(v17 - 16) == (uint32_t)a2) {
                sub_1435ef600(a1, *(uint32_u *)(v17 - 12), (uint32_t)a2);
            }
            v16 = v16 - 1;
            a2 = (uint32_t)a2;
            if (v16 < 2) break;
        }
    }
    v18 = a1->f0x1c_32 - 1;
    if (v18 <= -1) {
        return;
    }
    v19 = (void *)a1 + 32;
    v20 = (uint32_t)v18;
    v21 = 0xffffffffffffffe0;
    v22 = (void *)a1 + 64;
    for (;;) {
        local_bc = a2;
        v23 = v19 + (v20 << 5);
        if (*(uint32_u *)v23 == (uint32_t)a2) {
            v24 = *(uint64_u *)(v23 + 8);
            if (v24 != 0) {
                v25 = (struct s_141848d40_33 *)sub_144f97130(32);
                if (v25 == NULL) {
                    v26 = *(uint8_t *)(v23 + 24) != 0 ? (uint64_t)sub_1435e70c0 : (uint64_t)sub_1435e7130;
                    v27 = (uint64_t)sub_1435ef720;
                    v25 = NULL;
                } else {
                    v25->f0x10_64 = 0xffffffffffffffff;
                    v25->f0x18_8 = 0;
                    v25->f0x0_64 = 0;
                    v25->f0x8_64 = v24;
                    v26 = *(uint8_t *)(v23 + 24) != 0 ? (uint64_t)sub_1435e70c0 : (uint64_t)sub_1435e7130;
                    v27 = (uint64_t)sub_1435ef720;
                }
                sub_1409df240(v26, v27, v25);
            }
            v28 = a1->f0x1c_32;
            v29 = v28 << 5;
            if ((uint64_t)v23 + 32 != (uint64_t)v19 + v29) {
                v30 = (uint64_t)(uint32_t)v18 << 5;
                do {
                    v31 = v22 + v30;
                    *(v256_u *)(v31 - 32) = *(v256_u *)v31;
                    v30 = v30 + 32;
                } while (v29 + v21 != v30);
                v28 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = (uint32_t)v28 - 1;
        }
        a2 = local_bc;
        if (v20 < 1) break;
        v20 = v20 - 1;
        v21 = v21 + 32;
        v22 = v22 - 32;
    }
    return;
}
