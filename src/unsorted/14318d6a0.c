#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14318d6a0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140dd7900.h"
#include "unsorted/141a682b0.h"

void sub_14318d6a0(struct s_14318d6a0_0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_18[16];

    v1 = *(uint32_u *)&g_14800a1ec;
    *(uint64_u *)local_18 = a1->f0x0_64;
    *(uint64_u *)&local_18[8] = a1->f0x8_64;
    sub_141a682b0(&g_1492e1b60, 0x662e7b436ae4a319, 0x7c24bb09, local_18, 2, 168, 8, 0x8000000000000541, v1);
    v2 = *(uint32_u *)&g_1492e1b7c;
    *(uint8_t *)&g_1492e1bcc = *(uint8_t *)&g_1492e1bcc | 0x80;
    *(uint32_u *)&g_14800a1ec = v2;
    return;
}
