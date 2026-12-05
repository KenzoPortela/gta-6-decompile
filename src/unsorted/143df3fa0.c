#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df3fa0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/14046ac80.h"

int32_t sub_143df3fa0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    bool v2;

    v1 = *(uint32_u *)a1;
    v2 = a3 == v1;
    *(uint32_u *)a1 = v2 ? a2 : v1;
    return v2 ? (uint64_t)a3 : (uint64_t)v1;
}

void sub_143df3fb0(struct s_143df3fb0_0 *a1)
{
    struct s_143df3fb0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df3fb0_32 *)a1->f0x0_64;
    v2 = sub_143df3fa0(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return;
}

uint64_t sub_143df3fe0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)a1;
    v2 = a3 == v1;
    *(uint64_u *)a1 = v2 ? a2 : v1;
    return v2 ? a3 : v1;
}

void sub_143df3ff0(struct s_143df3ff0_0 *a1)
{
    struct s_143df3ff0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df3ff0_32 *)a1->f0x0_64;
    v2 = sub_143df3fe0(v1->f0x0_64, v1->f0x8_64, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = v2;
    return;
}

void sub_143df4020(struct s_143df4020_0 *a1)
{
    struct s_143df4020_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df4020_32 *)a1->f0x0_64;
    v2 = sub_143df3fa0(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v2;
    return;
}
