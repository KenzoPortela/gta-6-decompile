#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14478b3d0.h"
#include "unsorted/14478b4a0.h"
#include "unsorted/144d9a260.h"

void sub_14478b3d0(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(72);
    if (v1 != 0) {
        *(uint128_u *)v1 = 0;
        sub_14478b4a0(v1 + 16);
    }
    return;
}
