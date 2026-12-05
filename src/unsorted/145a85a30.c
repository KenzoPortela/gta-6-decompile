#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a85a30.h"
#include "unsorted/140095400.h"
#include "unsorted/1401bcc70.h"
#include "unsorted/141a21a20.h"
#include "unsorted/143f11760.h"
#include "unsorted/143f23630.h"
#include "unsorted/143f32510.h"
#include "unsorted/143f37910.h"
#include "unsorted/145b1a840.h"

void sub_145a85a30(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974d7c == 0) {
        v1 = *(uint64_u *)&g_1499aad98;
        *(uint8_t *)&g_149974d7c = 1;
        if (v1 == 0) {
            sub_145b1a910();
        }
        sub_145a85a70();
        *(uint32_u *)&g_149930b50 = 0x21b2178e;
    }
    return;
}

void sub_145a85a70(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499552d8 != 0) {
        return;
    }
    sub_145a85ac0(&local_18);
    *(uint128_u *)&g_1499552d0 = local_18;
    sub_141a21a20(&g_14993b9e0, &g_1499552d0); return;
}

void sub_145a85ac0(struct s_145a85ac0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149954f98;
    a1->f0x8_64 = (uint64_t)sub_143f32510;
    return;
}
