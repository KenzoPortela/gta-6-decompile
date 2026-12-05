#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144056060.h"
#include "unsorted/144d9a260.h"

void sub_144056060(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(48);
    if (v1 != 0) {
        *(v256_u *)(v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return;
}
