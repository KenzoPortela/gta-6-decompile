#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145317f20.h"
#include "unsorted/140047ce0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/1414af520.h"

uint128_t sub_145317f20(struct s_1405d57c0_0 *a1, float a2, float a3)
{
    if (0.001f > a2 && a3 >= 0.001f) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1414afa90)(a1);
    }
    if (!(a2 >= 0.001f) || !(0.001f > a3)) {
        return 0x3a83126f;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1405d57c0)(a1);
}
