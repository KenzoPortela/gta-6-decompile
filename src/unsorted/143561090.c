#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143561090.h"

uint128_t sub_143561090(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_u *)a1 = v1;
    return v1;
}
