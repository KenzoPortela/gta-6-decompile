#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a4cef0.h"

uint128_t sub_142a4cef0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3e800000000;
        *(uint64_u *)(a2 + 8) = 0;
        a1 = 0x3e800000000;
    }
    return a1;
}
