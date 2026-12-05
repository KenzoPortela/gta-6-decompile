#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc6970.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/141e0d660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145767a00.h"
#include "unsorted/145ec3080.h"

void sub_141fc6970(struct s_141fc6970_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v10, v11, v12, v14, v16, v17;
    void *v7, *v13, *v15;
    uint32_t v8;
    struct s_141fc6970_32 *v9;

    a1->f0x7c_32 = 0;
    v1 = a1->f0x80_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    v2 = a1->f0x70_64;
    a1->f0x6c_32 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    sub_145767a00((void *)a1 + 88);
    v3 = a1->f0x60_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x60_64 = 0;
    a1->f0x4c_32 = 0;
    v4 = a1->f0x50_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    sub_140cb9ac0((void *)a1 + 56);
    v5 = a1->f0x40_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v6 = a1->f0x30_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v7 = (void *)a1->f0x20_64;
    v8 = a1->f0x1c_32;
    if (v8 != 0) {
        v9 = v7 + 56;
        v10 = (uint64_t)v8 * 152;
        do {
            sub_140c7bd70((void *)v9 + 40);
            v11 = v9->f0x30_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v9->f0x28_32 = 0;
            v9->f0x30_64 = 0;
            v9->f0x1c_32 = 0;
            v12 = v9->f0x20_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v9->f0x18_32 = 0;
            v9->f0x20_64 = 0;
            sub_145ec3080(v9);
            *(uint32_u *)((void *)v9 - 12) = 0;
            v13 = (void *)v9 - 8;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)((void *)v9 - 16) = 0;
            *(uint64_u *)v13 = 0;
            *(uint32_u *)((void *)v9 - 28) = 0;
            v15 = (void *)v9 - 24;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)((void *)v9 - 32) = 0;
            *(uint64_u *)v15 = 0;
            v9 = (void *)v9 + 152;
            v10 = v10 - 152;
        } while (v10 != 0);
        v7 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v17 = a1->f0x10_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
