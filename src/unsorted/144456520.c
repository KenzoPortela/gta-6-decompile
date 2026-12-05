#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144456520.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1447d0df0.h"

struct s_1447d1700_0 *sub_144456520(void *a1, void *a2, struct s_1447d1700_0 *a3)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)(a1 + 80);
    v2 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)(a2 + 16);
    local_18 = v2;
    local_38 = v1;
    sub_1447d1700(a3, &local_18, &local_28, &local_38);
    return a3;
}
