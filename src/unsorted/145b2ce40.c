#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b2ce40.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/1459c6540.h"

void sub_145b2ce40(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145b2cea0(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_14ab76a40;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145b2cea0(struct s_145b2cea0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a2d0a0;
    return;
}
