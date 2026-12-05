#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c4ae0.h"
#include "unsorted/1400f2a60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_1428c4ae0(uint64_t a1, struct s_1428c4af0_0 *a2)
{
    sub_1428c4af0(a2); return;
}

void sub_1428c4af0(struct s_1428c4af0_0 *a1)
{
    uint32_t v1, v3, v5, v7, v11;
    uint64_t v2, v6, v9, v12, v15, v16;
    void *v4, *v8, *v10, *v13, *v14;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x4_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x24_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(a1->f0x28_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = a1->f0x24_32;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    a1->f0x24_32 = 0;
    v9 = a1->f0x28_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v10 = (void *)a1->f0x18_64;
    v11 = a1->f0x14_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = v10 + v12;
            *(uint32_u *)(v13 + 36) = 0;
            v14 = v13 + 40;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v13 + 32) = 0;
            *(uint64_u *)v14 = 0;
            sub_144fb0750(*(uint64_u *)(v13 + 24));
            sub_144fb0750(*(uint64_u *)(v13 + 8));
            sub_144fb0750(*(uint64_u *)v13);
            v12 = v12 + 48;
        } while (((uint64_t)v11 << 4) + ((uint64_t)v11 << 5) != v12);
        v10 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
