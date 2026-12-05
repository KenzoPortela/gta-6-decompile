#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14495d7b0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/141a21970.h"

uint128_t sub_14495d7b0(void *a1, void *a2, int32_t a3)
{
    uint128_t v1;

    if (a2 == NULL) {
        *(uint128_t *)a1 = 0;
        return 0;
    }
    v1 = *(uint128_t *)(a2 + ((int64_t)a3 << 4) + 240);
    *(uint128_t *)a1 = v1;
    return v1;
}

void sub_14495d7e0(struct s_14495d7e0_0 *a1)
{
    struct s_14495d7e0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14495d7e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14495d7e0_32 *)a1->f0x0_64;
        }
    }
    sub_14495d7b0(&local_28, v1->f0x8_64, v1->f0x10_32);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return;
}
