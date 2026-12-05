#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b2e9c0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/14404ec10.h"
#include "unsorted/145a34a90.h"

int8_t sub_145b2e9c0(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145b2ea20(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_1499a4de0;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    return sub_141621a70(local_a8, a1, "zmt", local_90);
}

void sub_145b2ea20(struct s_145b2ea20_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146c931f8;
    return;
}
