#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab6140.h"
#include "unsorted/140095400.h"
#include "unsorted/140ac1630.h"
#include "unsorted/141a21a20.h"
#include "unsorted/141d26cf0.h"
#include "unsorted/143f19bb0.h"
#include "unsorted/143f214a0.h"
#include "unsorted/143f33d80.h"
#include "unsorted/143f37910.h"

void sub_145ab6140(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974c94 == 0) {
        v1 = *(uint64_u *)&g_1499ab0d0;
        *(uint8_t *)&g_149974c94 = 1;
        if (v1 == 0) {
            sub_141d26cf0();
        }
        sub_145ab6180();
        *(uint32_u *)&g_149930a68 = 0x4d066124;
    }
    return;
}

void sub_145ab6180(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499497d0 != 0) {
        return;
    }
    sub_145ab61d0(&local_18);
    *(uint128_u *)&g_1499497c8 = local_18;
    sub_141a21a20(&g_14993e140, &g_1499497c8); return;
}

void sub_145ab61d0(struct s_145ab61d0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149949490;
    a1->f0x8_64 = (uint64_t)sub_143f33d80;
    return;
}
