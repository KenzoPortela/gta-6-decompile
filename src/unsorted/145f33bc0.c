#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f33bc0.h"
#include "unsorted/141722930.h"
#include "unsorted/141722ae0.h"
#include "unsorted/144a68fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145224170.h"

void sub_145f33bc0(struct s_145f33bc0_0 *a1)
{
    uint32_t v1, v3;
    struct s_145f33bc0_32 *v2;
    uint64_t v4, v7;
    void *v5, *v6;

    sub_141722ae0(a1);
    v1 = a1->f0xc4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 208;
        do {
            sub_141722ae0(v2);
            *(uint128_t *)((void *)v2 + 192) = 0;
            v2->f0xd0_64 = 0x1ffff;
            v2->f0xd8_32 = 0xffffffff;
            v2 = (void *)v2 + 224;
        } while ((uint64_t)v2 != (uint64_t)a1 + (uint64_t)v1 * 224 + 208);
        v3 = a1->f0xc4_32;
        if (v3 != 0) {
            v4 = 0;
            for (;;) {
                v5 = (void *)a1 + v4;
                *(uint32_u *)(v5 + 316) = 0;
                v6 = v5 + 320;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)(v5 + 312) = 0;
                *(uint64_u *)v6 = 0;
                sub_145224170(*(uint64_u *)(v5 + 296));
                v4 = v4 + 224;
                if ((uint64_t)v3 * 224 == v4) break;
            }
        }
    }
    a1->f0xc4_32 = 0;
    *(v256_u *)((void *)a1 + 1552) = v256(0, 0, 0, 0);
    a1->f0x630_64 = 0xffffffff0001ffff;
    return;
}
