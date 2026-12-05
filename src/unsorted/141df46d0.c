#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df46d0.h"
#include "unsorted/140a2d5f0.h"
#include "unsorted/14172b050.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145bfbbd0.h"

void sub_141df46d0(uint32_t a1, uint32_t a2)
{
    void *v1, *v6, *v8, *v9, *v10, *v11, *v12, *v13;
    uint64_t v2, v3, v4, v5, v7, v14, v16;
    struct s_141df46d0_32 *v15;

    v1 = *(ptr_u *)&g_1497df890;
    v2 = (uint64_t)a1 << 6;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = (uint64_t)v1 + 58 + v5;
                *(uint128_u *)v6 = *(uint128_u *)(v7 - 58);
                v8 = (void *)(v7 - 42);
                *(uint64_u *)(v6 + 16) = *(uint64_u *)v8;
                v9 = (void *)(v7 - 34);
                *(uint32_u *)(v6 + 24) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
                v10 = (void *)(v7 - 26);
                *(uint64_u *)(v6 + 32) = *(uint64_u *)v10;
                v11 = (void *)(v7 - 18);
                *(uint32_u *)(v6 + 40) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                v12 = (void *)(v7 - 10);
                *(uint64_u *)(v6 + 48) = *(uint64_u *)v12;
                v13 = (void *)(v7 - 2);
                *(uint32_u *)(v6 + 56) = *(uint32_u *)v13;
                *(uint64_u *)v12 = 0;
                *(uint32_u *)v13 = 0;
            }
            v5 = v5 + 64;
            if (v4 << 6 == v5) break;
        }
    }
    if (a2 != a1) {
        v14 = v4 << 6;
        v15 = (struct s_141df46d0_32 *)(v3 + v14);
        v16 = v2 - v14;
        do {
            if (v15 != NULL) {
                v15->f0x10_64 = 0;
                v15->f0x18_32 = 0;
                v15->f0x20_64 = 0;
                v15->f0x28_32 = 0;
                v15->f0x30_64 = 0;
                v15->f0x38_32 = 0;
            }
            v15 = (void *)v15 + 64;
            v16 = v16 - 64;
        } while (v16 != 0);
    }
    sub_145bfbbd0(v1, *(uint16_u *)&g_1497df89a);
    *(uint16_u *)&g_1497df89a = a1;
    *(uint64_u *)&g_1497df890 = v3;
    return;
}
