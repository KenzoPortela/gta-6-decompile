#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413a1940.h"
#include "unsorted/1413a1b00.h"
#include "unsorted/1413a1b20.h"
#include "unsorted/14169b100.h"
#include "unsorted/144d9a260.h"

void sub_1413a1940(struct s_1413a1940_0 *a1, struct s_1413a1940_1 *a2)
{
    uint16_t v1, v2, v3, v10, v11, v13, v16, v17;
    struct s_1413a1940_32 *v4;
    uint64_t v5, v6, v12, v14, v15, v18, v19, v22;
    void *v7, *v20, *v21, *v23, *v24;
    struct s_1413a1940_33 *v8, *v9, *v25;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = (struct s_1413a1940_32 *)a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v5 = (uint64_t)v2 * 56;
        v4 = (struct s_1413a1940_32 *)sub_144d9c140(8, v5);
        v6 = 0;
        do {
            v7 = (void *)v4 + v6;
            if (v7 != NULL) {
                sub_1413a1b20(v7);
            }
            v6 = v6 + 56;
        } while (v5 != v6);
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v8 = (struct s_1413a1940_33 *)a2->f0x0_64;
    v9 = v8;
    for (;;) {
        v4->f0x0_64 = v9->f0x0_64;
        if ((void *)v4 == v9) goto continue_b26;
        v10 = v4->f0x10_16;
        if (v10 == v9->f0x10_16) {
            v11 = v10;
            v12 = v4->f0x8_64;
        } else {
            v13 = v4->f0x12_16;
            if (v13 != 0) {
                v14 = v4->f0x8_64;
                v15 = 0;
                do {
                    sub_14169b550(v14 + v15);
                    v15 = v15 + 24;
                } while ((uint64_t)((uint32_t)v13 << 3) * 3 != v15);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
            v16 = v9->f0x10_16;
            v17 = v4->f0x10_16;
            if (v17 == v16) {
                v11 = v17;
                v12 = v4->f0x8_64;
            } else {
                v4->f0x10_16 = v16;
                v4->f0x12_16 = v16;
                if (v16 == 0) {
                    v4->f0x8_64 = 0;
                    goto continue_b26;
                }
                v18 = (uint64_t)((uint32_t)v16 << 3) * 3;
                v12 = sub_144d9c140(8, v18);
                v19 = 0;
                do {
                    v20 = (void *)(v12 + v19);
                    if (v20 != NULL) {
                        sub_1413a1b00(v20);
                    }
                    v19 = v19 + 24;
                } while (v18 != v19);
                v4->f0x8_64 = v12;
                v11 = v4->f0x10_16;
            }
        }
        if (v11 == 0) goto continue_b26;
        v21 = (void *)v9->f0x8_64;
        v22 = 0;
        do {
            v23 = v21 + v22;
            v24 = (void *)(v12 + v22);
            *(uint64_u *)(v24 + 16) = *(uint64_u *)(v23 + 16);
            *(uint128_u *)v24 = *(uint128_u *)v23;
            v22 = v22 + 24;
        } while ((uint64_t)((uint32_t)v11 << 3) * 3 != v22);
    continue_b26:
        v25 = (void *)v9 + 56;
        *(v256_u *)((void *)v4 + 24) = *(v256_u *)((void *)v9 + 24);
        if ((uint64_t)v25 == (uint64_t)v3 * 56 + (uint64_t)v8) {
            return;
        }
        v9 = v25;
        v4 = (void *)v4 + 56;
    }
}
