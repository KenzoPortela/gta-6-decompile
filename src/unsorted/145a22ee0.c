#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a22ee0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/141ccf8b0.h"
#include "unsorted/1433233f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ed9ca0.h"

void sub_145a22ee0(struct s_145a22ee0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v11, v14, v15;
    uint32_t v3;
    void *v4, *v7, *v8, *v9, *v10, *v12, *v13;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)(v8 + 8);
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v7 + 16;
                *(uint128_u *)v9 = 0;
                sub_1433233f0(v9, v8 + 16);
                v10 = v7 + 32;
                *(uint128_u *)v10 = 0;
                sub_140c4eb90(v10, v8 + 32);
            }
            v6 = v6 + 48;
        } while (v5 != v6);
        v11 = 0;
        do {
            v12 = v4 + v11;
            *(uint32_u *)(v12 + 36) = 0;
            v13 = v12 + 40;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v12 + 32) = 0;
            *(uint64_u *)v13 = 0;
            sub_145ed9ca0(v4 + 16 + v11);
            v11 = v11 + 48;
        } while (v5 != v11);
    }
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
