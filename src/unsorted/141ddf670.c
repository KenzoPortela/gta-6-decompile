#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ddf670.h"

float sub_141ddf670(void)
{
    uint128_t v1;

    *(uint64_u *)&g_147c32a10 = 0x40a000003f800000;
    *(uint64_u *)((void *)&g_147c32a10 + 8) = 0x41f000003f800000;
    *(uint32_u *)&g_147c32a20 = (uint32_t)as_u128(tanf(0.5235988f));
    v1 = tanf(0.17453292f);
    *(uint32_u *)&g_147c32a24 = v1;
    *(uint32_u *)&g_147c32a28 = 0x3dcccccd;
    return as_f32((uint32_t)v1);
}
