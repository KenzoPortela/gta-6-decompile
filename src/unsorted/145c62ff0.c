#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c62ff0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140a10c00.h"
#include "unsorted/141235fd0.h"
#include "unsorted/144fab520.h"
#include "unsorted/145274e70.h"

uint128_t sub_145c62ff0(void)
{
    *(uint64_u *)&g_1492de9c0 = 0x3f0000003dcccccd;
    *(uint64_u *)((void *)&g_1492de9c0 + 8) = 0x3e80000040800000;
    *(uint64_u *)&g_1492de9d0 = 0x40490fdb3f000000;
    *(uint32_u *)&g_1492de9d8 = 0x3f733333;
    return u128(0x3e80000040800000, 0x3f0000003dcccccd);
}

uint128_t sub_145c63020(void)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146177da0;
    v2 = *(v256_t *)&g_146177dc0;
    *(v256_t *)&g_1492de960 = v1;
    *(v256_t *)&g_1492de980 = v2;
    *(uint64_u *)&g_1492de9a0 = 0x4100000041000000;
    *(uint64_u *)((void *)&g_1492de9a0 + 8) = 0x3f8000003f000000;
    *(uint64_u *)&g_1492de9b0 = 0x3dcccccd3eaf1aa0;
    return trunc128_256(v1);
}

uint128_t sub_145c63070(void)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146177d60;
    *(uint8_t *)&g_1492de908 = 1;
    *(v256_u *)&g_1492de90c = v1;
    *(uint64_u *)&g_1492de92c = 0x40c0000041200000;
    *(uint64_u *)((void *)&g_1492de92c + 8) = 0x3f8000003f000000;
    *(uint64_u *)&g_1492de93c = 0x427000003eaf1aa0;
    *(uint32_u *)&g_1492de944 = 0x42700000;
    return trunc128_256(v1);
}
