#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14380ba10.h"
#include "unsorted/140007210.h"
#include "unsorted/141ae3400.h"
#include "unsorted/144db7a10.h"

void sub_14380ba10(void *a1)
{
    struct s_14380ba10_34 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_14380ba10_34 *)sub_144db7a10(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1 + 16) + 156));
    local_18 = *(uint128_t *)(a1 + 16);
    local_28 = *(uint128_t *)(a1 + 32);
    sub_141ae3400(v1->f0x8_64, &local_28, &local_18);
    return;
}
