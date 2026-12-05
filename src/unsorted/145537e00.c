#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145537e00.h"

uint128_t sub_145537e00(void *a1, void *a2)
{
    void *v1;
    uint128_t v2;

    v1 = a1 + 128;
    v2 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)v1, 0, 1, 2, 7);
    *(uint128_t *)v1 = v2;
    return v2;
}
