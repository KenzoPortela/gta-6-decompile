#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b2cc40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/141e297a0.h"

void sub_145b2cc40(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145b2cca0(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_147c2a8f0;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, &g_14678d1bb, local_90);
    return;
}

void sub_145b2cca0(struct s_145b2cca0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b5c8b8;
    return;
}
