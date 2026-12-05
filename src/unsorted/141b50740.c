#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b50740.h"
#include "unsorted/141b507a0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144fd1ab0.h"

void sub_141b50740(void)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_48[32];
    uint8_t local_28[32];

    sub_144dd57c0(local_28, 0, sub_144fd1ad0, 0, 0);
    *(ptr_u *)&local_28[24] = (void *)sub_144fd1ab0;
    v1 = *(uint128_u *)local_28;
    v2 = *(uint64_u *)&local_28[24];
    *(uint64_u *)&local_48[16] = *(uint64_u *)&local_28[16];
    *(uint64_u *)&local_48[24] = v2;
    *(uint128_u *)local_48 = v1;
    sub_141b507a0(local_48);
    return;
}
