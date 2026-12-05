#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418fa8a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/1401ff310.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1404de5f0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/141564100.h"
#include "unsorted/144e6d7e0.h"

void class_1465d5580__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1418fa8a0_32 *v1;

    v1 = (struct s_1418fa8a0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    sub_1418fa8d0(v1->f0x9c_32); return;
}

void sub_1418fa8d0(uint32_t a1)
{
    uint64_t v1, v12, v14;
    struct s_1418fa8d0_32 *v2;
    uint32_t v3, v5, v6, v9, v10, v11, v13, v16;
    void *v4, *v7;
    uint128_t v8;
    struct s_1418fa9b0_0 *v15;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1418fa8d0_32 *)sub_144e6e9f0(v1);
    v3 = v2->f0x3690_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x36a0_64;
    v5 = 0x5dc3a;
    for (;;) {
        v6 = v5 & (v3 - 1);
        v7 = v4 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, u128(0x4444444444444444, 0x4444444444444444)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                v12 = (uint64_t)v7 + 16 + (uint64_t)v11 * 24;
                if (*(uint32_u *)(v12 + 4) == 0 && *(uint32_u *)v12 == 0xd58a98c3) {
                    v13 = (v6 << 4) | v11;
                    if (v13 == -1) {
                        return;
                    }
                    v14 = (uint64_t)v4 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                    if (*(uint16_u *)(v14 + 34) == 0) {
                        return;
                    }
                    v15 = *(ptr_u *)(v14 + 24);
                    if (v15 == NULL) {
                        return;
                    }
                    sub_1418fa9b0(v15); return;
                }
                v16 = (v10 - 1) & v10;
                if (v16 == 0) break;
                v10 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

int32_t sub_1418fa9b0(struct s_1418fa9b0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v6;
    uint64_t v3, v4, v7, v8;
    struct s_1400b25e0_0 *v9;
    v256_t v10;
    uint8_t local_58[40];

    v1 = (void *)a1 + 48;
    sub_1415642d0((void *)a1 + 32, local_58, (void *)a1 + 56);
    v2 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_58;
    } else {
        v5 = *(ptr_u *)local_58;
        v6 = v2 & 0xf;
        v3 = v2 >> 4;
        v7 = v6 * 48 + (v3 * 784 + (uint64_t)v5);
        *(uint32_u *)(v7 + 16) = a1->f0x38_32;
        sub_14055c560(v7 + 24);
        *(uint64_u *)(v7 + 56) = 0;
        v4 = v6;
    }
    v8 = ((uint32_t)(v4 * 3) << 4) + (v3 * 784 + (uint64_t)v5);
    *(uint64_u *)(v8 + 56) = a1->f0x50_64;
    *(v256_u *)(v8 + 24) = *(v256_u *)v1;
    v9 = (struct s_1400b25e0_0 *)sub_1404de5f0(a1->f0x8_64);
    if (v9 != NULL) {
        if ((uint8_t)sub_1401ff310(v9, 0xc0eadf3) != 0) {
            sub_1400b25e0(v9, 0xc0eadf3);
        }
        if ((uint8_t)sub_1401ff310(v9, 0x9cf2a7e0) != 0) {
            sub_1400b25e0(v9, 0x9cf2a7e0);
        }
        *(uint32_u *)local_58 = a1->f0x3c_32;
        sub_1404b8950(v9, a1->f0x38_32, local_58, 0x8000);
    }
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    sub_14055c560(local_58);
    *(uint64_u *)&local_58[32] = 0;
    v10 = *(v256_u *)local_58;
    a1->f0x50_64 = 0;
    *(v256_u *)v1 = v10;
    return 0;
}
