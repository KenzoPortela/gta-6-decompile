#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb09c0.h"
#include "unsorted/141535290.h"
#include "unsorted/144d9a260.h"

void sub_142bb09c0(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(120);
    if (v1 != 0) {
        *(uint32_u *)v1 = 0;
        *(uint128_u *)(v1 + 8) = 0;
        sub_141535290(v1 + 24);
        *(uint128_u *)(v1 + 104) = 0;
    }
    return;
}
