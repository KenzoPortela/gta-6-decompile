#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d6780.h"
#include "unsorted/140001000.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140e28840.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/142f81280.h"
#include "unsorted/142f828a0.h"

__regs_t class_1463b4f30::vf128(uint32_t a2, uint32_t a3)
{
    uint128_t xmm0;
    struct s_140e34740_0 *v1;
    uint64_t v2;

    if ((this->f0x10_8 & 1) == 0) {
        v1 = (struct s_140e34740_0 *)this->f0x28_64;
    } else {
        v1 = (struct s_140e34740_0 *)((uint64_t (*)(FD_ANYARGS))sub_14134d000)(this,   &xmm0);
    }
    if (v1 != NULL) {
        v1 = (struct s_140e34740_0 *)sub_140e34740(v1, 1);
        if (v1 != NULL) {
            v2 = ((uint64_t)(sub_141778f20(*(uint64_u *)(((char *)((void *)v1)) + 344), *(uint32_u *)(((char *)((void *)v1)) + 932))));
            if (v2 == this->f0x2238_64) {
                sub_142f85410(((struct s_1404f4ef0_43 *)(v1)), a2);
                return __tailcall(sub_142f81280(((struct s_1404f4ef0_43 *)(v1)), a3, -1.0f));
            }
            v1 = (struct s_140e34740_0 *)v2;
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
