#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141722930.h"
#include "unsorted/140d29520.h"
#include "unsorted/141722ae0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145224170.h"

void sub_141722930(struct s_141722930_0 *a1)
{
    uint32_t v1, v3, v6, v8;
    struct s_141722930_34 *v2;
    struct s_141722930_32 *v4;
    void *v5, *v10;
    struct s_141722930_33 *v7;
    uint64_t v9, v11;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 16;
        for (;;) {
            sub_141722ae0(v2);
            *(uint128_t *)((void *)v2 + 192) = 0;
            v2->f0xd0_64 = 0x1ffff;
            v2->f0xd8_32 = 0xffffffff;
            v2 = (void *)v2 + 224;
            if ((uint64_t)v2 == (uint64_t)a1 + (uint64_t)v1 * 224 + 16) break;
        }
    }
    v3 = a1->f0x554_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1 + 1376;
    v5 = (void *)a1 + 1696;
    do {
        sub_141722ae0(v4);
        v6 = v4->f0xc4_32;
        if (v6 == 0) goto continue_b4;
        v7 = (void *)v4 + 208;
        do {
            sub_141722ae0(v7);
            *(uint128_t *)((void *)v7 + 192) = 0;
            v7->f0xd0_64 = 0x1ffff;
            v7->f0xd8_32 = 0xffffffff;
            v7 = (void *)v7 + 224;
        } while ((uint64_t)v7 != (uint64_t)v4 + (uint64_t)v6 * 224 + 208);
        v8 = v4->f0xc4_32;
        if (v8 == 0) goto continue_b4;
        v9 = 0;
        for (;;) {
            v10 = v5 + v9;
            *(uint32_u *)(v10 - 4) = 0;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v10 - 8) = 0;
            *(uint64_u *)v10 = 0;
            sub_145224170(*(uint64_u *)(v10 - 24));
            v9 = v9 + 224;
            if ((uint64_t)v8 * 224 == v9) break;
        }
    continue_b4:
        v4->f0xc4_32 = 0;
        *(v256_u *)((void *)v4 + 1552) = v256(0, 0, 0, 0);
        v4->f0x630_64 = 0xffffffff0001ffff;
        v4 = (void *)v4 + 1600;
        v5 = v5 + 1600;
    } while ((uint64_t)v4 != (uint64_t)a1 + (uint64_t)v3 * 1600 + 1376);
    return;
}
