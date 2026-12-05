#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a91ca0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140100720.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/141db4810.h"
#include "unsorted/144d9dab0.h"

void *sub_143a91ca0(uint32_t a1)
{
    int32_t v1, v5;
    uint64_t v2, v6;
    void *v3, *v4, *v7;

    sub_140004b40(&g_149237d50);
    v1 = *(uint32_u *)&g_149237cc0;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)*(uint64_u *)(g_149237ca0 + v2);
            if (*(uint32_u *)v3 == a1) {
                v4 = v3 + 16;
                sub_144d9dab0(&g_149237d50);
                return v4;
            }
            v2 = v2 + 8;
        } while ((uint64_t)((int64_t)v1 << 3) != v2);
    }
    v5 = *(uint32_u *)&g_149237d18;
    if (v5 == 0) {
        v4 = NULL;
        sub_144d9dab0(&g_149237d50);
        return v4;
    }
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)*(uint64_u *)(g_149237cf0 + v6);
        if (*(uint32_u *)v7 == a1) break;
        v6 = v6 + 8;
        if ((uint64_t)((int64_t)v5 << 3) == v6) {
            v4 = NULL;
            sub_144d9dab0(&g_149237d50);
            return v4;
        }
    }
    v4 = v7 + 16;
    sub_144d9dab0(&g_149237d50);
    return v4;
}

void sub_143a91d40(uint32_t a1, struct s_143a91d40_1 *a2)
{
    struct s_143a91d40_32 *v1;
    void *v2, *v5, *v8;
    int32_t v3;
    uint64_t v4;
    v256_t v6, v7;

    v1 = (struct s_143a91d40_32 *)sub_143a91ca0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + 464;
    if (v2 != a2) {
        v3 = a2->f0x300_32;
        v1->f0x4d0_32 = v3;
        if (v3 != 0) {
            v4 = 0;
            do {
                v5 = (void *)a2 + v4;
                v6 = *(v256_u *)v5;
                v7 = *(v256_u *)(v5 + 32);
                v8 = v2 + v4;
                *(v256_u *)(v8 + 64) = *(v256_u *)(v5 + 64);
                *(v256_u *)(v8 + 32) = v7;
                *(v256_u *)v8 = v6;
                v4 = v4 + 96;
            } while ((uint64_t)(((int64_t)v3 << 5) + ((int64_t)v3 << 6)) != v4);
        }
    }
    return;
}
