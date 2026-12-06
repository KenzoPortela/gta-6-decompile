#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a6600.h"
#include "unsorted/1412cdfe0.h"
#include "unsorted/144e99c30.h"

void sub_1456a6600(struct s_1456a6600_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a3;
    if (a1->f0xe4_32 <= a3) {
        sub_144e9a520(v1 * 80 + a1->f0xf8_64, a2); return;
    }
    *(uint128_t *)a2 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + (v1 << 3)) + 72) + 32);
    return;
}
