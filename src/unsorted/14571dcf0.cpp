#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571dcf0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140283d30.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"

int8_t class_1461ac3e0::sub_14571dcf0(void *a2, uint8_t a3)
{
    uint8_t v1;
    struct s_1405960e0_1 *v2;
    struct s_140ead860_0 *v3;
    uint64_t v4;
    uint128_t local_18;

    if ((this->f0x28_32 & 0x8c) != 8) {
        v1 = 0;
    } else {
        v2 = (struct s_1405960e0_1 *)this->f0x30_64;
        v3 = ((struct class_14663e450 *)(*(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24)));
        local_18 = 0;
        v4 = sub_140ead860(v3, v2, 0, a2, __unset(stack_28), __unset(stack_30));
        v1 = (uint8_t)v4 | a3;
    }
    return v1;
}
