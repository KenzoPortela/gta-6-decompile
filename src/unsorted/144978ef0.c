#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144978ef0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144df2420.h"

void sub_144978ef0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_144df9120_0 *v2;
    uint128_t local_38;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + v1);
            local_38 = *(uint128_t *)a3;
            sub_144df9120(v2, &local_38);
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}
