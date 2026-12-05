#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fd3880.h"
#include "unsorted/140397460.h"
#include "unsorted/1403a8f50.h"
#include "unsorted/144fd2f00.h"

void sub_144fd3880(void *a1, struct s_144fd3880_1 *a2)
{
    uint64_t v1, v2, v9;
    void *v3, *v4;
    uint32_t v5;
    v256_t v6, v7, v8;

    v1 = *(int32_u *)&g_146dcc3a4;
    v2 = *(int32_u *)&g_146dcc3a0;
    v3 = a1 + (v1 << 2);
    v4 = v3 + 16;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 + 1;
    v6 = *(v256_u *)a2;
    v7 = *(v256_u *)((void *)a2 + 32);
    v8 = *(v256_u *)((void *)a2 + 64);
    v9 = *(uint64_u *)(g_146dcc390 + (v1 << 3)) + ((int32_t)(~v5 + *(uint32_u *)(a1 + (v2 << 2) + 8) + *(uint32_u *)(a1 + 24)) + (int64_t)*(int32_u *)v3) * 176;
    *(v256_u *)(v9 + 96) = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)(v9 + 64) = v8;
    *(v256_u *)(v9 + 32) = v7;
    *(v256_u *)v9 = v6;
    *(uint64_u *)(v9 + 128) = a2->f0x80_64;
    *(uint16_u *)(v9 + 136) = a2->f0x88_16;
    *(uint16_u *)(v9 + 138) = a2->f0x8a_16;
    *(uint16_u *)(v9 + 172) = a2->f0xac_16;
    *(v256_u *)(v9 + 140) = *(v256_u *)((void *)a2 + 140);
    return;
}
