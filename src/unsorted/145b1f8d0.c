#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1f8d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void *sub_145b1f8d0(struct s_145b1f8d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_145b1f930(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 24;
    if (v3 != NULL) {
        *(uint32_u *)v4 = 0x1ffff;
        *(uint64_u *)(v4 + 8) = 0;
    }
    return v4;
}

void sub_145b1f930(struct s_145b1f930_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v8;
    uint32_t v3;
    void *v6, *v7;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = a1->f0x8_64 + 8;
        v5 = 0;
        do {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                v7 = (void *)(v4 + v5);
                *(uint32_u *)v6 = *(uint32_u *)(v7 - 8);
                *(uint64_u *)(v6 + 8) = *(uint64_u *)v7;
                *(uint32_u *)(v6 + 16) = *(uint32_u *)(v7 + 8);
            }
            v5 = v5 + 24;
        } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) != v5);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
