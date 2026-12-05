#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574fcd0.h"
#include "unsorted/1412e4740.h"
#include "unsorted/145335670.h"

uint128_t sub_14574fcd0(void *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return v1;
    }
    local_28 = v1;
    sub_145335670(&local_28, &local_30);
    v2 = local_30;
    *(uint64_u *)a1 = v2;
    return ((uint64_t (*)(FD_ANYARGS))sub_1412e4740)(v2);
}
