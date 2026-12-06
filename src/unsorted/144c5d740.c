#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c5d740.h"

uint64_t sub_144c5d740(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = a1 - 344;
    v2 = VCALL(v1, 52)(v1,   &v3);
    *(uint32_u *)a2 = v3;
    return v2;
}
