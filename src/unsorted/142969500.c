#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142969500.h"
#include "unsorted/1424e9b50.h"

uint128_t sub_142969500(struct s_142969500_0 *a1)
{
    uint128_t v1;

    v1 = (uint128_t)a1->f0x118_64 & u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0);
    a1->f0x118_32 = v1;
    return v1;
}
