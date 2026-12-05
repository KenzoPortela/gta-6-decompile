#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144782e80.h"
#include "unsorted/140066af0.h"
#include "unsorted/1408a98a0.h"
#include "unsorted/140e614e0.h"

void sub_144782e80(void *a1, struct s_144782e80_1 *a2, uint32_t a3)
{
    struct s_140e614e0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_140e614e0_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_140e614e0(v1, a3, &local_18);
    return;
}
