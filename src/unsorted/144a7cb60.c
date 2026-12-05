#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a7cb60.h"

void *sub_144a7cb60(void *a1)
{
    *(uint16_u *)a1 = 0xffff;
    *(uint128_u *)(a1 + 8) = 0;
    return a1;
}
