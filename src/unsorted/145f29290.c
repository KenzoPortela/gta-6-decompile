#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f29290.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144ff1140.h"

__regs_t sub_145f29290(struct s_144ea42c0_0 *a1, struct s_145f29290_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_145f29290_32 *v1, *v3;
    uint128_t v2;
    uint64_t local_18;

    v1 = (struct s_145f29290_32 *)((int8_t (*)(FD_ANYARGS))sub_144ea3f10)(a1, a3, a5, &local_18,   &v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return __regs(  (uint64_t)v1,   v2);
    }
    v3 = (struct s_145f29290_32 *)local_18;
    v1 = (struct s_145f29290_32 *)a2->f0x60_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144ea36f0)(v1,   &v2,   &v1);
        a2->f0x60_64 = 0;
    }
    if (v3 != NULL) {
        v1 = (struct s_145f29290_32 *)v3->f0x6e8_64;
        if (*(uint32_u *)((void *)v1 + 52) == 0) {
            a2->f0x60_64 = (uint64_t)v3;
            return __tailcall(sub_144ff22e0(v3));
        }
    }
    return __regs(  (uint64_t)v1,   v2);
}
