#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145896060.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/14159f6d0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/141ba5390.h"
#include "unsorted/142f90850.h"
#include "unsorted/145402560.h"

void sub_145896060(struct s_1458960b0_0 *a1)
{
    sub_145896090(a1);
    sub_145402560((void *)a1 + 0x2a10); return;
}

void sub_145896090(struct s_1458960b0_0 *a1)
{
    sub_1458960b0(a1); return;
}

void sub_1458960a0(struct s_141ba5390_0 *a1, struct s_1458960a0_1 *a2)
{
    sub_141ba5390(a1, a2->f0x0_32, a2->f0x8_64); return;
}

__regs_t sub_1458960b0(struct s_1458960b0_0 *a1)
{
    uint128_t v1;
    uint64_t v2;

    ((int32_t (*)(FD_ANYARGS))sub_14177d110)(a1, 0,   &v1);
    a1->f0x2948_8 = a1->f0x2948_8 | 0x80;
    if (a1->f0x230c_32 != 0) {
        v2 = sub_142f91c90(a1, __noarg, __noarg, __noarg);
        if ((uint8_t)v2 == 0) {
            return __regs(  v2,   v1);
        }
    }
    return __tailcall(sub_14159f760(a1, 1));
}
