#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a420e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/141089d00.h"
#include "unsorted/141089e50.h"
#include "unsorted/141925560.h"
#include "unsorted/141925800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"

void sub_141a420e0(void *a1, struct s_141a420f0_1 *a2)
{
    sub_141a420f0(a1 + 32, a2); return;
}

void sub_141a420f0(struct s_141a420f0_0 *a1, struct s_141a420f0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v8, v16;
    struct s_141a420f0_32 *v3;
    void *v6, *v7, *v10, *v12, *v15;
    struct s_141a420f0_33 *v9;
    uint16_t v11;
    uint64_t v13, v14;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    if (sub_144fdf400(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156)) == 0) {
        return;
    }
    v7 = (void *)a2 + 8;
    do {
        v8 = *(uint32_u *)v7;
        sub_141a42270(a1, v8);
        if ((uint32_t)sub_141925600(a1->f0x58_64, a1->f0x60_32, v8) != 0 || a1->f0x88_8 != 1) goto continue_b18;
        if (a1->f0x30_64 == 0) goto continue_b18;
        v9 = (struct s_141a420f0_33 *)sub_1453b9a20((void *)a1 + 24);
        if (v9 == NULL) goto continue_b18;
        v10 = (void *)a1->f0x20_64;
        v11 = a1->f0x28_16;
        v12 = v10 + ((uint64_t)v11 << 2);
        if (v11 != 0) {
            v13 = (uint32_t)v11 << 2;
            while (*(uint32_u *)v10 != v8) {
                if (v13 == 4) {
                    v10 = v12;
                    goto L_b17;
                }
                v10 = v10 + 4;
                v13 = v13 - 4;
            }
            if (v13 != 4) {
                v14 = 4;
                v15 = v10;
                for (;;) {
                    v16 = *(uint32_u *)(v10 + v14);
                    if (v16 != v8) {
                        *(uint32_u *)v15 = v16;
                        v15 = v15 + 4;
                    }
                    v14 = v14 + 4;
                    if (v13 == v14) {
                        v10 = v15;
                        break;
                    }
                }
            }
        }
    L_b17:
        sub_141925800((void *)a1 + 32, v10, v12);
        sub_1453b5fd0(v9->f0x1790_32, v9->f0x1798_64, v8, a1->f0x30_64);
    continue_b18:
        v7 = v7 + 4;
    } while ((uint64_t)v7 != (uint64_t)a2 + ((uint64_t)v1 << 2) + 8);
    if (a1->f0x28_16 == 0) {
        sub_141089e50(a1); return;
    }
    return;
}

void sub_141a42270(struct s_141a42270_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    void *v2, *v6;
    struct s_141a42270_32 *v3;
    struct s_141a42270_33 *v7, *v8;

    v1 = a1->f0x60_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = *(ptr_u *)(v2 + ((uint64_t)(a2 % v1) << 3));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_32 != a2) goto continue_141a422d9;
        v4 = v3->f0x4_32;
        v3->f0x4_32 = v4 - 1;
        if (v4 != 1) break;
        v5 = a1->f0x60_32;
        if (v5 == 0) break;
        v6 = v2 + ((uint64_t)(a2 % v5) << 3);
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) break;
        if (v7->f0x0_32 != a2) {
            for (;;) {
                v8 = (struct s_141a42270_33 *)v7->f0x8_64;
                if (v8 == NULL) {
                    return;
                }
                if (v8->f0x0_32 != a2) {
                    v7 = v8;
                } else {
                    break;
                }
            }
            v6 = (void *)v7 + 8;
            v7 = v8;
        }
        *(uint64_u *)v6 = v7->f0x8_64;
        sub_144d9c130(v7);
        a1->f0x68_32 = a1->f0x68_32 - 1;
        break;
    continue_141a422d9:
        v3 = (struct s_141a42270_32 *)v3->f0x8_64;
    }
    return;
}
