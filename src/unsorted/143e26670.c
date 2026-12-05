#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e26670.h"
#include "unsorted/144d9a260.h"

void sub_143e26670(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(32);
    if (v1 != 0) {
        *(uint32_u *)v1 = 0;
        *(uint128_u *)(v1 + 8) = 0;
    }
    return;
}
