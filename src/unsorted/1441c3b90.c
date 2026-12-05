#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441c3b90.h"
#include "unsorted/144d9a260.h"

void sub_1441c3b90(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(72);
    if (v1 != 0) {
        *(v256_u *)(v1 + 20) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(uint128_u *)(v1 + 56) = 0;
    }
    return;
}
