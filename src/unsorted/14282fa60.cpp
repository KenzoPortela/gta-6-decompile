#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14282fa60.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140283720.h"
#include "unsorted/1421bac40.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145a7f7d0.h"
#include "unsorted/145ebd1b0.h"

void *sub_14282fa60(struct s_1450caf90_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14282fa60_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    struct s_14282fa60_33 *v4;
    bool v8;
    void *v10, *v11;

    if (a2 >= 10) {
        return NULL;
    }
    v1 = (struct s_14282fa60_32 *)sub_145ebd1b0(a2);
    if (v1 == NULL || (v1->f0xd9_8 & 1) != 0) {
        return NULL;
    }
    v2 = (uint64_t)a2 * 104;
    v3 = *(uint64_u *)(g_1478afc88 + v2);
    if (v3 != 0) {
        return ((void *)(((fn_t)v3)((v2 + 0x1478afc47) & 0xfffffffffffffff0, a1, v1, a3)));
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0078));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0xfffffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            ((struct class_1462f76c0 *)((struct class_1462f76c0 *)v11))->ctor_2(a1, a2, ((struct s_140141810_42 *)(v1)), (uint8_t)a3);
            return v11;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}
