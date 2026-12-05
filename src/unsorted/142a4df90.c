#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a4df90.h"
#include "unsorted/144d9a260.h"

void sub_142a4df90(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(100);
    if (v1 != 0) {
        *(uint32_u *)v1 = 0;
        *(v256_u *)(v1 + 52) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 20) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 68) = v256(0, 0, 0, 0);
    }
    return;
}
