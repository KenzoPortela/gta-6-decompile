#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144781e20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/1426be430.h"
#include "unsorted/144da6210.h"
#include "unsorted/144ede720.h"

__regs_t sub_144781e20(struct s_144ede720_0 *a1, struct s_1426be430_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_c;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_144da6210)(a1, a3, a5, &local_c,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    return __tailcall(sub_1426be430(a2, local_c));
}
