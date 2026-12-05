#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143323130.h"
#include "unsorted/144d9a260.h"

struct s_143323130_0 *sub_143323130(struct s_143323130_0 *a1, struct s_143323130_1 *a2)
{
    uint16_t v1, v2, v4, v9, v15, v16, v17, v18;
    struct s_143323130_32 *v3, *v5;
    uint64_t v6, v8, v10, v11, v19, v20, v21, v22, v25;
    void *v7, *v12, *v23, *v24;
    struct s_143323130_33 *v13, *v14;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x8_16;
    if (v1 == a2->f0x8_16) {
        v2 = v1;
        v3 = (struct s_143323130_32 *)a1->f0x0_64;
    } else {
        v4 = a1->f0xa_16;
        if (v4 != 0) {
            v5 = (struct s_143323130_32 *)a1->f0x0_64;
            v6 = 0;
            do {
                v7 = (void *)v5 + v6;
                if (*(uint16_u *)(v7 + 26) == 0) goto continue_b7;
                v8 = *(uint64_u *)(v7 + 16);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            continue_b7:
                v6 = v6 + 32;
            } while ((uint32_t)v4 << 5 != v6);
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
        }
        v9 = a2->f0x8_16;
        if (a1->f0x8_16 != v9) {
            a1->f0x8_16 = v9;
            a1->f0xa_16 = v9;
            if (v9 == 0) {
                a1->f0x0_64 = 0;
                return a1;
            }
            v10 = (uint32_t)v9 << 5;
            v3 = (struct s_143323130_32 *)sub_144d9c140(8, v10);
            v11 = 0;
            do {
                v12 = (void *)v3 + v11;
                if (v12 != NULL) {
                    *(uint64_u *)v12 = 0;
                    *(uint32_u *)(v12 + 8) = 0;
                    *(uint64_u *)(v12 + 16) = 0;
                    *(uint32_u *)(v12 + 24) = 0;
                }
                v11 = v11 + 32;
            } while (v10 != v11);
            a1->f0x0_64 = (uint64_t)v3;
            v2 = a1->f0x8_16;
        } else {
            v2 = v9;
            v3 = (struct s_143323130_32 *)a1->f0x0_64;
        }
    }
    if (v2 == 0) {
        return a1;
    }
    v13 = (struct s_143323130_33 *)a2->f0x0_64;
    v14 = v13;
    do {
        v3->f0x8_32 = v14->f0x8_32;
        v3->f0x0_64 = v14->f0x0_64;
        if ((void *)v3 == v14) goto continue_b32;
        v15 = v3->f0x18_16;
        v16 = v14->f0x18_16;
        if (v15 == v16 || v3->f0x1a_16 == 0) {
            v17 = v15;
            v18 = v16;
        } else {
            v19 = v3->f0x10_64;
            if (v19 == 0) {
                v17 = v15;
                v18 = v16;
            } else {
                sub_144d9c130(v19);
                v17 = v3->f0x18_16;
                v18 = v14->f0x18_16;
            }
        }
        if (v17 != v18) {
            v3->f0x18_16 = v18;
            v3->f0x1a_16 = v18;
            if (v18 == 0) {
                v3->f0x10_64 = 0;
                goto continue_b32;
            }
            v20 = (uint32_t)v18 << 4;
            v21 = sub_144d9c140(4, v20);
            v22 = 0;
            do {
                v23 = (void *)(v21 + v22);
                if (v23 != NULL) {
                    *(uint64_u *)v23 = 0;
                    *(uint32_u *)(v23 + 8) = 0;
                }
                v22 = v22 + 16;
            } while (v20 != v22);
            v3->f0x10_64 = v21;
            v18 = v3->f0x18_16;
        } else {
            v21 = v3->f0x10_64;
        }
        if (v18 == 0) goto continue_b32;
        v24 = (void *)v14->f0x10_64;
        v25 = 0;
        do {
            *(uint128_u *)(v21 + v25) = *(uint128_u *)(v24 + v25);
            v25 = v25 + 16;
        } while ((uint32_t)v18 << 4 != v25);
    continue_b32:
        v14 = (void *)v14 + 32;
        v3 = (void *)v3 + 32;
    } while ((uint64_t)v14 != ((uint32_t)v2 << 5) + (uint64_t)v13);
    return a1;
}
