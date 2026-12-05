#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ee490.h"
#include "unsorted/140001000.h"
#include "unsorted/1450bb4a0.h"

void sub_1458ee490(void *a1, struct s_1458ee490_1 *a2)
{
    sub_1458ee4c0(a1, a2, sub_1450bb780(a2->f0x9c_32)); return;
}

uint128_t sub_1458ee4c0(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_18;

    if (a3 == NULL) {
        VCALL(a2, 39)(a2, &local_18);
    } else {
        local_18 = *(uint128_t *)(a3 + 112);
    }
    v1 = local_18;
    *(uint128_t *)a1 = v1;
    return v1;
}
