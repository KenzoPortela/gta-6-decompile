#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428eb500.h"
#include "unsorted/140006170.h"
#include "unsorted/1409d5b50.h"

void sub_1428eb500(uint32_t a1, void *a2)
{
    uint128_t local_18;

    if ((uint8_t)sub_140006170(a1) != 0) {
        local_18 = *(uint128_t *)a2;
        sub_1428eb530(&local_18);
    }
    return;
}

uint128_t sub_1428eb530(void *a1)
{
    uint128_t v1;

    v1 = *(uint128_t *)a1;
    *(uint128_t *)&g_14693dbd0 = v1;
    return v1;
}
