#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bf4b20.h"
#include "unsorted/140adf130.h"

void sub_142bf4b20(void *a1)
{
    uint8_t local_98[136];

    *(uint8_t *)&local_98[106] = 1;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0xffffffff00000000;
    *(uint128_t *)&local_98[32] = 0;
    *(uint64_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[56] = 0x3f80000000000000;
    *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
    *(uint128_t *)&local_98[64] = 0;
    *(uint64_u *)&local_98[80] = 0;
    *(uint64_u *)&local_98[88] = 0x3f80000000000000;
    *(uint64_u *)&local_98[128] = 0xbf800000;
    *(uint64_u *)&local_98[112] = 0xbf80000000000000;
    *(uint64_u *)&local_98[120] = 0x3e80000000000000;
    *(uint64_u *)&local_98[96] = 8;
    *(uint16_u *)&local_98[104] = 1;
    sub_140adf130(*(uint64_u *)a1, local_98);
    return;
}
