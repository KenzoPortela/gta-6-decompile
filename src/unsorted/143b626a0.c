#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b626a0.h"

void sub_143b626a0(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x6400000000;
        *(uint128_u *)(a2 + 8) = 0;
    }
    return;
}
