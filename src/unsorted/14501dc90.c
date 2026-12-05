#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14501dc90.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14015d030.h"
#include "unsorted/144d9a260.h"

void sub_14501dc90(struct s_14501dc90_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v6, v15;
    struct s_14501dc90_32 *v5, *v10, *v11;
    bool v7;
    struct s_14501dc90_33 *v8;
    struct s_14501dc90_34 *v9;
    struct s_14501dc90_35 *v12, *v13;
    struct s_14501dc90_36 *v14;

    v1 = (void *)a1->f0x40_64;
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v1 + v3);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x40_64;
    }
    a1->f0x60_64 = 2;
    a1->f0x3c_32 = 0;
    if ((uint64_t)a1 + 72 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x38_32 = 3;
    a1->f0x40_64 = 0;
    if (a1->f0x20_64 == 0) {
        return;
    }
    for (;;) {
        v5 = (struct s_14501dc90_32 *)a1->f0x10_64;
        if (v5 == NULL) continue;
        v6 = v5->f0x20_64;
        v7 = (uint64_t)&a1->f0x10_64 == v6;
        v5->f0x20_64 = v7 ? 0 : v6;
        if ((uint64_t)&a1->f0x10_64 == (v7 ? (uint64_t)&a1->f0x10_64 : v6)) {
            v8 = (struct s_14501dc90_33 *)a1->f0x28_64;
            for (; v8 != NULL; v8 = v8->f0x0_64) {
                v9 = (struct s_14501dc90_34 *)v8->f0x8_64;
                if ((void *)v9 == v5 && (uint64_t)v9 != v8->f0x18_64) {
                    v8->f0x8_64 = v9->f0x10_64;
                    v8->f0x28_8 = v8->f0x28_8 & 0xfe;
                }
            }
            v10 = (struct s_14501dc90_32 *)a1->f0x10_64;
            if (v10 == v5) {
                a1->f0x10_64 = v10->f0x10_64;
                v5->f0x10_64 = 0;
                v11 = (struct s_14501dc90_32 *)a1->f0x10_64;
                if (v11 == NULL) {
                    a1->f0x18_64 = 0;
                } else {
                    v11->f0x18_64 = 0;
                }
            } else {
                v12 = (struct s_14501dc90_35 *)a1->f0x18_64;
                if ((void *)v12 == v5) {
                    a1->f0x18_64 = v12->f0x18_64;
                    v5->f0x18_64 = 0;
                    v13 = (struct s_14501dc90_35 *)a1->f0x18_64;
                    if (v13 != NULL) {
                        v13->f0x10_64 = 0;
                    }
                } else {
                    v14 = (struct s_14501dc90_36 *)v5->f0x10_64;
                    *(ptr_u *)(v5->f0x18_64 + 16) = v14;
                    v14->f0x18_64 = v5->f0x18_64;
                    *(uint128_u *)&v5->f0x10_64 = 0;
                }
            }
            v15 = a1->f0x20_64 - 1;
            a1->f0x20_64 = v15;
        } else {
            v15 = a1->f0x20_64;
        }
        if (v15 == 0) break;
    }
    return;
}
