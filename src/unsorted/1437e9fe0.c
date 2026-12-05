#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e9fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140f3c900.h"
#include "unsorted/141027f30.h"
#include "unsorted/142b1d770.h"
#include "unsorted/144ffa230.h"
#include "unsorted/145071840.h"
#include "unsorted/1452247f0.h"

uint64_t sub_1437e9fe0(struct s_1437e9fe0_0 *a1, void *a2, struct s_1437e9fe0_2 *a3)
{
    uint64_t r9;
    uint32_t v1;
    void *v2;
    uint128_t v3;
    uint64_t v4, v5, v6, v7, v8, v10, v11;
    struct s_1437e9fe0_32 *v9;
    uint8_t v12, v13;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    a1->f0x27_8 = 0;
    *(uint64_u *)a2 = 0;
    sub_145071840(local_f8);
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = (void *)a1 + 16;
        v3 = *(uint128_t *)v2;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            v4 = (r9 & 0xffffffffffffff00) | a1->f0x20_8;
            local_b8 = *(uint128_t *)v2;
            v5 = (uint64_t)&local_b8;
            sub_14096b6e0(local_f8, a3, v5, v4);
        } else {
            sub_145224ba0(local_f8, a3, 1);
        }
    } else if (a3->f0x30_8 != 3) {
        local_98 = 0;
        sub_1400ff690(local_78, a3, v1, &local_98);
        local_a8 = 0;
        sub_144ffa230(local_78, &local_a8, 0);
        v6 = (uint64_t)&local_a8;
        v7 = (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x20_8;
        sub_14096b6e0(local_f8, a3, v6, v7);
    } else {
        local_88 = 0;
        sub_141029040(local_f8, a3, v1, &local_88);
    }
    v8 = sub_142b1ea00(a2, local_f8, a1->f0x0_32, a1->f0x21_8);
    v9 = *(ptr_u *)a2;
    if (v9 == NULL) {
        *(uint64_u *)a2 = 0;
        return v8;
    }
    sub_140f3d340(local_78);
    if ((uint8_t)VCALL(v9, 0)(v9, local_78)   != 0) {
        sub_140f3d340(local_78);
        v10 = VCALL(v9, 0)(v9, local_78);
        v11 = ((uint8_t)v10 != 0 ? (uint64_t)v9 : 0) + 75;
        v12 = (a1->f0x26_8 << 6) | ((a1->f0x23_8 << 4) | ((a1->f0x22_8 << 1) | (*(uint8_t *)v11 & 0xad)));
        *(uint8_t *)v11 = v12;
        if (a1->f0x24_8 != 1) {
            return (v10 & 0xffffffffffffff00) | v12;
        }
        v13 = v12 & 0xf7;
        *(uint8_t *)v11 = (a1->f0x25_8 << 3) | v13;
        return (v10 & 0xffffffffffffff00) | v13;
    }
    v8 = VCALL(v9, 4)(v9, 1);
    *(uint64_u *)a2 = 0;
    return v8;
}
