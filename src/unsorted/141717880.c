#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141717880.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140060340.h"
#include "unsorted/140066af0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1465d4170__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_141717880_32 *v1;
    uint64_t v2, v13, v15;
    struct s_141717880_33 *v3;
    uint32_t v4, v6, v7, v10, v11, v12, v14, v17;
    void *v5, *v8;
    uint128_t v9;
    struct s_141717880_34 *v16;

    v1 = (struct s_141717880_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_141717880_33 *)sub_144e6e9f0(v2);
    v4 = v3->f0x3690_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x36a0_64;
    v6 = 0x5dc3a;
    for (;;) {
        v7 = v6 & (v4 - 1);
        v8 = v5 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, u128(0x4444444444444444, 0x4444444444444444)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                v13 = (uint64_t)v8 + 16 + (uint64_t)v12 * 24;
                if (*(uint32_u *)(v13 + 4) == 0 && *(uint32_u *)v13 == 0xd58a98c3) {
                    v14 = (v7 << 4) | v12;
                    if (v14 == -1) {
                        return 0;
                    }
                    v15 = (uint64_t)v5 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                    if (*(uint16_u *)(v15 + 34) == 0) {
                        return 0;
                    }
                    v16 = *(ptr_u *)(v15 + 24);
                    if (v16 == NULL) {
                        return 0;
                    }
                    return sub_141717980(v16->f0x38_32);
                }
                v17 = (v11 - 1) & v11;
                if (v17 == 0) break;
                v11 = v17;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

int8_t sub_141717980(uint32_t a1)
{
    return a1 != 0x8681fb6c;
}
