#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141491910.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451ac800.h"

int32_t class_1464ff7d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141491910_32 *v1;

    v1 = (struct s_141491910_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return ((int32_t)(((int32_t (*)(FD_ANYARGS))sub_141491950)(this->f0x14_32, v1->f0x9c_32)));
}

void sub_141491950(uint32_t a1, uint32_t a2)
{
    uint128_t local_18;

    local_18 = 0;
    sub_1451ac800(a1, a2, 0x1ffff, &local_18);
    return;
}
