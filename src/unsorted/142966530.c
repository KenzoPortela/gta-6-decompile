#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142966530.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/144d9a260.h"

void sub_142966530(struct s_142966530_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v19;
    uint64_t v5, v6, v9, v11, v12, v14, v15, v16, v17, v20;
    void *v8, *v10, *v13, *v18, *v21;

    v1 = a1->f0x30_32;
    v2 = a1->f0x34_32;
    if (v2 >= a2) {
        v3 = v1;
    } else {
        if (v1 >= a2) {
            v4 = v2;
            v5 = a2;
            v6 = a1->f0x38_64;
            v3 = v1;
        } else {
            v5 = a2;
            v6 = sub_144d9c140(8, (v5 << 3) + (v5 << 4));
            v7 = a1->f0x34_32;
            v8 = (void *)a1->f0x38_64;
            if (v7 != 0) {
                v9 = 0;
                do {
                    v10 = (void *)(v6 + v9);
                    if (v10 != NULL) {
                        *(uint128_u *)v10 = 0;
                        *(uint32_u *)(v10 + 16) = *(uint32_u *)(v8 + v9 + 16);
                    }
                    v9 = v9 + 24;
                } while (((uint64_t)v7 << 3) + ((uint64_t)v7 << 4) != v9);
            }
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            a1->f0x38_64 = v6;
            a1->f0x30_32 = a2;
            v4 = a1->f0x34_32;
            v3 = v5;
        }
        if (v4 != a2) {
            v11 = v4;
            v12 = (v11 << 3) + (v11 << 4);
            v13 = (void *)(v6 + v12);
            v14 = (v5 << 3) + (v5 << 4) - v12;
            do {
                if (v13 != NULL) {
                    *(uint128_u *)v13 = 0;
                    *(uint32_u *)(v13 + 16) = 0;
                }
                v13 = v13 + 24;
                v14 = v14 - 24;
            } while (v14 != 0);
            v3 = a1->f0x30_32;
        }
    }
    a1->f0x34_32 = a2;
    if (v3 <= a2) {
        return;
    }
    if (a2 == 0) {
        v15 = a1->f0x38_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x38_64 = 0;
    } else {
        v16 = a2;
        v17 = sub_144d9c140(8, (v16 << 3) + (v16 << 4));
        v18 = (void *)a1->f0x38_64;
        v19 = a1->f0x34_32;
        if (v19 != 0) {
            v20 = 0;
            do {
                v21 = (void *)(v17 + v20);
                if (v21 != NULL) {
                    *(uint128_u *)v21 = 0;
                    *(uint32_u *)(v21 + 16) = *(uint32_u *)(v18 + v20 + 16);
                }
                v20 = v20 + 24;
            } while (((uint64_t)v19 << 3) + ((uint64_t)v19 << 4) != v20);
        }
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
        a1->f0x38_64 = v17;
    }
    a1->f0x30_32 = a2;
    return;
}
