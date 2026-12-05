#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b77260.h"
#include "unsorted/141a98260.h"
#include "unsorted/144d9a260.h"

void sub_141b77260(struct s_141b77260_0 *a1)
{
    void *v1, *v4, *v5, *v7, *v9, *v11, *v13;
    uint32_t v2;
    uint64_t v3, v6, v8, v10, v12, v14, v15, v16, v17, v18, v19;

    v1 = (void *)a1->f0x118_64;
    v2 = a1->f0x114_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 204) = 0;
            v5 = v4 + 208;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 200) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 116) = 0;
            v7 = v4 + 120;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 112) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v4 + 100) = 0;
            v9 = v4 + 104;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v4 + 96) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v4 + 84) = 0;
            v11 = v4 + 88;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v4 + 80) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(v4 + 12) = 0;
            v13 = v4 + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v13 = 0;
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
        v1 = (void *)a1->f0x118_64;
    }
    a1->f0x114_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    a1->f0xcc_32 = 0;
    v15 = a1->f0xd0_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0x74_32 = 0;
    v16 = a1->f0x78_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v17 = a1->f0x68_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v18 = a1->f0x58_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0xc_32 = 0;
    v19 = a1->f0x10_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
