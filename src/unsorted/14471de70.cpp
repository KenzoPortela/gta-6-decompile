#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14471de70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1405c6480.h"
#include "unsorted/140a71f30.h"
#include "unsorted/1418b5bc0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/1458f2db0.h"

void sub_14471de70(struct class_14666dee0 *a1)
{
    struct s_14471de70_32 *v1;
    uint64_t v2, v7, v8, v9, v11;
    struct s_14471de70_33 *v3;
    uint32_t v4;
    uint128_t v5;
    struct s_14471de70_34 *v6;
    bool v10;
    void *v12, *v13;
    uint128_t local_38;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_14471de70_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 != 0) {
        v3 = (struct s_14471de70_33 *)sub_144ecfea0(((void *)(v2)));
        v4 = v3->f0x10_32;
        local_38 = *(uint128_t *)v3;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v4, 1,   &v5);
    } else {
        v5 = atan2f(v1->f0x44_32, v1->f0x54_32);
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = v6->f0x20_64;
        v10 = v7 == v9;
        v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
        if (v7 == v9) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            ((struct class_14651ad40 *)((struct class_14651ad40 *)v13))->ctor(((struct s_14040bfb0_1 *)(&g_14a954e40)), v5, 1, 0x3f000000, 1, 1);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v13)), 0);
            sub_1458f2db0(*(uint32_u *)(a1->f0x10_64 + 156));
            sub_144ecf9b0(); return;
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}
