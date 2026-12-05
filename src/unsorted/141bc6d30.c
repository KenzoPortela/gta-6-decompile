#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc6d30.h"
#include "unsorted/1401808c0.h"
#include "unsorted/14076b190.h"
#include "unsorted/144d9a260.h"

struct s_141bc6d30_0 *sub_141bc6d30(struct s_141bc6d30_0 *a1, struct s_141bc6d30_1 *a2)
{
    uint16_t v1, v2, v3, v9, v14;
    struct s_141bc6d30_32 *v4, *v11;
    uint64_t v5, v8, v10, v12, v16, v19, v20, v21;
    void *v6, *v7, *v13, *v18;
    struct s_141bc6d30_33 *v15;
    uint32_t v17;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_16;
    if (a1->f0x8_16 == v1) {
        v2 = v1;
    } else {
        v3 = a1->f0xa_16;
        if (v3 != 0) {
            v4 = (struct s_141bc6d30_32 *)a1->f0x0_64;
            v5 = 0;
            do {
                v6 = (void *)v4 + v5;
                *(uint32_u *)(v6 + 12) = 0;
                v7 = v6 + 16;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 + 8) = 0;
                *(uint64_u *)v7 = 0;
                v5 = v5 + 24;
            } while ((uint64_t)((uint32_t)v3 << 3) * 3 != v5);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
        }
        v2 = a2->f0x8_16;
    }
    v9 = a1->f0x8_16;
    if (v9 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v10 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v11 = (struct s_141bc6d30_32 *)sub_144d9c140(8, v10);
        v12 = 0;
        do {
            v13 = (void *)v11 + v12;
            if (v13 != NULL) {
                *(uint32_u *)v13 = 0;
                *(uint128_u *)(v13 + 8) = 0;
            }
            v12 = v12 + 24;
        } while (v10 != v12);
        a1->f0x0_64 = (uint64_t)v11;
        v14 = a1->f0x8_16;
    } else {
        v14 = v9;
        v11 = (struct s_141bc6d30_32 *)a1->f0x0_64;
    }
    if (v14 == 0) {
        return a1;
    }
    v15 = (struct s_141bc6d30_33 *)a2->f0x0_64;
    v16 = (uint64_t)((uint32_t)v14 << 3) * 3;
    do {
        v11->f0x0_32 = v15->f0x0_32;
        if ((void *)v15 == v11) goto continue_b28;
        v11->f0xc_32 = 0;
        v17 = v15->f0xc_32;
        if (v17 == 0) goto continue_b28;
        v18 = (void *)v15->f0x10_64;
        v19 = (uint64_t)v17 << 2;
        if (v11->f0x8_32 < v17) {
            v20 = v11->f0x10_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            v11->f0x10_64 = 0;
            v11->f0x8_32 = 0;
            v21 = sub_144d9c140(4, v19);
            v11->f0x10_64 = v21;
            if (v21 == 0) {
                __trap("bp");
            }
            v11->f0x8_32 = v17;
        }
        memcpy(v11->f0x10_64, v18, v19);
        v11->f0xc_32 = v17;
    continue_b28:
        v15 = (void *)v15 + 24;
        v11 = (void *)v11 + 24;
        v16 = v16 - 24;
    } while (v16 != 0);
    return a1;
}
