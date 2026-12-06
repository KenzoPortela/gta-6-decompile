#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144365940.h"
#include "unsorted/1406c2730.h"
#include "unsorted/1421254d0.h"
#include "unsorted/1443657e0.h"

uint64_t sub_144365940(uint32_t a1, void *a2)
{
    struct s_1421254d0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1421254d0_0 *)sub_1443657e0(a1);
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a2;
        v1 = (struct s_1421254d0_0 *)sub_1421254d0(v1, &local_18);
    }
    return (uint64_t)v1;
}
