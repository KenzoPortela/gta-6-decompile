#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419256c0.h"
#include "unsorted/140049600.h"
#include "unsorted/141089da0.h"
#include "unsorted/141925800.h"

void sub_1419256c0(struct s_1419256c0_0 *a1, uint32_t a2)
{
    struct s_1419256c0_32 *v1;
    void *v2, *v5, *v6, *v14, *v15;
    uint16_t v3, v13, v18;
    uint64_t v4, v7, v8, v12, v16, v17;
    uint32_t v9, v10;
    struct s_1419256c0_33 *v11;

    v1 = *(ptr_u *)&g_14ab7f658;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x10_64 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = a1->f0x8_16;
    v4 = (uint64_t)v3 << 2;
    v5 = v2 + v4;
    if (v3 == 0) {
        v6 = v2;
    } else {
        v7 = 0;
        for (;;) {
            v6 = v2 + v7;
            if (*(uint32_u *)v6 == a2) break;
            v7 = v7 + 4;
            if (v4 == v7) {
                v6 = v5;
                goto L_b10;
            }
        }
        if (v4 - 4 != v7) {
            v8 = v7 + 4;
            do {
                v9 = *(uint32_u *)(v2 + v8);
                if (v9 != a2) {
                    *(uint32_u *)v6 = v9;
                    v6 = v6 + 4;
                }
                v8 = v8 + 4;
            } while ((uint32_t)v3 << 2 != v8);
        }
    }
L_b10:
    sub_141925800(a1, v6, v5);
    v10 = v1->f0xa18_32;
    if (v10 == 0) {
        return;
    }
    v11 = *(ptr_u *)(v1->f0xa10_64 + ((uint64_t)(a2 % v10) << 3));
    if (v11 == NULL) {
        return;
    }
    v12 = a1->f0x10_64;
    while (v11->f0x0_32 != a2) {
        v11 = (struct s_1419256c0_33 *)v11->f0x18_64;
        if (v11 == NULL) {
            return;
        }
    }
    v13 = v11->f0x10_16;
    if (v13 == 0) {
        return;
    }
    v14 = (void *)v11->f0x8_64;
    v15 = v14;
    v16 = (uint64_t)v13 << 3;
    while (*(uint64_u *)v15 != v12) {
        if (v16 == 8) {
            return;
        }
        v15 = v15 + 8;
        v16 = v16 - 8;
    }
    v17 = (uint64_t)v15 - (uint64_t)v14;
    if ((uint32_t)(~v17 >> 3) != 0) {
        v18 = v13 - 1;
        v11->f0x10_16 = v18;
        *(uint64_u *)(v14 + ((uint32_t)v17 & 0x7fff8)) = *(uint64_u *)(v14 + ((uint64_t)v18 << 3));
    }
    return;
}
