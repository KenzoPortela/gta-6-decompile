#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ecb1e0.h"
#include "unsorted/141d55530.h"

uint128_t sub_145ecb1e0(void)
{
    uint128_t v1;

    *(uint64_u *)&g_147c33228 = ~*(uint64_u *)&g_147c33228 & 0x90b0063000000;
    *(uint64_u *)&g_147c33230 = ~*(uint64_u *)&g_147c33230 & 0x7ef4ffddffffff;
    v1 = ~(uint128_t)*(uint64_u *)&g_147c33238 & 0x77ffffbeffffff;
    *(uint64_u *)&g_147c33238 = v1;
    return v1;
}
