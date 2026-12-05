#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c43b50.h"

int8_t sub_143c43b50(uint32_t a1, struct s_143c43b50_1 *a2, void *a3, void *a4)
{
    struct s_143c43b50_1 *v1;
    uint32_t v2, v5, v8, v11;
    struct s_143c43b50_32 *v3;
    uint64_t v4, v7, v10, v13;
    void *v6, *v9, *v12;

    if (a1 == 0) {
        return 0;
    }
    v1 = a2;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_143c43b88;
        v3 = (struct s_143c43b50_32 *)v1->f0x10_64;
        v4 = (uint64_t)v2 * 744;
        do {
            if (v3->f0x0_64 != (uint64_t)a3) goto continue_143c43b79;
            v5 = v3->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v3->f0x10_64;
                v7 = 0;
                do {
                    if (*(uint64_u *)(v6 + v7 + 8) == (uint64_t)a4) {
                        return 1;
                    }
                    v7 = v7 + 16;
                } while ((uint64_t)v5 << 4 != v7);
            }
            v8 = v3->f0x9c_32;
            if (v8 != 0) {
                v9 = (void *)v3->f0xa0_64;
                v10 = 0;
                do {
                    if (*(uint64_u *)(v9 + v10 + 24) == (uint64_t)a4) {
                        return 1;
                    }
                    v10 = v10 + 32;
                } while ((uint64_t)v8 << 5 != v10);
            }
            v11 = v3->f0x2ac_32;
            if (v11 != 0) {
                v12 = (void *)v3->f0x2b0_64;
                v13 = 0;
                do {
                    if (*(uint64_u *)(v12 + v13 + 16) == (uint64_t)a4) {
                        return 1;
                    }
                    v13 = v13 + 24;
                } while (((uint64_t)v11 << 3) + ((uint64_t)v11 << 4) != v13);
            }
            return v3->f0x2d8_64 == (uint64_t)a4;
        continue_143c43b79:
            v3 = (void *)v3 + 744;
            v4 = v4 - 744;
        } while (v4 != 0);
    continue_143c43b88:
        v1 = (void *)v1 + 1512;
    } while ((uint64_t)v1 != (uint64_t)a1 * 1512 + (uint64_t)a2);
    return 0;
}
