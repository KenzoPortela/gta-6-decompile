#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142089e00.h"
#include "unsorted/140076c60.h"
#include "unsorted/140253860.h"
#include "unsorted/141235fd0.h"

void sub_142089e00(struct s_1412362a0_1 *a1, struct s_142089e00_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    a2->f0xd0_8 = 1;
    a2->f0x10_64 = a3;
    *(uint128_t *)((void *)a2 + 176) = *(uint128_t *)a4;
    *(uint128_t *)((void *)a2 + 144) = *(uint128_t *)a4;
    *(uint128_t *)((void *)a2 + 192) = *(uint128_t *)v1;
    *(uint128_t *)((void *)a2 + 160) = *(uint128_t *)v1;
    sub_141236280(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1, a2); return;
}
