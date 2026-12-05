#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d30730.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140502de0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/142d30bc0.h"
#include "unsorted/143c70710.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24670.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145071840.h"
#include "unsorted/1452340d0.h"

uint64_t class_1463758f0__vf11(uint64_t a1, struct s_142d30730_1 *a2, struct s_142d30730_2 *a3)
{
    struct s_142d30730_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v11, v12, v13, v15;
    uint8_t v6;
    void *v7, *v8, *v16, *v17;
    struct s_14096b6e0_1 *v9;
    struct s_142d30730_33 *v10;
    bool v14;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (struct s_142d30730_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint64_t)(sub_145234970(v1, 0, 0))) != (uint64_t)a2) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144fe39f0(v2);
    v4 = sub_144e24670(v2);
    v5 = ((uint64_t)(sub_144fe37f0(v2)));
    v6 = v1->f0xfa_8;
    if (v3 == 0 || v4 == 0 || v5 == 0) {
        return 0;
    }
    if (((v6 != 1) & ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v6) - 7) < 254)) != 0) {
        return 0;
    }
    if ((uint8_t)VCALL(v1, 144)(v1, 1)   == 0) {
        return 0;
    }
    v7 = (void *)sub_140504440(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xdab9bc95);
    if (v7 == NULL) {
        return 0;
    }
    v8 = *(ptr_u *)v7;
    v9 = (struct s_14096b6e0_1 *)VTCALL(v8, 11)(v7, v8, 0xdab9bc95);
    if (v9 == NULL) {
        return 0;
    }
    local_88 = 0;
    sub_142d30bc0(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_78, 0xd2e95bdb, ((uint64_t)(&local_88)));
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    local_98 = local_78;
    sub_14096b6e0(((struct s_1400ff690_0 *)(local_68)), v9, &local_98, 0);
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = v10->f0x20_64;
        v14 = v11 == v13;
        v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
        if (v11 == v13) {
            v10->f0x10_32 = v10->f0x10_32 + 1;
            v15 = v10->f0x28_64 + v12;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
            v16 = (void *)v10->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v17);
            }
            ((struct class_14653a070 *)((struct class_14653a070 *)v17))->ctor(((struct s_14048a690_39 *)(local_68)));
            return (uint64_t)v17;
        }
        v11 = v14 ? v11 : v13;
    }
    __trap("bp");
}
