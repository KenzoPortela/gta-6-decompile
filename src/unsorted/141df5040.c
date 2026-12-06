#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df5040.h"
#include "unsorted/140073ec0.h"
#include "unsorted/140075140.h"
#include "unsorted/140229980.h"
#include "unsorted/14045f460.h"
#include "unsorted/145efeee0.h"

void sub_141df5040(void)
{
    uint64_t v1;
    uint8_t v2;
    v256_t v3, v4, v5, v6;

    *(uint64_u *)&g_14a15e200 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14a15e200 + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14a15e210 = 0;
    *(uint32_u *)&g_14a15e218 = 0x41200000;
    *(uint8_t *)&g_14a15e238 = *(uint8_t *)&g_14a15e238 & 0xc1;
    v1 = sub_140075140();
    v2 = (uint8_t)v1 << 6;
    *(uint8_t *)&g_14a15e238 = (*(uint8_t *)&g_14a15e238 & 0xbf) | v2;
    sub_145efeee0((uint8_t)v1, v2);
    v3 = *(v256_u *)&g_14a15e0e0;
    *(v256_u *)&g_14a15e160 = v3;
    v4 = *(v256_u *)&g_14a15e0c0;
    *(v256_u *)&g_14a15e140 = v4;
    v5 = *(v256_u *)&g_14a15e0a0;
    *(v256_u *)&g_14a15e120 = v5;
    v6 = *(v256_u *)&g_14a15e080;
    *(v256_u *)&g_14a15e100 = v6;
    *(v256_u *)&g_14a15e180 = v6;
    *(v256_u *)&g_14a15e1a0 = v5;
    *(v256_u *)&g_14a15e1c0 = v4;
    *(v256_u *)&g_14a15e1e0 = v3;
    return;
}
