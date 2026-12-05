#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8a600.h"
#include "unsorted/140107ca0.h"
#include "unsorted/140502de0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/141d0d250.h"
#include "unsorted/143685f40.h"
#include "unsorted/143691ea0.h"
#include "unsorted/1459e4de0.h"

void sub_145a8a600(void *a1)
{
    *(uint8_t *)&g_148efdaf0 = 1;
    sub_141d0d250(*(uint64_u *)&g_148efdaf8, *(uint16_u *)&g_148efdb02);
    *(uint64_u *)&g_148efdaf8 = 0;
    *(uint32_u *)&g_148efdb00 = 0;
    *(uint8_t *)&g_148efdb08 = 1;
    sub_141d0d250(*(uint64_u *)&g_148efdb10, *(uint16_u *)&g_148efdb1a);
    *(uint64_u *)&g_148efdb10 = 0;
    *(uint32_u *)&g_148efdb18 = 0;
    sub_145a8a670(a1); return;
}

void sub_145a8a670(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145a8a6d0(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_148efdaf0;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145a8a6d0(struct s_145a8a6d0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b83d00;
    return;
}
