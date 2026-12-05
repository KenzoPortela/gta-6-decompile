#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f0dc90.h"
#include "unsorted/142ef4fc0.h"
#include "unsorted/142f0dda0.h"
#include "unsorted/144d9a260.h"

void sub_142f0dc90(struct s_142f0dc90_0 *a1)
{
    void *v1, *v5, *v8;
    uint16_t v2, v6;
    uint64_t v3, v7, v9, v10, v11;
    struct s_142f0dda0_0 *v4;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x28_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3);
            if (v4 != NULL) {
                sub_142f0dda0(v4);
                sub_144d9c130(v4);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x20_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v5 = (void *)a1->f0x30_64;
    v6 = a1->f0x38_16;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + v7);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 8;
        } while ((uint32_t)v6 << 3 != v7);
        v5 = (void *)a1->f0x30_64;
    }
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    if (a1->f0x2a_16 != 0) {
        v9 = a1->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v10 = a1->f0x10_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0xa_16 != 0) {
        v11 = a1->f0x0_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}
