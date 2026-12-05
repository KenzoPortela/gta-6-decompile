#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b62660.h"
#include "unsorted/144d9a260.h"

void sub_143b62660(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(24);
    if (v1 != 0) {
        *(uint64_u *)v1 = 0x6400000000;
        *(uint128_u *)(v1 + 8) = 0;
    }
    return;
}
