#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428dcf20.h"
#include "unsorted/140165f30.h"
#include "unsorted/144d9a260.h"

void sub_1428dcf20(struct s_1428dcf20_0 *a1)
{
    struct s_1428dcf20_32 *v1, *v3;
    uint32_t v2, v5;
    void *v4, *v7, *v8, *v10;
    uint64_t v6, v9, v11;

    v1 = (struct s_1428dcf20_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (void *)v3->f0x78_64;
            v5 = v3->f0x74_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = v4 + v6;
                    *(uint32_u *)(v7 + 20) = 0;
                    v8 = v7 + 24;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    *(uint32_u *)(v7 + 16) = 0;
                    *(uint64_u *)v8 = 0;
                    *(uint32_u *)(v7 + 4) = 0;
                    v10 = v7 + 8;
                    v11 = *(uint64_u *)v10;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    *(uint32_u *)v7 = 0;
                    *(uint64_u *)v10 = 0;
                    v6 = v6 + 32;
                } while ((uint64_t)v5 << 5 != v6);
                v4 = (void *)v3->f0x78_64;
            }
            v3->f0x74_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v3->f0x70_32 = 0;
            v3->f0x78_64 = 0;
            v3 = (void *)v3 + 128;
        } while ((uint64_t)v3 != ((uint64_t)v2 << 7) + (uint64_t)v1);
        v1 = (struct s_1428dcf20_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
