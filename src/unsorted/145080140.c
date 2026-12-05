#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145080140.h"

int32_t sub_145080140(void *a1, void *a2, uint8_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a5;
    v2 = *(uint32_u *)(a1 + ((int64_t)(int32_t)(a3 != 0 ? (uint32_t)a4 : (uint32_t)(a4 + 2)) << 3) + ((uint64_t)v1 << 2));
    *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return v1;
}
