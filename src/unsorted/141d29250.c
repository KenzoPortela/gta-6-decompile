#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d29250.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1415222b0.h"
#include "unsorted/141d29560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145abef10.h"

void sub_141d29250(struct s_141d29250_0 *a1, struct s_141d29250_1 *a2)
{
    struct s_141d29250_33 *v1;
    uint64_t v2, v3, v6, v9, v11, v13, v15, v18, v20, v22;
    uint8_t v4, v5;
    uint32_t v7, v10, v19;
    void *v8, *v12, *v14, *v16, *v17, *v21, *v23, *v24, *v25;
    uint8_t local_78[32];

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_78[16] = a1;
    v2 = 0;
    do {
        *(uint128_t *)local_78 = 0;
        v3 = v2 << 4;
        sub_141d29560(a1->f0x8_64 + v3, local_78);
        v4 = a1->f0x20_8;
        *(uint64_u *)&local_78[24] = v2;
        if (v4 != 1) {
            v5 = 0;
        } else {
            v5 = (*(uint32_u *)((void *)a1 + (v2 >> 5 << 2) + 16) >> ((uint32_t)v2 & 0x1f)) & 1;
        }
        v6 = sub_145abef10(*(uint64_u *)(a1->f0x8_64 + v3));
        v7 = *(uint32_u *)&local_78[4];
        v8 = *(ptr_u *)&local_78[8];
        if (v7 == 0) {
            if (v8 == NULL) goto continue_b18;
        } else if (v5 == 0) {
            v9 = 0;
            do {
                v10 = a2->f0x4_32;
                if (v10 == a2->f0x0_32) {
                    sub_141d29490(a2, (v10 < 2 ? 1 : v10 >> 1) + v10);
                    v11 = a2->f0x4_32;
                } else {
                    v11 = v10;
                }
                v12 = (void *)a2->f0x8_64;
                v13 = (uint32_t)v11;
                a2->f0x4_32 = v11 + 1;
                if (v12 == NULL) goto continue_b30;
                v14 = v12 + (v13 << 3);
                *(uint32_u *)v14 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v1->f0x1448_64 == 0) {
                    *(uint8_t *)(v14 + 4) = 0;
                }
            continue_b30:
                v15 = v9 + 24;
                v16 = v12 + (v13 << 3);
                *(uint32_u *)v16 = *(uint32_u *)(*(uint64_u *)(v8 + v9) + 8);
                v17 = v16 + 4;
                *(uint8_t *)v17 = *(uint8_t *)v17 | (((uint8_t)v6 << 1) + 1);
                v9 = v15;
            } while (((uint64_t)v7 << 3) + ((uint64_t)v7 << 4) != v9);
        } else {
            v18 = 0;
            do {
                v19 = a2->f0x4_32;
                if (v19 == a2->f0x0_32) {
                    sub_141d29490(a2, (v19 < 2 ? 1 : v19 >> 1) + v19);
                    v20 = a2->f0x4_32;
                } else {
                    v20 = v19;
                }
                v21 = (void *)a2->f0x8_64;
                v22 = (uint32_t)v20;
                a2->f0x4_32 = v20 + 1;
                if (v21 != NULL) {
                    v23 = v21 + (v22 << 3);
                    *(uint32_u *)v23 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (v1->f0x1448_64 == 0) {
                        *(uint8_t *)(v23 + 4) = 0;
                    }
                }
                v24 = v21 + (v22 << 3);
                *(uint32_u *)v24 = *(uint32_u *)(*(uint64_u *)(v8 + v18) + 8);
                if ((uint8_t)v6 != 0) {
                    v25 = v24 + 4;
                    *(uint8_t *)v25 = *(uint8_t *)v25 | 2;
                }
                v18 = v18 + 24;
            } while (((uint64_t)v7 << 3) + ((uint64_t)v7 << 4) != v18);
        }
        sub_144d9c130(v8);
    continue_b18:
        a1 = *(ptr_u *)&local_78[16];
        v2 = *(uint64_u *)&local_78[24] + 1;
    } while (v2 < a1->f0x4_32);
    return;
}

void sub_141d29490(struct s_141d29490_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8;
    uint32_t v2;
    void *v3, *v6, *v7;

    v1 = sub_144d9c140(4, (uint64_t)a2 << 3);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_b7;
            v7 = v3 + v5;
            *(uint32_u *)v6 = *(uint32_u *)v7;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v4 == 0) {
                *(uint8_t *)(v6 + 4) = 0;
            }
            *(uint8_t *)(v6 + 4) = *(uint8_t *)(v7 + 4);
        continue_b7:
            v5 = v5 + 8;
        } while ((uint64_t)v2 << 3 != v5);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
