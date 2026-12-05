#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144781ea0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/14025f620.h"
#include "unsorted/141226960.h"
#include "unsorted/144e622b0.h"

__regs_t sub_144781ea0(struct s_144e62380_0 *a1, struct s_14122d3b0_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_9;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    return __tailcall(sub_14122d3b0(a2, local_9));
}
