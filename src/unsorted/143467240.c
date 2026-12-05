#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143467240.h"
#include "unsorted/144d9a260.h"

void sub_143467240(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(128);
    if (v1 != 0) {
        *(uint128_u *)(v1 + 28) = 0;
        *(uint128_u *)(v1 + 16) = 0;
    }
    return;
}
