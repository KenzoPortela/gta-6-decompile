#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d40d80.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/141a4a4b0.h"

void sub_145d40d80(void)
{
    uint8_t local_18[16];

    *(uint128_t *)local_18 = 0;
    sub_1418d8b20(local_18, 1);
    *(uint32_u *)*(uint64_u *)&local_18[8] = 0x6dc0de46;
    *(uint32_u *)&local_18[4] = 1;
    sub_141a4a4b0(local_18);
    return;
}
