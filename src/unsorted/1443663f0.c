#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443663f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/142125510.h"
#include "unsorted/14585df60.h"

uint64_t sub_1443663f0(uint32_t a1, void *a2)
{
    struct s_142125510_0 *v1;
    uint128_t local_18;

    v1 = (struct s_142125510_0 *)sub_14585df60(a1);
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a2;
        v1 = (struct s_142125510_0 *)sub_142125510(v1, &local_18);
    }
    return (uint64_t)v1;
}
