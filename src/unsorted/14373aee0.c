#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373aee0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142cfd500.h"
#include "unsorted/144f01370.h"

int32_t class_1463561a0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2;
    uint128_t local_18;

    v1 = sub_144f01370(a2, 0, 1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        local_18 = *(uint128_u *)(v1 + 4808);
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_142cfd500)(&local_18);
    }
    return v2;
}
