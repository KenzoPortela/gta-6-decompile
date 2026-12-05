#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac39d0.h"
#include "unsorted/144d9a260.h"

void sub_142ac39d0(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(80);
    if (v1 != 0) {
        *(v256_u *)(v1 + 44) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return;
}
