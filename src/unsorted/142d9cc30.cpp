#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9cc30.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140369600.h"
#include "unsorted/140436b00.h"
#include "unsorted/140e28840.h"
#include "unsorted/141fd9cb0.h"
#include "unsorted/14201eb60.h"
#include "unsorted/142d9cba0.h"

int32_t sub_142d9cc30(struct s_142d9cc30_0 *a1, struct s_142d9cc30_1 *a2, struct s_140436d70_1 *a3)
{
    struct s_142d9cc30_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if (sub_142d9cba0(a1->f0x1c_32, ((void *)(a1->f0x20_64)), a2->f0x0_32) != 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e660));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146400770 *)((struct class_146400770 *)v8))->ctor_2(((struct s_140369600_34 *)(a2)));
            sub_141fd9cb0(a1, ((struct class_146400770 *)(v8)));
            return sub_140436d70(((struct class_146400770 *)(v8)), a3);
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
