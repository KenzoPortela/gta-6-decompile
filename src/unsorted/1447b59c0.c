#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b59c0.h"
#include "unsorted/144d9a260.h"

void sub_1447b59c0(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(64);
    if (v1 != 0) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(uint128_u *)(v1 + 40) = 0;
    }
    return;
}
