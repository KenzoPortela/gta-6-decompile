#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143761180.h"
#include "unsorted/144d9a260.h"

void sub_143761180(uint64_t a1, struct s_143761190_0 *a2)
{
    sub_143761190(a2); return;
}

void sub_143761190(struct s_143761190_0 *a1)
{
    struct s_143761190_32 *v1, *v3;
    uint32_t v2, v5;
    void *v4, *v7, *v8;
    uint64_t v6, v9, v10, v11, v12;

    v1 = (struct s_143761190_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (void *)v3->f0x48_64;
            v5 = v3->f0x44_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = v4 + v6;
                    *(uint32_u *)(v7 + 12) = 0;
                    v8 = v7 + 16;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    *(uint32_u *)(v7 + 8) = 0;
                    *(uint64_u *)v8 = 0;
                    v6 = v6 + 40;
                } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 5) != v6);
                v4 = (void *)v3->f0x48_64;
            }
            v3->f0x44_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v3->f0x40_32 = 0;
            v3->f0x48_64 = 0;
            v3->f0x34_32 = 0;
            v10 = v3->f0x38_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v3->f0x30_32 = 0;
            v3->f0x38_64 = 0;
            v3->f0x24_32 = 0;
            v11 = v3->f0x28_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v3->f0x20_32 = 0;
            v3->f0x28_64 = 0;
            v3->f0x14_32 = 0;
            v12 = v3->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v3->f0x10_32 = 0;
            v3->f0x18_64 = 0;
            v3 = (void *)v3 + 88;
        } while ((uint64_t)v3 != (uint64_t)v2 * 88 + (uint64_t)v1);
        v1 = (struct s_143761190_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
