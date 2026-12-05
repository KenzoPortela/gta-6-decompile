#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d2110.h"
#include "unsorted/140051d40.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14034f950.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/140b2e630.h"

int8_t sub_1458d2110(struct s_140b2f8c0_0 *a1, struct s_1458d2140_1 *a2, struct s_140b2f340_0 *a3)
{
    uint128_t v1;
    uint128_t local_18;

    ((void (*)(FD_ANYARGS))sub_1458d2140)(a1, a2, a3,   &v1);
    local_18 = *(uint128_t *)((void *)a2 + 112);
    return sub_140b2f400(&local_18, v1);
}

void sub_1458d2140(struct s_140b2f8c0_0 *a1, struct s_1458d2140_1 *a2, struct s_140b2f340_0 *a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_149e40a68 + 24;
    v2 = sub_140b2f340(a3);
    sub_140b2f8c0(a1, a2, sub_140b2f350(v2 != 0 ? v2 : v1, a2->f0x30_8, a2->f0x9c_32)); return;
}
