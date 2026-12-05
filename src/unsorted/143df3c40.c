#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df3c40.h"
#include "unsorted/140095400.h"

int32_t sub_143df3c40(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1 + 1;
    *(uint32_u *)a1 = v1;
    return v1;
}

void sub_143df3c50(struct s_143df3c50_0 *a1)
{
    uint64_t v1;

    v1 = sub_143df3c40(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return;
}

uint64_t sub_143df3c80(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1 + 1;
    *(uint64_u *)a1 = v1;
    return v1;
}

void sub_143df3c90(struct s_143df3c90_0 *a1)
{
    uint64_t v1;

    v1 = sub_143df3c80(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return;
}

void sub_143df3cb0(struct s_143df3cb0_0 *a1)
{
    uint64_t v1;

    v1 = sub_143df3c40(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    return;
}
