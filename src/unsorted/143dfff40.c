#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dfff40.h"
#include "unsorted/140095400.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/145373ee0.h"

uint64_t sub_143dfff40(int8_t a1)
{
    uint64_t v1;
    uint8_t local_28[32];

    sub_145373ee0(local_28, "%d", (uint32_t)a1);
    v1 = strlen(local_28);
    return sub_1406b19e0(local_28, (uint32_t)v1, 0);
}

void sub_143dfff80(struct s_143dfff80_0 *a1)
{
    uint64_t v1;

    v1 = sub_143dfff40(*(uint8_t *)*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return;
}
