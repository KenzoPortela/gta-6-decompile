#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be39b0.h"

uint128_t sub_143be39b0(void *a1, void *a2)
{
    void *v1;
    uint128_t v2;

    v1 = a1 + 160;
    v2 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)a2);
    *(uint128_t *)v1 = v2;
    return v2;
}
