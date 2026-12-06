#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d40b90.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1412ec180.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/141a4a4b0.h"

uint64_t sub_145d40b90(void)
{
    struct s_145d40b90_32 *v1;
    uint8_t local_18[16];

    *(uint128_t *)local_18 = 0;
    sub_1418d8b20(local_18, 3);
    v1 = *(ptr_u *)&local_18[8];
    v1->f0x0_64 = 0xbf22148a010ca09b;
    v1->f0x8_32 = 0x74a07d9e;
    *(uint32_u *)&local_18[4] = 3;
    sub_141a4a4b0(local_18);
    return sub_1412ec180(30, 0, 0);
}
