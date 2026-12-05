#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587cac0.h"
#include "unsorted/140049600.h"
#include "unsorted/14178e7d0.h"
#include "unsorted/141b82950.h"
#include "unsorted/14529f910.h"

void sub_14587cac0(struct s_14587cac0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct class_1462b03e0 *v3;
    uint8_t local_d8[200];

    v1 = a1->f0x5f40_32;
    if (v1 == a1->f0x5f3c_32) {
        return;
    }
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)((void *)a1)) + v2 + 0x5f44) == a2) {
                return;
            }
            v2 = v2 + 4;
            if ((uint64_t)v1 << 2 == v2) break;
        }
    }
    a1->f0x5f40_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 0x5f44) = a2;
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14624e5b0 *)((struct class_14624e5b0 *)local_d8))->ctor(a1->f0x8_64 & 0xfffffffffffffff0, 1);
    v3->vt->vf1(v3, local_d8, 0);
    class_146209880__dtor((struct class_146209880 *)local_d8);
    return;
}
