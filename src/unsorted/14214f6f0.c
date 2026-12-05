#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14214f6f0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144f64580.h"

void sub_14214f6f0(void *a1, struct s_144f64640_0 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t local_28;

    sub_144db6f00(a2, &local_28, a4);
    *(uint128_t *)(a1 + ((uint64_t)a3 << 4) + 960) = local_28;
    return;
}
