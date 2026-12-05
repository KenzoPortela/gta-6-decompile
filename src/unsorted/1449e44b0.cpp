#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449e44b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/141213170.h"
#include "unsorted/143854460.h"
#include "unsorted/1449c1780.h"
#include "unsorted/1449c9c70.h"

uint64_t sub_1449e44b0(struct s_1449e44b0_0 *a1, struct s_141213170_1 *a2, uint64_t a3, uint128_t a4, uint64_t a5)
{
    uint128_t xmm0;
    struct s_1449e44b0_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v10, v11, v13;
    bool v6, v12;
    void *v8, *v9, *v14;
    uint128_t local_48;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    if ((uint8_t)(a1->f0xfa_8 - 5) > 1) {
        v3 = a5;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v2 << 2;
            v5 = v1->f0x20_64;
            v6 = v2 == v5;
            v1->f0x20_64 = v6 ? (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000) : v5;
            if (v2 != v5) {
                v2 = v6 ? v2 : v5;
            } else {
                break;
            }
        }
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v7 = v1->f0x28_64 + v4;
        *(uint32_u *)v7 = *(uint32_u *)v7 | v1->f0x30_32;
        v8 = (void *)v1->f0x0_64;
        if (v8 == NULL) {
            __trap("bp");
        }
        v9 = ((char *)(v8)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v9);
            a3 = (uint32_t)a3;
        }
        ((struct class_1466a7800 *)((struct class_1466a7800 *)v9))->ctor(a2, a3, a4, v3);
    } else {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v10 = (uint64_t)(uint32_t)v2 << 2;
            v11 = v1->f0x20_64;
            v12 = v2 == v11;
            v1->f0x20_64 = v12 ? (*(uint32_u *)(v1->f0x28_64 + v10) & 0x1ffff) | (v2 & 0xffffffff00000000) : v11;
            if (v2 != v11) {
                v2 = v12 ? v2 : v11;
            } else {
                break;
            }
        }
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v13 = v1->f0x28_64 + v10;
        *(uint32_u *)v13 = *(uint32_u *)v13 | v1->f0x30_32;
        v14 = (void *)v1->f0x0_64;
        if (v14 == NULL) {
            __trap("bp");
        }
        v9 = ((char *)(v14)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v1, v9,   &xmm0);
        }
        local_48 = v_shuffle32x4(xmm0, a4, -1, 4, -1, -1);
        ((struct class_1466ac480 *)((struct class_1466ac480 *)v9))->ctor(a2, &local_48, 20, 0, 0, 2, 1, 1);
    }
    return (uint64_t)v9;
}
