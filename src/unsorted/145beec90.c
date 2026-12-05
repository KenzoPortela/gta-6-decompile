#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145beec90.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141390650.h"
#include "unsorted/141621a70.h"
#include "unsorted/141a784b0.h"
#include "unsorted/145beed50.h"

void sub_145beec90(void *a1)
{
    sub_145beed50(&g_147c22950);
    *(v256_u *)&g_147c22960 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c22950 = v256(0, 0, 0, 0);
    sub_145beecd0(a1); return;
}

void sub_145beecd0(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145beed30(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_147c22950;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145beed30(struct s_145beed30_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469cee98;
    return;
}
