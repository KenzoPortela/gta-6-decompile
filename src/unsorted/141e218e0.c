#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e218e0.h"
#include "unsorted/140040120.h"
#include "unsorted/140623dc0.h"
#include "unsorted/141da50c0.h"
#include "unsorted/144d9a260.h"

void sub_141e218e0(struct s_141e218e0_0 *a1)
{
    uint16_t v1, v4, v10, v12, v13, v14;
    uint64_t v2, v5, v7, v15, v16, v17, v18, v21;
    void *v3, *v8, *v9, *v11, *v19, *v20, *v22, *v23;
    uint32_t v6;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    sub_141e21a90(*(uint16_u *)&g_14a9e8cca + (uint32_t)v1, *(uint16_u *)&g_14a9e8cc8);
    v2 = 0;
    do {
        v3 = *(ptr_u *)&g_14a9e8cc0;
        v4 = *(uint16_u *)&g_14a9e8cc8;
        v5 = (v2 << 5) + a1->f0x0_64;
        if (v4 != 0) {
            v6 = *(uint32_u *)v5;
            v7 = 0;
            do {
                if (*(uint32_u *)(v3 + v7) == v6) goto continue_b20;
                v7 = v7 + 32;
            } while ((uint32_t)v4 << 5 != v7);
        }
        *(uint16_u *)&g_14a9e8cc8 = (uint32_t)v4 + 1;
        v8 = v3 + ((uint32_t)v4 << 5);
        *(uint128_u *)v8 = *(uint128_u *)v5;
        if ((uint64_t)v8 == v5) goto continue_b20;
        v9 = v8 + 24;
        v10 = *(uint16_u *)v9;
        v11 = (void *)(v5 + 24);
        v12 = *(uint16_u *)v11;
        if (v10 == v12 || *(uint16_u *)(v8 + 26) == 0) {
            v13 = v10;
            v14 = v12;
        } else {
            v15 = *(uint64_u *)(v8 + 16);
            if (v15 == 0) {
                v13 = v10;
                v14 = v12;
            } else {
                sub_144d9c130(v15);
                v13 = *(uint16_u *)v9;
                v14 = *(uint16_u *)v11;
            }
        }
        if (v13 == v14) {
            v16 = *(uint64_u *)(v8 + 16);
        } else {
            *(uint16_u *)v9 = v14;
            *(uint16_u *)(v8 + 26) = v14;
            if (v14 == 0) {
                *(uint64_u *)(v8 + 16) = 0;
                goto continue_b20;
            }
            v17 = (uint64_t)((uint32_t)v14 << 3) * 5;
            v16 = sub_144d9c140(8, v17);
            v18 = 0;
            do {
                v19 = (void *)(v16 + v18);
                if (v19 != NULL) {
                    *(uint32_u *)(v19 + 32) = 0;
                    *(v256_u *)v19 = v256(0, 0, 0, 0);
                }
                v18 = v18 + 40;
            } while (v17 != v18);
            *(uint64_u *)(v8 + 16) = v16;
            v14 = *(uint16_u *)v9;
        }
        if (v14 == 0) goto continue_b20;
        v20 = *(ptr_u *)(v5 + 16);
        v21 = 0;
        do {
            v22 = v20 + v21;
            v23 = (void *)(v16 + v21);
            *(uint64_u *)(v23 + 32) = *(uint64_u *)(v22 + 32);
            *(v256_u *)v23 = *(v256_u *)v22;
            v21 = v21 + 40;
        } while ((uint64_t)((uint32_t)v14 << 3) * 5 != v21);
    continue_b20:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}

void sub_141e21a90(int32_t a1, uint32_t a2)
{
    void *v1, *v5, *v7, *v8;
    uint64_t v2, v3, v4, v6, v9, v11;
    struct s_141e21a90_32 *v10;

    v1 = *(ptr_u *)&g_14a9e8cc0;
    v2 = sub_144d9c140(8, (int64_t)a1 << 5);
    v3 = a2;
    if (a2 != 0) {
        v4 = 0;
        for (;;) {
            v5 = (void *)(v2 + v4);
            if (v5 != NULL) {
                v6 = (uint64_t)v1 + 26 + v4;
                *(uint128_u *)v5 = *(uint128_u *)(v6 - 26);
                v7 = (void *)(v6 - 10);
                *(uint64_u *)(v5 + 16) = *(uint64_u *)v7;
                v8 = (void *)(v6 - 2);
                *(uint32_u *)(v5 + 24) = *(uint32_u *)v8;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)v8 = 0;
            }
            v4 = v4 + 32;
            if (v3 << 5 == v4) break;
        }
    }
    if (a2 != (uint32_t)a1) {
        v9 = v3 << 5;
        v10 = (struct s_141e21a90_32 *)(v2 + v9);
        v11 = ((uint64_t)(uint32_t)a1 << 5) - v9;
        do {
            if (v10 != NULL) {
                v10->f0x0_64 = 0;
                v10->f0x8_32 = 0;
                v10->f0x10_64 = 0;
                v10->f0x18_32 = 0;
            }
            v10 = (void *)v10 + 32;
            v11 = v11 - 32;
        } while (v11 != 0);
    }
    sub_141da50c0(v1, *(uint16_u *)&g_14a9e8cca);
    *(uint16_u *)&g_14a9e8cca = a1;
    *(uint64_u *)&g_14a9e8cc0 = v2;
    return;
}
