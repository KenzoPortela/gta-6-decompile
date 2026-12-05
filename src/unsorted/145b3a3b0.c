#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b3a3b0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/141de88b0.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/145aa3560.h"

void sub_145b3a3b0(void *a1)
{
    uint8_t local_28[20];

    sub_145b3a420(local_28);
    *(uint64_u *)&local_28[12] = 0x100000000;
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] | 1;
    *(uint128_u *)&g_1475a1628 = 0;
    *(uint32_u *)&g_1475a16a0 = 0;
    *(uint32_u *)&g_1475a16a3 = 0;
    sub_141621a70(local_28, a1, "zmt", &g_1475a1628);
    return;
}

void sub_145b3a420(struct s_145b3a420_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_14688d8e0;
    return;
}
