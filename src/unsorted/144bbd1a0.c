#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bbd1a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_144bbd1a0(struct s_144bbd1a0_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v6, *v7, *v8;
    uint64_t v2, v4, v5;
    uint32_t v3;

    if (a2 < 9) {
        v1 = (void *)a1 + 16;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(8, (v2 << 3) + (v2 << 5));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = a1->f0x8_64 + 4;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                v7 = (void *)(v4 + v5);
                *(uint32_u *)v6 = *(uint32_u *)(v7 - 4);
                *(v256_u *)(v6 + 4) = *(v256_u *)v7;
                *(uint32_u *)(v6 + 36) = *(uint32_u *)(v7 + 32);
            }
            v5 = v5 + 40;
        } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 5) != v5);
    }
    v8 = (void *)a1->f0x8_64;
    if (((v8 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v8)) == 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
