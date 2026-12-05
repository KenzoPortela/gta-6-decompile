#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a4ec70.h"
#include "unsorted/141a4e880.h"
#include "unsorted/145744e50.h"

void sub_141a4ec70(struct s_141a4ec70_0 *a1, void *a2, int64_t a3)
{
    struct s_141a4ec70_0 *v1, *v2, *v9, *v11, *v12, *v18, *v19, *v21;
    uint64_t v3, v4, v8, v10, v13, v17, v20;
    uint16_t v5, v14;
    uint8_t v6, v15;
    uint128_t v7, v16;
    uint8_t local_58[13];

    if (a3 >= 33) {
        for (;;) {
            v1 = (void *)a1 + 32;
            v2 = a1;
            v3 = 32;
            do {
                v4 = v1->f0x5_64;
                *(uint64_u *)local_58 = v1->f0x0_64;
                *(uint64_u *)&local_58[5] = v4;
                v5 = v2->f0x3e_16;
                v6 = v2->f0x2d_8;
                v7 = *(uint128_u *)((void *)v2 + 46);
                if (v6 < a1->f0xd_8) {
                    sub_145744e50(a1, v1, (void *)v2 + 64);
                    v8 = *(uint64_u *)local_58;
                    a1->f0x5_64 = *(uint64_u *)&local_58[5];
                    a1->f0x0_64 = v8;
                    v1 = a1;
                } else {
                    if (v6 < *(uint8_t *)((void *)v1 - 19)) {
                        for (;;) {
                            v9 = (void *)v1 - 32;
                            *(v256_u *)v1 = *(v256_u *)v9;
                            if (v6 >= *(uint8_t *)((void *)v1 - 51)) {
                                v1 = v9;
                                break;
                            }
                            v1 = v9;
                        }
                    }
                    v10 = *(uint64_u *)local_58;
                    v1->f0x5_64 = *(uint64_u *)&local_58[5];
                    v1->f0x0_64 = v10;
                }
                v1->f0xd_8 = v6;
                *(uint128_u *)((void *)v1 + 14) = v7;
                v1->f0x1e_16 = v5;
                v2 = (void *)a1 + v3;
                v1 = (void *)v2 + 32;
                v3 = v3 + 32;
            } while (v3 != 1024);
            a1 = (void *)a1 + 1024;
            if (a3 > 64) {
                a3 = a3 - 32;
            } else {
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v11 = (void *)a1 + 32;
    if (v11 == a2) {
        return;
    }
    v12 = a1;
    do {
        v13 = v11->f0x5_64;
        *(uint64_u *)local_58 = v11->f0x0_64;
        *(uint64_u *)&local_58[5] = v13;
        v14 = v12->f0x3e_16;
        v15 = v12->f0x2d_8;
        v16 = *(uint128_u *)((void *)v12 + 46);
        if (v15 < a1->f0xd_8) {
            sub_145744e50(a1, v11, (void *)v12 + 64);
            v17 = *(uint64_u *)local_58;
            a1->f0x5_64 = *(uint64_u *)&local_58[5];
            a1->f0x0_64 = v17;
            v18 = a1;
        } else {
            if (v15 < *(uint8_t *)((void *)v11 - 19)) {
                v19 = v11;
                for (;;) {
                    v18 = (void *)v19 - 32;
                    *(v256_u *)v19 = *(v256_u *)v18;
                    if (v15 >= *(uint8_t *)((void *)v19 - 51)) break;
                    v19 = v18;
                }
            } else {
                v18 = v11;
            }
            v20 = *(uint64_u *)local_58;
            v18->f0x5_64 = *(uint64_u *)&local_58[5];
            v18->f0x0_64 = v20;
        }
        v18->f0xd_8 = v15;
        *(uint128_u *)((void *)v18 + 14) = v16;
        v18->f0x1e_16 = v14;
        v21 = (void *)v11 + 32;
        v12 = v11;
        v11 = v21;
    } while (v11 != a2);
    return;
}
