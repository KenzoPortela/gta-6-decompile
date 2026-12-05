#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145acca80.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/141cfa530.h"
#include "unsorted/143685f40.h"
#include "unsorted/143691ea0.h"
#include "unsorted/145ac1a30.h"

void sub_145acca80(void *a1)
{
    *(uint8_t *)&g_148efdb38 = 1;
    sub_141cfa530(*(uint64_u *)&g_148efdb40, *(uint16_u *)&g_148efdb4a);
    *(uint64_u *)&g_148efdb40 = 0;
    *(uint32_u *)&g_148efdb48 = 0;
    sub_145accad0(a1); return;
}

void sub_145accad0(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145accb30(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_148efdb38;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145accb30(struct s_145accb30_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b7f340;
    return;
}
