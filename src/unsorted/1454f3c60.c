#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f3c60.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14021fd30.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140890e50.h"
#include "unsorted/145405380.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1454f3c60(struct s_1454f3c60_0 *a1, uint64_t a2)
{
    uint64_t r12;
    struct s_1454f3c60_33 *v1;
    uint64_t v2, v3, v7, v8, v12, v13, v17, v18, v19, v22, v23, v24;
    uint32_t v4, v9, v10, v15;
    void *v5, *v6, *v14, *v16, *v21, *v25;
    struct s_1454f3c60_34 *v11;
    uint16_t v20;
    uint8_t v26;

    v1 = (struct s_1454f3c60_33 *)a1->f0x8_64;
    v2 = (uint64_t)(uint16_t)a2 * 360;
    v3 = v1->f0x18_64 + v2;
    v4 = *(uint32_u *)(v3 + 212);
    if (v4 != 0) {
        v5 = *(ptr_u *)(v3 + 216);
        v6 = v5;
        for (;;) {
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                if (v1->f0x14_32 != 0) {
                    v8 = (r12 & 0xffffffffffff0000) | 1;
                    for (;;) {
                        v9 = v8 - 1;
                        if ((uint64_t)(uint16_t)v9 * 360 + v1->f0x18_64 == v7) {
                            sub_1454f3c60(a1, v9);
                            v1 = (struct s_1454f3c60_33 *)a1->f0x8_64;
                        }
                        r12 = (uint32_t)v8 + 1;
                        if (v1->f0x14_32 > (uint16_t)v8) {
                            v8 = r12;
                        } else {
                            break;
                        }
                    }
                }
            }
            v6 = v6 + 8;
            a2 = (uint32_t)a2;
            if ((uint64_t)v6 == (uint64_t)v5 + ((uint64_t)v4 << 3)) break;
        }
    }
    v10 = v1->f0x34_32;
    if (v10 != 0) {
        v11 = (struct s_1454f3c60_34 *)v1->f0x38_64;
        v12 = (uint64_t)v10 * 272;
        do {
            if (v11->f0x40_64 == *(uint64_u *)(a1->f0x8_64 + 24) + v2) {
                ((uint128_t (*)(FD_ANYARGS))sub_140892300)(v11, 0x89bdd2b5,   &v13);
                a2 = (uint32_t)v13;
            }
            v11 = (void *)v11 + 272;
            v12 = v12 - 272;
        } while (v12 != 0);
        v1 = (struct s_1454f3c60_33 *)a1->f0x8_64;
    }
    v14 = (void *)v1->f0x28_64;
    v15 = v1->f0x24_32;
    if (v15 == 0) {
        v16 = v14;
    } else {
        v17 = (uint64_t)v15 << 1;
        v18 = 0;
        for (;;) {
            v16 = v14 + v18;
            if (*(uint16_u *)v16 == (uint16_t)a2) break;
            v18 = v18 + 2;
            if (v17 == v18) goto L_b18;
        }
        if (v17 - 2 != v18) {
            v19 = v18 + 2;
            do {
                v20 = *(uint16_u *)(v14 + v19);
                if (v20 != (uint16_t)a2) {
                    *(uint16_u *)v16 = v20;
                    v16 = v16 + 2;
                }
                v19 = v19 + 2;
            } while (v17 != v19);
        }
    }
    v21 = v14 + ((uint64_t)v15 << 1);
    if (v16 != v21) {
        v1->f0x24_32 = v15 - (uint32_t)(((uint64_t)v21 - (uint64_t)v16) >> 1);
    }
L_b18:
    sub_145405e00(v1->f0x18_64 + v2);
    v22 = *(uint64_u *)(a1->f0x8_64 + 24) + v2;
    *(uint64_u *)(v22 + 8) = v22 + 16;
    *(uint64_u *)v22 = 2;
    *(uint64_u *)(v22 + 104) = v22 + 112;
    *(uint64_u *)(v22 + 96) = 6;
    *(v256_u *)(v22 + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(v22 + 240) = v256(0, 0, 0, 0);
    *(uint64_u *)(v22 + 272) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v24 = *(uint64_u *)v23;
    if (v24 == 0) {
        *(uint32_u *)(v22 + 280) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(uint64_u *)v23;
    }
    if (v24 == 0) {
        *(uint32_u *)(v22 + 284) = 0;
    }
    *(uint64_u *)(v22 + 288) = 0xffffffff0001ffff;
    *(uint64_u *)((void *)(v22 + 288) + 8) = 0x1ffffffffffff;
    *(uint64_u *)(v22 + 304) = 0xffffffff00000000;
    *(uint64_u *)(v22 + 328) = 0x3f80000000000000;
    *(uint32_u *)(v22 + 352) = 0;
    *(uint128_u *)(v22 + 336) = 0;
    *(uint8_t *)(v22 + 356) = 6;
    v25 = (void *)(v22 + 357);
    v26 = (*(uint8_t *)v25 & 0xe0) | 8;
    *(uint8_t *)v25 = v26;
    *(uint128_u *)(v22 + 312) = 0;
    return v26;
}
