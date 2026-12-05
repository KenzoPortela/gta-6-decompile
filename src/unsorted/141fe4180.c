#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe4180.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1408b2780.h"

void sub_141fe4180(void *a1, uint128_t a2)
{
    uint128_t local_38;

    sub_1405bbb20(a1, &local_38);
    *(uint128_t *)(a1 + 0x2be0) = local_38;
    sub_1408b2880(a1 + 0x2bc0, a2); return;
}
