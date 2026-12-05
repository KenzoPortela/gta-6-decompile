#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420eed0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14420d2f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452e25d0.h"

uint64_t sub_14420eed0(struct s_14420eed0_0 *a1, struct s_14420eed0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8, v12, v16, v17;
    void *v6, *v9, *v10, *v13, *v14, *v18, *v20;
    struct s_1450caf90_0 *v11;
    struct s_1452e2b10_0 *v15;
    struct s_1450caf90_0 *v19;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v8 = 0;
            do {
                if (v3 + v8 == 0) goto continue_b6;
                v9 = v6 + v8;
                v10 = (void *)(v3 + 16 + v8);
                *(uint32_u *)(v10 - 16) = *(uint32_u *)v9;
                v11 = *(ptr_u *)(v9 + 16);
                *(ptr_u *)v10 = v11;
                if (v11 != NULL) {
                    *(uint16_u *)(v10 - 8) = (uint16_t)sub_1450caf90(v11, v10);
                }
            continue_b6:
                v8 = v8 + 24;
            } while (v7 != v8);
            v12 = 0;
            do {
                v13 = v6 + v12;
                v14 = v13 + 16;
                v15 = *(ptr_u *)v14;
                if (v15 != NULL) {
                    sub_1452e2b10(v15, *(uint16_u *)(v13 + 8));
                }
                *(uint64_u *)v14 = 0;
                v12 = v12 + 24;
            } while (v7 != v12);
        }
        v16 = a1->f0x8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != 0) {
        v17 = (uint32_t)v2;
        v18 = (void *)(v3 + v17 * 24);
        *(uint32_u *)v18 = a2->f0x0_32;
        v19 = (struct s_1450caf90_0 *)a2->f0x10_64;
        v20 = v18 + 16;
        *(ptr_u *)v20 = v19;
        if (v19 == NULL) {
            v2 = v17 * 3;
        } else {
            v2 = sub_1450caf90(v19, v20);
            *(uint16_u *)(v18 + 8) = v2;
        }
    }
    return v2;
}
