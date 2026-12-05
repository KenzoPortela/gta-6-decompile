#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b5c30.h"
#include "unsorted/144d9a260.h"

void sub_1447b5c30(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(28);
    if (v1 != 0) {
        *(uint64_u *)v1 = 0xffffffffffffffff;
        *(uint128_u *)(v1 + 8) = 0;
    }
    return;
}
