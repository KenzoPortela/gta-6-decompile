#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420afdc0.h"
#include "unsorted/140001000.h"
#include "unsorted/1450bc1b0.h"

uint128_t sub_1420afdc0(void *a1, struct s_1450bc1b0_1 *a2, void *a3)
{
    uint128_t v1;

    sub_1450bc1b0(a1 + 4168, a2);
    v1 = *(uint128_t *)a3;
    *(uint128_t *)(a1 + 4192) = v1;
    return v1;
}
