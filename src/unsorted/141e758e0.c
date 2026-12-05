#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e758e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14258df30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c535d0.h"

struct s_141e758e0_0 *sub_141e758e0(struct s_141e758e0_0 *a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v7, v9, v11, v12, v15;
    void *v5, *v6, *v8, *v10, *v13, *v14, *v16, *v17, *v18, *v19;

    v1 = a1->f0x4_32;
    if (v1 <= 7) {
        if (a1->f0x0_32 > 7) {
            v2 = v1;
        } else {
            sub_145c535d0(a1);
            v3 = a1->f0x4_32;
            if (v3 == 8) {
                a1->f0x4_32 = 8;
                return a1;
            }
            v2 = v3;
        }
        v4 = (uint64_t)v2 * 0x2ca8;
        v5 = (void *)a1->f0x8_64;
        v6 = v5 + v4;
        v7 = 0;
        v8 = v6;
        for (;;) {
            if (v5 == NULL) goto continue_141e75a89;
            v9 = v7 * 0x2ca8;
            v10 = v5 + v4;
            *(v256_u *)(v10 + 24) = v256(0, 0, 0, 0);
            *(v256_u *)v10 = v256(0, 0, 0, 0);
            v11 = v9 + ((uint64_t)v6 + 9552);
            *(ptr_u *)(v10 + 56) = v10 + 64;
            *(uint32_u *)(v10 + 48) = 1;
            *(ptr_u *)(v10 + 80) = v10 + 88;
            *(uint64_u *)(v10 + 72) = 1;
            *(uint32_u *)(v10 + 96) = 0;
            *(v256_u *)(v10 + 104) = v256(0, 0, 0, 0);
            *(uint64_u *)(v10 + 136) = 0;
            v12 = 168;
            do {
                v13 = v8 + v12;
                *(uint128_u *)(v13 - 24) = 0;
                *(uint64_u *)(v13 - 8) = 0;
                *(v256_u *)v13 = v256(0, 0, 0, 0);
                *(v256_u *)(v13 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)(v13 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v13 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v13 + 128) = v256(0, 0, 0, 0);
                *(uint64_u *)(v13 + 160) = 0;
                v12 = v12 + 192;
            } while (v12 != 9576);
            *(v256_u *)(v11 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v11 = v256(0, 0, 0, 0);
            *(uint64_u *)(v11 + 160) = 0;
            memset(v6 + 9720 + v9, 0, 1296);
            *(uint128_u *)(v10 + 0x2b08) = 0;
            *(uint64_u *)(v10 + 0x2b18) = 0;
            memset(v6 + 0x2b20 + v9, 0, 384);
            *(uint64_u *)(v10 + 0x2ca0) = 0;
        continue_141e75a89:
            if (v4 == 0x13898) {
                a1->f0x4_32 = 8;
                return a1;
            }
            v7 = v7 + 1;
            v4 = v4 + 0x2ca8;
            v8 = v8 + 0x2ca8;
        }
    }
    if (v1 == 8) {
        a1->f0x4_32 = 8;
        return a1;
    }
    v14 = (void *)(a1->f0x8_64 + 0x16598);
    v15 = (uint64_t)v1 * 0x2ca8 + 0xfffffffffffe9ac0;
    do {
        *(uint32_u *)(v14 - 12) = 0;
        v16 = v14 - 8;
        v17 = *(ptr_u *)v16;
        if (((v17 == NULL) | (v14 == v17)) == 0) {
            sub_144d9c130(v17);
        }
        *(uint32_u *)(v14 - 16) = 1;
        *(uint64_u *)v16 = 0;
        *(uint32_u *)(v14 - 36) = 0;
        v18 = v14 - 32;
        v19 = *(ptr_u *)v18;
        if (((v19 == NULL) | ((uint64_t)v14 - 24 == (uint64_t)v19)) == 0) {
            sub_144d9c130(v19);
        }
        *(uint32_u *)(v14 - 40) = 1;
        *(uint64_u *)v18 = 0;
        *(v256_u *)(v14 - 72) = v256(0, 0, 0, 0);
        sub_142595310(v14 - 88);
        v14 = v14 + 0x2ca8;
        v15 = v15 - 0x2ca8;
    } while (v15 != 0);
    a1->f0x4_32 = 8;
    return a1;
}
