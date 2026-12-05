#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc5da0.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/144d9a260.h"

void sub_141bc5da0(uint32_t a1)
{
    uint64_t v1, v4, v5, v7, v8, v11;
    uint32_t v2;
    void *v3, *v6, *v9, *v10;

    v1 = sub_144d9c140(8, (uint64_t)a1 << 5);
    v2 = *(uint32_u *)&g_14ab5679c;
    v3 = *(ptr_u *)&g_14ab567a0;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 5;
        v5 = 0;
        do {
            if (v1 + v5 != 0) {
                v6 = v3 + v5;
                v7 = v1 + 24 + v5;
                *(uint32_u *)(v7 - 24) = *(uint32_u *)v6;
                *(uint128_u *)(v7 - 16) = 0;
                sub_140c4eb90(v1 + 8 + v5, v3 + 8 + v5);
                *(uint32_u *)v7 = *(uint32_u *)(v6 + 24);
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
        v3 = *(ptr_u *)&g_14ab567a0;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14ab567a0 = v1;
    *(uint32_u *)&g_14ab56798 = a1;
    return;
}
