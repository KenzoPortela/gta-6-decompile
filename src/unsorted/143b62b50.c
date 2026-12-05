#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b62b50.h"
#include "unsorted/144d9a260.h"

void sub_143b62b50(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(48);
    if (v1 != 0) {
        *(uint32_u *)v1 = 0;
        *(uint128_u *)(v1 + 8) = 0;
        *(uint128_u *)(v1 + 32) = 0;
    }
    return;
}
