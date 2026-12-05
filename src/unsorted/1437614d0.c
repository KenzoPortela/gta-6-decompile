#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437614d0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/144d9a260.h"

void sub_1437614d0(uint64_t a1, struct s_1437614e0_0 *a2)
{
    sub_1437614e0(a2); return;
}

void sub_1437614e0(struct s_1437614e0_0 *a1)
{
    struct s_1437614e0_32 *v1, *v3;
    uint32_t v2, v5, v8, v10, v11;
    struct s_1437614e0_33 *v4, *v6;
    void *v7, *v9;
    uint64_t v12, v13, v14;

    v1 = (struct s_1437614e0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (struct s_1437614e0_33 *)v3->f0x48_64;
            v5 = v3->f0x44_32;
            if (v5 != 0) {
                v6 = v4;
                do {
                    v7 = (void *)v6->f0x10_64;
                    v8 = v6->f0xc_32;
                    v9 = v7;
                    v10 = v8;
                    while (v10 != 0) {
                        if (*(uint32_u *)v9 != 0) {
                            v11 = v10 - 1;
                            *(uint32_u *)v9 = 0;
                            v6->f0xc_32 = v11;
                            v10 = v11;
                        }
                        v9 = v9 + 8;
                    }
                    if (v7 != NULL) {
                        sub_144d9c130(v7);
                    }
                    v6->f0x8_32 = 0;
                    v6->f0x10_64 = 0;
                    v6 = (void *)v6 + 40;
                } while ((uint64_t)v6 != (uint64_t)v4 + (uint64_t)v5 * 40);
                v4 = (struct s_1437614e0_33 *)v3->f0x48_64;
            }
            v3->f0x44_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v3->f0x40_32 = 0;
            v3->f0x48_64 = 0;
            v3->f0x34_32 = 0;
            v12 = v3->f0x38_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v3->f0x30_32 = 0;
            v3->f0x38_64 = 0;
            v3->f0x24_32 = 0;
            v13 = v3->f0x28_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v3->f0x20_32 = 0;
            v3->f0x28_64 = 0;
            v3->f0x14_32 = 0;
            v14 = v3->f0x18_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v3->f0x10_32 = 0;
            v3->f0x18_64 = 0;
            v3 = (void *)v3 + 88;
        } while ((uint64_t)v3 != (uint64_t)v2 * 88 + (uint64_t)v1);
        v1 = (struct s_1437614e0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
