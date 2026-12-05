#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa2100.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/141691570.h"
#include "unsorted/14380e140.h"

__regs_t sub_144aa2100(struct s_144aa2100_0 *a1, uint128_t a2)
{
    uint128_t xmm0;
    struct s_144aa2100_32 *v1;
    uint64_t v2;
    uint8_t local_28[16];

    v1 = (struct s_144aa2100_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != NULL) {
        v1 = (struct s_144aa2100_32 *)((uint64_t (*)(FD_ANYARGS))sub_140d35050)(local_28,   &xmm0);
        if (v1 != NULL) {
            v1 = (struct s_144aa2100_32 *)sub_1416934b0(v1->f0x9c_32);
            if (v1 != NULL) {
                return __tailcall(sub_14380e140(v1, a2));
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
