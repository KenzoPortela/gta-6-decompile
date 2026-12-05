#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b2c530.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/1424a0d00.h"
#include "unsorted/145a1dd80.h"

void sub_145b2c530(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145b2c590(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_14a9e9060;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145b2c590(struct s_145b2c590_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1468a3338;
    return;
}
