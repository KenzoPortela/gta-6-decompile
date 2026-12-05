#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142111410.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/1405731a0.h"
#include "unsorted/144dc9ca0.h"

__regs_t sub_142111410(struct s_144dc9cb0_0 *a1, struct s_140573450_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_c;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &v2);
    if ((uint8_t)v1 != 0) {
        return __tailcall(sub_140573450(a2, local_c));
    }
    return __regs(  v1,   v2);
}
