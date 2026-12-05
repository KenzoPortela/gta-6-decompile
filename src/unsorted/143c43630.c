#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c43630.h"
#include "unsorted/140003fc0.h"
#include "unsorted/143c434d0.h"
#include "unsorted/144d9a260.h"

void sub_143c43630(struct s_143c43630_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v9, *v10, *v12;
    uint32_t v2;
    uint64_t v4, v5, v7, v8, v11;
    uint32_t local_5c;

    if (a2 < 17) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 5);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        local_5c = a2;
        v4 = (uint64_t)v2 << 5;
        v5 = 0;
        do {
            if ((uint64_t)v1 + v5 != 0) {
                v6 = v3 + v5;
                v7 = (uint64_t)v1 + 24 + v5;
                *(uint32_u *)(v7 - 24) = *(uint32_u *)v6;
                *(uint128_u *)(v7 - 16) = 0;
                sub_143c434d0(v1 + 8 + v5, v3 + 8 + v5);
                *(uint64_u *)v7 = *(uint64_u *)(v6 + 24);
            }
            v5 = v5 + 32;
        } while (v4 != v5);
        v8 = 0;
        do {
            v9 = v3 + v8;
            *(uint32_u *)(v9 + 12) = 0;
            v10 = v9 + 16;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v9 + 8) = 0;
            *(uint64_u *)v10 = 0;
            v8 = v8 + 32;
        } while (v4 != v8);
    }
    v12 = (void *)a1->f0x8_64;
    if (((v12 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v12)) == 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
