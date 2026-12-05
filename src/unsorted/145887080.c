#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145887080.h"
#include "unsorted/140095400.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/145373ee0.h"

void sub_145887080(struct s_145887080_0 *a1)
{
    uint64_t v1;

    v1 = sub_1458870b0(*(uint32_u *)*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return;
}

uint64_t sub_1458870b0(float a1)
{
    uint64_t v1;
    uint8_t local_28[32];

    sub_145373ee0(local_28, "%f", (double)a1);
    v1 = strlen(local_28);
    return sub_1406b19e0(local_28, (uint32_t)v1, 0);
}
