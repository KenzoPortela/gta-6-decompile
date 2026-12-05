#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ca7f0.h"
#include "unsorted/140127220.h"
#include "unsorted/142f531f0.h"

void sub_1426ca7f0(struct s_1426ca7f0_0 *a1)
{
    struct s_142f531f0_0 *v1;
    uint8_t v2;
    uint128_t local_18;

    v1 = (struct s_142f531f0_0 *)a1->f0x0_64;
    v2 = a1->f0x20_8;
    local_18 = *(uint128_t *)((void *)a1 + 16);
    sub_142f531f0(v1, &local_18, v2);
    return;
}
