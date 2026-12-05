#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142032410.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_142032410(struct s_142032410_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v7, v10, v18, v19;
    void *v2, *v11, *v14, *v15, *v22;
    uint64_t v3, v8, v9, v12, v13, v16, v20, v21, v23;
    struct s_142032410_33 *v4;
    struct s_142032410_32 *v17;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)a2 << 4;
        do {
            v4 = *(ptr_u *)(v2 + v3 + 8);
            if (v4 == NULL) goto continue_b29;
            v5 = v4->f0x8_32;
            v4->f0x8_32 = v5 - 1;
            if (v5 != 1) goto continue_b29;
            VCALL(v4, 1)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        continue_b29:
            v3 = v3 + 16;
        } while ((uint64_t)v1 << 4 != v3);
    } else {
        if (a1->f0x0_32 >= a2) {
            v7 = v1;
            v8 = a2;
            v9 = a1->f0x8_64;
        } else {
            v8 = a2;
            v9 = sub_144d9c140(8, v8 << 4);
            v10 = a1->f0x4_32;
            if (v10 != 0) {
                v11 = (void *)a1->f0x8_64;
                v12 = (uint64_t)v10 << 4;
                v13 = 0;
                do {
                    v14 = (void *)(v9 + v13);
                    if (v14 != NULL) {
                        v15 = v11 + v13;
                        *(uint128_u *)v14 = *(uint128_u *)v15;
                        *(uint128_u *)v15 = 0;
                    }
                    v13 = v13 + 16;
                } while (v12 != v13);
                v16 = 0;
                do {
                    v17 = *(ptr_u *)(v11 + v16 + 8);
                    if (v17 == NULL) goto continue_b9;
                    v18 = v17->f0x8_32;
                    v17->f0x8_32 = v18 - 1;
                    if (v18 != 1) goto continue_b9;
                    VCALL(v17, 1)(v17);
                    v19 = v17->f0xc_32;
                    v17->f0xc_32 = v19 - 1;
                    if (v19 == 1) {
                        VCALL(v17, 2)(v17);
                    }
                continue_b9:
                    v16 = v16 + 16;
                } while (v12 != v16);
            }
            v20 = a1->f0x8_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            a1->f0x8_64 = v9;
            a1->f0x0_32 = a2;
            v7 = a1->f0x4_32;
        }
        if (v7 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v21 = (uint64_t)v7 << 4;
        v22 = (void *)(v9 + v21);
        v23 = (v8 << 4) - v21;
        do {
            if (v22 != NULL) {
                *(uint128_u *)v22 = 0;
            }
            v22 = v22 + 16;
            v23 = v23 - 16;
        } while (v23 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
