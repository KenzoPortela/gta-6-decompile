#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142111000.h"
#include "unsorted/140014c60.h"
#include "unsorted/140062fc0.h"
#include "unsorted/14016cf40.h"
#include "unsorted/144ea3070.h"

__regs_t sub_142111000(struct s_144ea4420_0 *a1, struct s_1400630e0_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t v2;
    uint64_t local_10;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_144ea3f20)(a1, a3, a5, &local_10,   &v2);
    if ((uint8_t)v1 != 0) {
        return __tailcall(sub_1400630e0(a2, local_10));
    }
    return __regs(  v1,   v2);
}
