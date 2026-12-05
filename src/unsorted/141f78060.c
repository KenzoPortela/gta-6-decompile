#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f78060.h"
#include "unsorted/140004430.h"
#include "unsorted/144e8aa10.h"

void sub_141f78060(struct s_144e8aa10_0 *a1)
{
    void *v1;

    sub_144e8aa10(a1);
    v1 = (void *)a1 + 0x12520;
    *(uint128_t *)v1 = *(uint128_u *)v1 | u128(0x700000f0ff, 0x700000f0ff);
    return;
}
