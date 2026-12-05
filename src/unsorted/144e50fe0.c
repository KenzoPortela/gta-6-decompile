#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e50fe0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"

uint64_t sub_144e50fe0(struct s_144e50fe0_0 *a1)
{
    uint32_t v1, v2, v6, v10;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7, v12;
    struct s_144e50fe0_32 *v8, *v9;
    struct s_144e510e0_0 *v11;

    v1 = a1->f0xcf8_32;
    v2 = a1->f0xd00_32;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = (void *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
        a1->f0xd00_32 = 0;
        return (uint64_t)v4;
    }
    v5 = 0;
    v6 = v2;
    do {
        v4 = (void *)a1->f0xcf0_64;
        v7 = v5 << 3;
        v8 = *(ptr_u *)(v4 + v7);
        if (v8 != NULL) {
            do {
                v9 = (struct s_144e50fe0_32 *)v8->f0x2c8_64;
                sub_14003d210((void *)v8 + 8, 1);
                sub_14003d200((void *)v8 + 312);
                v8->f0x138_64 = 96;
                v10 = v8->f0x14_32;
                if (v10 == 0) goto continue_b4;
                v11 = (void *)v8 + 64;
                v12 = (uint64_t)v10 * 88;
                do {
                    sub_144e510e0(v11);
                    sub_144e510e0((void *)v11 - 40);
                    v11 = (void *)v11 + 88;
                    v12 = v12 - 88;
                } while (v12 != 0);
            continue_b4:
                sub_144d9c130(v8);
                v6 = v6 - 1;
                v8 = v9;
            } while (v8 != NULL);
            v4 = (void *)a1->f0xcf0_64;
        }
        *(uint64_u *)(v4 + v7) = 0;
        v5 = v5 + 1;
    } while (v5 < v1 && v6 != 0);
    a1->f0xd00_32 = 0;
    return (uint64_t)v4;
}
