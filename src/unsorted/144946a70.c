#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144946a70.h"

uint128_t sub_144946a70(void *a1, void *a2)
{
    uint128_t v1;

    v1 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
    *(uint128_t *)a1 = v1;
    return v1;
}
