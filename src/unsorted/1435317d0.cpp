#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435317d0.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140639b30.h"
#include "unsorted/14072fac0.h"
#include "unsorted/140c29a10.h"
#include "unsorted/140d64c60.h"
#include "unsorted/144ef6ee0.h"

int32_t sub_1435317d0(struct s_1435317d0_0 *a1, struct s_140c29a80_1 *a2)
{
    uint64_t v1, v4, v5, v6, v8;
    uint32_t v2;
    struct s_1435317d0_32 *v3;
    bool v7;
    void *v9, *v10;
    int32_t v11;

    v1 = sub_144efb110(a1, a2);
    if ((uint32_t)v1 != -1) {
        return v1;
    }
    v2 = a1->f0xa98_32;
    if (v2 == 16) {
        return 0xffffffff;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a943c70));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_146419750 *)((struct class_146419750 *)v10))->ctor(a2);
            v11 = a1->f0xa98_32;
            a1->f0xa98_32 = v11 + 1;
            *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v11 << 3) + 2584) = v10;
            return (uint64_t)v2;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
