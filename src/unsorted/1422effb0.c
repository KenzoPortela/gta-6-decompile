#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422effb0.h"
#include "unsorted/144d9a260.h"

void sub_1422effb0(void)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16,   &v2);
    if (v1 != 0) {
        *(uint128_u *)v1 = v_eq32x4(v2, v2);
    }
    return;
}
