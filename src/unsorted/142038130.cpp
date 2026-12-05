#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142038130.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073030.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/143611180.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144f97130.h"

void sub_142038130(struct class_146477030 *a1)
{
    struct s_144db7a60_0 *v1;
    uint64_t v2, v6, v7, v10;
    struct s_142038130_32 *v3;
    uint16_t v4;
    void *v5, *v11;
    struct class_146477010 *v8;
    uint32_t v9;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144db7a60(v1)));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142038130_32 *)a1->f0x8_64;
    v4 = v3->f0x18_16;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x10_64;
    v6 = 0;
    for (;;) {
        v7 = *(uint64_u *)(((char *)(v5)) + v6);
        v8 = (struct class_146477010 *)sub_144f97130(64);
        ((struct class_146477010 *)(v8))->ctor(v7, a1->f0x10_64);
        sub_1436111e0(v8, v2);
        v9 = a1->f0x1c_32;
        if (v9 != a1->f0x18_32) {
            v10 = v9;
        } else {
            sub_140fdaec0(((struct s_14065f9a0_0 *)(((char *)((void *)a1)) + 24)), (v9 < 2 ? 1 : v9 >> 1) + v9);
            v10 = a1->f0x1c_32;
        }
        v11 = (void *)a1->f0x20_64;
        v6 = v6 + 8;
        a1->f0x1c_32 = v10 + 1;
        *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v8;
        if ((uint32_t)v4 << 3 == v6) break;
    }
    return;
}
