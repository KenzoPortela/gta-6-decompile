#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d90520.h"
#include "unsorted/144d9a260.h"

void sub_141d90520(struct s_141d90520_0 *a1, uint32_t a2)
{
    struct s_141d90520_0 *v1;
    void *v2, *v5, *v6, *v8, *v11, *v12, *v14, *v17, *v18;
    uint32_t v3, v9, v15;
    uint64_t v4, v7, v10, v13, v16, v19;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = a1;
    do {
        v2 = (void *)v1->f0x30_64;
        v3 = v1->f0x2c_32;
        if (v3 != 0) {
            v4 = 0;
            do {
                v5 = v2 + v4;
                *(uint32_u *)(v5 + 12) = 0;
                v6 = v5 + 16;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)(v5 + 8) = 0;
                *(uint64_u *)v6 = 0;
                v4 = v4 + 24;
            } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) != v4);
            v2 = (void *)v1->f0x30_64;
        }
        v1->f0x2c_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v8 = (void *)v1->f0x20_64;
        v9 = v1->f0x1c_32;
        if (v9 != 0) {
            v10 = 0;
            do {
                v11 = v8 + v10;
                *(uint32_u *)(v11 + 12) = 0;
                v12 = v11 + 16;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(v11 + 8) = 0;
                *(uint64_u *)v12 = 0;
                v10 = v10 + 24;
            } while (((uint64_t)v9 << 3) + ((uint64_t)v9 << 4) != v10);
            v8 = (void *)v1->f0x20_64;
        }
        v1->f0x1c_32 = 0;
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v14 = (void *)v1->f0x10_64;
        v15 = v1->f0xc_32;
        if (v15 != 0) {
            v16 = 0;
            do {
                v17 = v14 + v16;
                *(uint32_u *)(v17 + 12) = 0;
                v18 = v17 + 16;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(v17 + 8) = 0;
                *(uint64_u *)v18 = 0;
                v16 = v16 + 24;
            } while (((uint64_t)v15 << 3) + ((uint64_t)v15 << 4) != v16);
            v14 = (void *)v1->f0x10_64;
        }
        v1->f0xc_32 = 0;
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1 = (void *)v1 + 72;
    } while ((uint64_t)v1 != (uint64_t)a1 + (uint64_t)a2 * 72);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
