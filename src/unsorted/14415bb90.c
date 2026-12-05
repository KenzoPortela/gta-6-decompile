#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415bb90.h"
#include "unsorted/144d9a260.h"

void sub_14415bb90(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(80);
    if (v1 != 0) {
        *(v256_u *)(v1 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return;
}
