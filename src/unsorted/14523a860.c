#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14523a860.h"

uint128_t sub_14523a860(void *a1)
{
    *(uint64_u *)(a1 + 340) = 0xfffe796000000003;
    *(uint64_u *)(a1 + 348) = 0xfffe7960fffe7960;
    return u128(0xfffe7960fffe7960, 0xfffe796000000003);
}
