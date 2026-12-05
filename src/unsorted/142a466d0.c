#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a466d0.h"
#include "unsorted/142a46830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459f6ef0.h"

void sub_142a466d0(uint64_t a1, struct s_142a466e0_0 *a2)
{
    sub_142a466e0(a2); return;
}

void sub_142a466e0(struct s_142a466e0_0 *a1)
{
    uint16_t v1, v8;
    void *v2, *v4, *v5;
    uint64_t v3, v6, v7, v9, v12, v13;
    struct s_142a466e0_32 *v10, *v11;

    sub_1459f7720(a1);
    v1 = a1->f0x32_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            *(uint16_u *)(v4 + 48) = 0;
            *(uint128_u *)(v4 + 8) = 0;
            *(uint64_u *)(v4 + 21) = 0;
            *(uint16_u *)(v4 + 29) = 1;
            *(uint8_t *)(v4 + 31) = 0;
            v5 = v4 + 56;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 64) = 0;
            if (*(uint16_u *)(v4 + 50) == 0) goto continue_b7;
            v7 = *(uint64_u *)(v4 + 40);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b7:
            v3 = v3 + 72;
        } while ((uint64_t)((uint32_t)v1 << 3) * 9 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v8 = a1->f0x1a_16;
    if (v8 == 0) {
        if (a1->f0xa_16 != 0) {
            v9 = a1->f0x0_64;
            if (v9 != 0) {
                sub_144d9c130(v9); return;
            }
        }
        return;
    }
    v10 = (struct s_142a466e0_32 *)a1->f0x10_64;
    v11 = v10;
    do {
        sub_142a46830(v11);
        if (v11->f0x52_16 != 0) {
            v12 = v11->f0x48_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        }
        if (v11->f0x42_16 == 0) goto continue_b18;
        v13 = v11->f0x38_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    continue_b18:
        v11 = (void *)v11 + 96;
    } while ((uint64_t)v11 != ((uint32_t)((uint64_t)v8 * 3) << 5) + (uint64_t)v10);
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    if (a1->f0xa_16 != 0) {
        v9 = a1->f0x0_64;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}
