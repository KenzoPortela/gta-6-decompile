#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420abc10.h"
#include "unsorted/144d9a260.h"

void sub_1420abc10(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(144);
    if (v1 != 0) {
        *(v256_u *)(v1 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return;
}
