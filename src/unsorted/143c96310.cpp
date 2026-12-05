#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c96310.h"
#include "unsorted/140007980.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004c030.h"
#include "unsorted/142fd6bf0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/1459baef0.h"

void sub_143c96310(struct s_143c96310_0 *a1)
{
    struct s_143c96310_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
        return;
    }
    if (a1->f0x1dc0_64 != 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492de7c8));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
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
            ((struct class_1463aef60 *)((struct class_1463aef60 *)v8))->ctor();
            a1->f0x1dc0_64 = (uint64_t)v8;
            sub_1459bb790(((char *)((void *)a1)) + 8144, 6, 1); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
