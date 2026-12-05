#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c0b870.h"
#include "unsorted/141dfbd20.h"
#include "unsorted/1428c8700.h"
#include "unsorted/145305f30.h"

void sub_145c0b870(void)
{
    sub_145c0b880(); return;
}

void sub_145c0b880(void)
{
    uint8_t local_48[52];

    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(v256_u *)&local_48[20] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_48[2] = 1;
    *(uint8_t *)&local_48[9] = 255;
    *(uint8_t *)&local_48[15] = 255;
    *(uint8_t *)&local_48[24] = 255;
    *(uint8_t *)&local_48[36] = 255;
    *(uint8_t *)&local_48[44] = 255;
    sub_145305f30();
    sub_145c0b900(local_48);
    sub_145305f30();
    sub_145c0b920(&g_14618c600);
    sub_145305f30();
    sub_145c0b8e0(); return;
}

void sub_145c0b8e0(void)
{
    *(uint32_u *)&g_147a0b204 = (uint32_t)sub_141dfbd20();
    *(uint8_t *)&g_147a0b200 = 1;
    return;
}

uint128_t sub_145c0b900(void *a1)
{
    v256_t v1;

    v1 = *(v256_u *)a1;
    *(v256_u *)&g_147a0b054 = *(v256_u *)(a1 + 20);
    *(v256_u *)&g_147a0b040 = v1;
    return trunc128_256(v1);
}

uint128_t sub_145c0b920(void *a1)
{
    v256_t v1;

    v1 = *(v256_u *)a1;
    *(v256_u *)&g_147a0b154 = *(v256_u *)(a1 + 20);
    *(v256_u *)&g_147a0b140 = v1;
    return trunc128_256(v1);
}
