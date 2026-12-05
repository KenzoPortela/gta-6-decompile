#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b37fa0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/143685f40.h"
#include "unsorted/1459b5080.h"
#include "unsorted/145b38050.h"
#include "unsorted/145b380e0.h"

void sub_145b37fa0(void *a1)
{
    sub_145b380e0(&g_14a9b3e20);
    sub_145b38050(&g_14a9b3e20);
    sub_145b37fd0(a1); return;
}

void sub_145b37fd0(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145b38030(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_14a9b3e20;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145b38030(struct s_145b38030_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b81fb8;
    return;
}
