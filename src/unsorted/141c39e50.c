#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c39e50.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_141c39e50(struct s_141c39e50_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v9, v14, v15, v16, v17;
    uint32_t v3;
    void *v4, *v7, *v8, *v10, *v11, *v12, *v13;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                *(uint128_u *)v7 = 0;
                v8 = v7 + 16;
                *(uint64_u *)v8 = 0;
                v9 = (uint64_t)v4 + 24 + v6;
                v10 = (void *)(v9 - 24);
                *(uint64_u *)v7 = *(uint64_u *)v10;
                *(uint32_u *)(v9 - 20) = 0;
                v11 = (void *)(v9 - 16);
                *(uint64_u *)(v7 + 8) = *(uint64_u *)v11;
                *(uint64_u *)v11 = 0;
                v12 = (void *)(v9 - 8);
                *(uint64_u *)v8 = *(uint64_u *)v12;
                *(uint64_u *)v12 = 0;
                *(uint32_u *)v10 = 0;
                v13 = (void *)(v9 + 8);
                *(uint16_u *)(v7 + 32) = *(uint16_u *)v13;
                *(uint64_u *)(v7 + 24) = *(uint64_u *)v9;
                *(uint64_u *)v9 = 0xffffffffffffffff;
                *(uint16_u *)v13 = 0xffff;
            }
            v6 = v6 + 40;
        } while (v5 != v6);
        v14 = 0;
        do {
            v15 = (uint64_t)v4 + 8 + v14;
            *(uint32_u *)(v15 - 4) = 0;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            v14 = v14 + 40;
            *(uint128_u *)(v15 - 8) = 0;
        } while (v5 != v14);
    }
    v17 = a1->f0x8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
