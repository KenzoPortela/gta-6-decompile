#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143684880.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140558190.h"
#include "unsorted/140804e40.h"
#include "unsorted/140a8f3b0.h"
#include "unsorted/143684530.h"

void *sub_143684880(struct s_143684600_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_143684880_32 *v1;
    struct s_143684880_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;

    v1 = (struct s_143684880_32 *)sub_143684600(a1, a2, a3);
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x30_64 == 0) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd868));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_14647b528 *)((struct class_14647b528 *)v9))->ctor(v1);
            return v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
