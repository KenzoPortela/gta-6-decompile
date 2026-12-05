#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b56cb0.h"
#include "unsorted/144d9a260.h"

void sub_143b56cb0(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(72);
    if (v1 != 0) {
        *(uint8_t *)v1 = 0;
        *(v256_u *)(v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 40) = v256(0, 0, 0, 0);
    }
    return;
}
