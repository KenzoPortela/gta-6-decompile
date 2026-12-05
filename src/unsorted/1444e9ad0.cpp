#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444e9ad0.h"
#include "unsorted/140007980.h"
#include "unsorted/14003afa0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/141a5f680.h"
#include "unsorted/14304c9a0.h"

void sub_1444e9ad0(void *a1, uint64_t a2)
{
    struct s_1444e9ad0_34 *v1;
    uint64_t v2, v3, v4, v6, v10, v11, v13;
    bool v5, v12;
    void *v7, *v14;
    struct class_1463be4b0 *v8, *v9;
    uint128_t local_28;

    if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1280) == 0) {
        return;
    }
    if ((((uint32_t)a2 != -1) & ((int32_t)a2 < 1)) != 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    if ((uint32_t)a2 == -1) {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 != v4) {
                v2 = v5 ? v2 : v4;
            } else {
                break;
            }
        }
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v6 = v1->f0x28_64 + v3;
        *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
        v7 = (void *)v1->f0x0_64;
        if (v7 == NULL) {
            __trap("bp");
        }
        v8 = ((struct class_1463be4b0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v8);
        }
        a2 = 0;
        v9 = v8;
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
        v8 = ((struct class_1463be4b0 *)(((char *)(v14)) + v1->f0x8_32 * (uint32_t)v2));
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v8);
            a2 = (uint32_t)a2;
        }
        v9 = v8;
    }
    ((struct class_1463be4b0 *)(v8))->ctor(a2);
    local_28 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(&local_28)), ((struct s_1400016d0_33 *)(v9)), 41, 0.0, 0, 0, 0, 0, 0);
    return;
}
