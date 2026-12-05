#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de15c0.h"
#include "unsorted/144d9a260.h"

void sub_145de15c0(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(112);
    if (v1 != 0) {
        *(v256_u *)(v1 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 36) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 4) = v256(0, 0, 0, 0);
    }
    return;
}
