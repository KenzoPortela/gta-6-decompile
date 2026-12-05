#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cba9a0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14012d480.h"
#include "unsorted/14020c490.h"
#include "unsorted/14038b490.h"
#include "unsorted/14050c850.h"
#include "unsorted/140a74380.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/141c97b40.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1451e71e0.h"
#include "unsorted/1452efd90.h"
#include "unsorted/145cae030.h"

int32_t sub_141cba9a0(struct s_141cba9a0_0 *a1)
{
    uint64_t rbp;
    struct s_141cba9a0_32 *v1;
    uint32_t v2, v4;
    struct s_141cba9a0_33 *v3;
    struct s_141cba9a0_36 *v5;
    void *v6, *v14, *v15, *v16;
    struct s_141cba9a0_34 *v7;
    struct s_141cba9a0_35 *v8;
    uint64_t v9, v10, v11, v13;
    bool v12;

    v1 = (struct s_141cba9a0_32 *)sub_1452efd90(a1->f0x48_32);
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_141cba9a0_33 *)v1->f0x28_64;
    v4 = v3->f0x10_32;
    if (v4 == (uint32_t)sub_1451e71e0(v3)) {
        v5 = (struct s_141cba9a0_36 *)sub_145cae030(v3);
        if (v5 != NULL && (v5->f0xd0_32 & 0x1f80000) == 0x180000 && (v5->f0x372_8 & 1) != 0) {
            return 0;
        }
    }
    v6 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v6 == NULL) {
        return v2;
    }
    v7 = (struct s_141cba9a0_34 *)sub_144da10f0(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return v2;
    }
    sub_141c97b40(((struct s_1400016d0_33 *)(v6)), 0, 1, 0, 1, 1);
    a1->f0x10_8 = 1;
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = v8->f0x20_64;
        v12 = v9 == v11;
        v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
        if (v9 == v11) {
            v8->f0x10_32 = v8->f0x10_32 + 1;
            v13 = v8->f0x28_64 + v10;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
            v14 = (void *)v8->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v15);
            }
            ((struct class_146517ad0 *)((struct class_146517ad0 *)v15))->ctor(((struct s_140096f50_48 *)(v1)), 0);
            v16 = (void *)v7->f0x650_64;
            VCALL(v16, 8)(v16, v15, 5);
            VCALL(&v7->f0x640_64, 5)(((char *)((void *)v7)) + 1600);
            return v2;
        }
        v9 = v12 ? v9 : v11;
    }
    __trap("bp");
}
