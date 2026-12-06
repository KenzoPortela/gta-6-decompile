#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d40f20.h"
#include "unsorted/1412ec180.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/141a4a4b0.h"

uint64_t sub_145d40f20(void)
{
    uint8_t local_18[16];

    *(uint128_t *)local_18 = 0;
    sub_1418d8b20(local_18, 2);
    *(uint64_u *)*(uint64_u *)&local_18[8] = 0x10c694cfc6d8e289;
    *(uint32_u *)&local_18[4] = 2;
    sub_141a4a4b0(local_18);
    return sub_1412ec180(30, 0, 0);
}
