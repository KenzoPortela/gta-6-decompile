#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e11e0.h"
#include "unsorted/140437210.h"
#include "unsorted/140a613e0.h"

int32_t sub_1429e11e0(void *a1)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = sub_1404372d0(&local_18);
    if (v1 == 0) {
        return 0;
    }
    return sub_140a613e0(v1);
}
