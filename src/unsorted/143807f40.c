#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143807f40.h"
#include "unsorted/144d9a260.h"

void sub_143807f40(uint64_t a1, struct s_143807f50_0 *a2)
{
    sub_143807f50(a2); return;
}

void sub_143807f50(struct s_143807f50_0 *a1)
{
    struct s_143807f50_32 *v1, *v3;
    uint32_t v2, v5, v14;
    void *v4, *v7, *v8, *v10, *v13, *v16, *v17;
    uint64_t v6, v9, v11, v12, v15, v18;

    v1 = (struct s_143807f50_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (void *)v3->f0x28_64;
            v5 = v3->f0x24_32;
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
                } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 5) != v6);
                v4 = (void *)v3->f0x28_64;
            }
            v3->f0x24_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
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
            v13 = (void *)v3->f0x8_64;
            v14 = v3->f0x4_32;
            if (v14 != 0) {
                v15 = 0;
                do {
                    v16 = v13 + v15;
                    *(uint32_u *)(v16 + 12) = 0;
                    v17 = v16 + 16;
                    v18 = *(uint64_u *)v17;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    *(uint32_u *)(v16 + 8) = 0;
                    *(uint64_u *)v17 = 0;
                    v15 = v15 + 24;
                } while (((uint64_t)v14 << 3) + ((uint64_t)v14 << 4) != v15);
                v13 = (void *)v3->f0x8_64;
            }
            v3->f0x4_32 = 0;
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
            v3->f0x0_32 = 0;
            v3->f0x8_64 = 0;
            v3 = (void *)v3 + 48;
        } while ((uint64_t)v3 != (uint64_t)v2 * 48 + (uint64_t)v1);
        v1 = (struct s_143807f50_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
