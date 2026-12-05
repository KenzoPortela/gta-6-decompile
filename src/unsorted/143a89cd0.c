#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a89cd0.h"

uint128_t sub_143a89cd0(struct s_143a89cd0_0 *a1)
{
    v256_t v1, v2, v3, v4;

    v1 = *(v256_t *)&g_146176ac0;
    v2 = *(v256_t *)&g_146176ae0;
    v3 = *(v256_t *)&g_146176b00;
    *(v256_u *)((void *)a1 + 140) = v1;
    *(v256_u *)a1 = v2;
    *(v256_u *)((void *)a1 + 32) = v3;
    a1->f0x40_32 = 0x40a00000;
    *(uint64_u *)((void *)a1 + 68) = 0x4100000000000000;
    *(uint64_u *)((void *)a1 + 76) = 0x4300000042000000;
    a1->f0x54_32 = 0x44fa0000;
    *(uint64_u *)((void *)a1 + 88) = 0x4100000000000000;
    *(uint64_u *)((void *)a1 + 96) = 0x4300000042000000;
    v4 = *(v256_t *)&g_146176b40;
    a1->f0x68_32 = 0x43480000;
    a1->f0xc4_64 = 0x4296000043fa0000;
    a1->f0xd0_32 = 0x477a0000;
    *(v256_u *)((void *)a1 + 108) = v4;
    *(uint64_u *)((void *)a1 + 172) = 0x42f00000447a0000;
    *(uint64_u *)((void *)a1 + 180) = 0x4120000042700000;
    a1->f0xd8_64 = 0;
    a1->f0xe0_32 = 0x42c80000;
    return trunc128_256(v1);
}
