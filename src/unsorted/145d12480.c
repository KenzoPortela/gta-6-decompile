#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d12480.h"
#include "unsorted/140001000.h"
#include "unsorted/141740440.h"
#include "unsorted/142e52a90.h"

struct s_145d12480_1 *sub_145d12480(struct s_145d12480_0 *a1, struct s_145d12480_1 *a2)
{
    uint64_t v1, v5, v8, v10;
    void *v2, *v3;
    uint32_t v4, v9;
    v256_t v6, v7;

    v1 = a1->f0x4_32 - 1;
    v2 = (void *)a1 + v1 * 368;
    v3 = v2 + 16;
    if (v3 != a2) {
        memcpy(a2, v3, 152);
        v4 = a2->f0x9c_32;
        if (v4 != 0) {
            v5 = 0;
            do {
                sub_141740440(*(uint32_u *)((void *)a2 + v5 + 160));
                v5 = v5 + 8;
            } while ((uint64_t)v4 << 3 != v5);
        }
        a2->f0x98_64 = 7;
        sub_142e52a90((void *)a2 + 152, v2 + 168);
        a2->f0xe0_32 = *(uint32_u *)(v2 + 240);
        a2->f0xd8_64 = *(uint64_u *)(v2 + 232);
        v6 = *(v256_u *)(v2 + 256);
        v7 = *(v256_u *)(v2 + 312);
        *(v256_u *)((void *)a2 + 272) = *(v256_u *)(v2 + 288);
        *(v256_u *)((void *)a2 + 240) = v6;
        *(v256_u *)((void *)a2 + 296) = v7;
        a2->f0x148_32 = *(uint32_u *)(v2 + 344);
        a2->f0x16c_32 = *(uint32_u *)(v2 + 380);
        *(v256_u *)((void *)a2 + 332) = *(v256_u *)(v2 + 348);
        v1 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v1;
    v8 = (uint64_t)a1 + 16 + v1 * 368;
    v9 = *(uint32_u *)(v8 + 156);
    if (v9 != 0) {
        v10 = 0;
        do {
            sub_141740440(*(uint32_u *)(v8 + v10 + 160));
            v10 = v10 + 8;
        } while ((uint64_t)v9 << 3 != v10);
    }
    *(uint64_u *)(v8 + 152) = 7;
    return a2;
}
