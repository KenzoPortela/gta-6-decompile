#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d31cf0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144ae1930.h"
#include "unsorted/144d9a260.h"

void sub_142d31cf0(struct s_142d31cf0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v11;
    void *v2, *v4, *v7, *v8, *v12, *v13;
    v256_t v9, v10;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 4) + (v1 << 6);
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (v7 != NULL) {
                v8 = v2 + v6;
                v9 = *(v256_u *)v8;
                v10 = *(v256_u *)(v8 + 32);
                *(v256_u *)(v7 + 48) = *(v256_u *)(v8 + 48);
                *(v256_u *)(v7 + 32) = v10;
                *(v256_u *)v7 = v9;
            }
            v6 = v6 + 80;
        } while ((v5 << 4) + (v5 << 6) != v6);
    }
    if (a3 != a2) {
        v11 = (v5 << 4) + (v5 << 6);
        v12 = v4;
        do {
            v13 = v12 + v11;
            if (v13 != NULL) {
                *(uint64_u *)v13 = 0x3f8000000000f000;
                *(uint64_u *)(v13 + 8) = 0;
                *(uint32_u *)(v13 + 16) = 0;
                sub_144ae1930(v13 + 20);
                sub_144ae1930(v13 + 40);
                sub_144ae1930(v13 + 60);
            }
            v3 = v3 - 80;
            v12 = v12 + 80;
        } while (v11 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
