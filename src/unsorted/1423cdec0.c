#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423cdec0.h"
#include "unsorted/144d9a260.h"

void sub_1423cdec0(uint64_t a1, struct s_1423cdec0_1 *a2)
{
    struct s_1423cdec0_32 *v1, *v3;
    uint32_t v2, v5;
    void *v4, *v7, *v8, *v10;
    uint64_t v6, v9, v11, v12, v13;

    v1 = (struct s_1423cdec0_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (void *)v3->f0x30_64;
            v5 = v3->f0x2c_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = v4 + v6;
                    *(uint32_u *)(v7 + 28) = 0;
                    v8 = v7 + 32;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    *(uint32_u *)(v7 + 24) = 0;
                    *(uint64_u *)v8 = 0;
                    *(uint32_u *)(v7 + 12) = 0;
                    v10 = v7 + 16;
                    v11 = *(uint64_u *)v10;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    *(uint32_u *)(v7 + 8) = 0;
                    *(uint64_u *)v10 = 0;
                    v6 = v6 + 40;
                } while ((uint64_t)v5 * 40 != v6);
                v4 = (void *)v3->f0x30_64;
            }
            v3->f0x2c_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v3->f0x28_32 = 0;
            v3->f0x30_64 = 0;
            v3->f0x1c_32 = 0;
            v12 = v3->f0x20_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v3->f0x18_32 = 0;
            v3->f0x20_64 = 0;
            v3->f0xc_32 = 0;
            v13 = v3->f0x10_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v3->f0x8_32 = 0;
            v3->f0x10_64 = 0;
            v3 = (void *)v3 + 56;
        } while ((uint64_t)v3 != (uint64_t)v2 * 56 + (uint64_t)v1);
        v1 = (struct s_1423cdec0_32 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
