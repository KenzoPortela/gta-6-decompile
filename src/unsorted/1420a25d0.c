#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a25d0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140090e10.h"
#include "unsorted/144d9a260.h"

void sub_1420a25d0(struct s_1420a25d0_0 *a1, struct s_1420a25d0_1 *a2)
{
    uint32_t v1, v4, v5, v14;
    uint64_t v2, v3, v7, v8, v10, v11, v13;
    void *v6, *v9, *v12, *v15, *v16, *v17;

    v1 = a1->f0x4c_32;
    if (v1 != a1->f0x48_32) {
        v2 = v1;
        v3 = a1->f0x50_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x4c_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x50_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = (uint64_t)v6 + 16 + v8;
                    *(uint128_u *)v9 = *(uint128_u *)(v10 - 16);
                    *(uint64_u *)(v9 + 16) = *(uint64_u *)v10;
                    *(uint64_u *)v10 = 0;
                }
                v8 = v8 + 24;
            } while (v7 != v8);
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v6 + v11 + 16);
                if (v12 != NULL) {
                    VCALL(v12, 2)(v12);
                }
                v11 = v11 + 24;
            } while (v7 != v11);
        }
        v13 = a1->f0x50_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x50_64 = v3;
        a1->f0x48_32 = v4;
        v2 = a1->f0x4c_32;
    }
    v14 = v2 + 1;
    a1->f0x4c_32 = v14;
    v15 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 24);
    if (v3 == 0) {
        v16 = *(ptr_u *)(v15 + 16);
    } else {
        *(uint64_u *)(v15 + 16) = 0;
        *(uint128_u *)v15 = 0;
        v16 = NULL;
    }
    *(uint128_u *)v15 = *(uint128_u *)a2;
    v17 = (void *)a2->f0x10_64;
    if (v16 == v17) {
        return;
    }
    if (v17 != NULL) {
        VCALL(v17, 1)(v17, v14);
        v16 = *(ptr_u *)(v15 + 16);
    }
    if (v16 != NULL) {
        VCALL(v16, 2)(v16);
    }
    *(ptr_u *)(v15 + 16) = v17;
    return;
}
