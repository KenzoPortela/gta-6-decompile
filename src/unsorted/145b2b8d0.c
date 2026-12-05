#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b2b8d0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140a7a9a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145791040.h"

void sub_145b2b8d0(struct s_145b2b8d0_0 *a1, struct s_145b2b8d0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2;
    void *v3, *v8;
    uint64_t v4, v7;
    struct s_145b2b8d0_32 *v5;
    struct s_145b2b990_0 *v6;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = a2->f0x14_32;
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 != NULL && v5->f0x8_32 == v2) {
                return;
            }
            v4 = v4 + 8;
            if ((uint64_t)v1 << 3 == v4) break;
        }
    }
    v6 = (struct s_145b2b990_0 *)sub_144f97130(16);
    if (v6 == NULL) {
        v7 = v1;
        v6 = NULL;
    } else {
        sub_145b2b990(v6, a2, a3);
        v7 = a1->f0x4_32;
    }
    if ((uint32_t)v7 == a1->f0x0_32) {
        sub_145791040(a1, ((uint32_t)v7 > 1 ? (uint32_t)v7 >> 1 : 1) + (uint32_t)v7);
        v7 = a1->f0x4_32;
    }
    v8 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v7 + 1;
    *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v6;
    return;
}

struct s_145b2b990_0 *sub_145b2b990(struct s_145b2b990_0 *a1, struct s_145b2b990_1 *a2, uint8_t a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    sub_1450caf90(a2, a1);
    a1->f0x8_32 = a2->f0x14_32;
    a1->f0xc_8 = a3;
    return a1;
}
