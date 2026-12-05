#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf4e50.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14121af30.h"
#include "unsorted/14121af70.h"

void sub_145cf4e50(void *a1, uint64_t a2, struct s_14121af70_1 *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a5;
    ((void (*)(FD_ANYARGS))sub_14121af30)(a1, a2, a3, __noarg, &local_18,   &v1);
    sub_14121af70(v1 ^ u128(0x8000000080000000, 0x8000000080000000), a3); return;
}
