#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dff830.h"
#include "unsorted/140095400.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/145373ee0.h"

uint64_t sub_143dff830(uint16_t a1)
{
    uint64_t v1;
    uint8_t local_28[32];

    sub_145373ee0(local_28, "%u", a1);
    v1 = strlen(local_28);
    return sub_1406b19e0(local_28, (uint32_t)v1, 0);
}

void sub_143dff870(struct s_143dff870_0 *a1)
{
    uint64_t v1;

    v1 = sub_143dff830(*(uint16_u *)*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return;
}
