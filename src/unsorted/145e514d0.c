#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e514d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_145e514d0(struct s_145e514d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v10;
    void *v2, *v5, *v6;
    uint32_t v3;
    v256_t v7, v8, v9;

    v1 = sub_144d9c140(16, (uint64_t)a2 << 7);
    if (a1->f0x4_32 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            v4 = 0;
            do {
                v5 = (void *)(v1 + v4);
                if (v5 != NULL) {
                    v6 = v2 + v4;
                    v7 = *(v256_u *)v6;
                    v8 = *(v256_u *)(v6 + 32);
                    v9 = *(v256_u *)(v6 + 64);
                    *(v256_u *)(v5 + 96) = *(v256_u *)(v6 + 96);
                    *(v256_u *)(v5 + 64) = v9;
                    *(v256_u *)(v5 + 32) = v8;
                    *(v256_u *)v5 = v7;
                }
                v4 = v4 + 128;
            } while ((uint64_t)v3 << 7 != v4);
        }
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
