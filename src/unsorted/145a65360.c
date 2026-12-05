#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a65360.h"
#include "unsorted/140107ca0.h"
#include "unsorted/140c81290.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/141cfa530.h"
#include "unsorted/143685f40.h"
#include "unsorted/143691ea0.h"

void sub_145a65360(void *a1)
{
    *(uint8_t *)&g_148efdb20 = 1;
    sub_141cfa530(*(uint64_u *)&g_148efdb28, *(uint16_u *)&g_148efdb32);
    *(uint64_u *)&g_148efdb28 = 0;
    *(uint32_u *)&g_148efdb30 = 0;
    sub_145a653b0(a1); return;
}

void sub_145a653b0(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145a65410(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_148efdb20;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145a65410(struct s_145a65410_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b7e788;
    return;
}
