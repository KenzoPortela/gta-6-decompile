#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144789740.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/1401d7270.h"
#include "unsorted/14039d290.h"
#include "unsorted/144dc9ca0.h"

__regs_t sub_144789740(struct s_144dc9cb0_0 *a1, struct class_14668b7a0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_c;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    return __tailcall(((struct class_14668b7a0 *)(a2))->vf23(local_c));
}
