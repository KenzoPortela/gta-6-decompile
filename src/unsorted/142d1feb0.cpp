#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d1feb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/141027f30.h"
#include "unsorted/1415054d0.h"

void class_14636b720::vf8(struct s_1400ff690_0 *a2)
{
    struct s_142d1feb0_32 *v1;
    uint32_t v2;
    void *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_142d1feb0_32 *)sub_141505900(((void *)(this->f0x8_64)));
    v2 = v1->f0x50_32;
    v3 = ((char *)((void *)v1)) + 48;
    if (v2 == 0) {
        local_28 = *(uint128_t *)v3;
        sub_14096b6e0(a2, ((struct s_1400016d0_33 *)(this->f0x20_64)), &local_28, 0);
    } else {
        local_38 = *(uint128_t *)v3;
        sub_141029040(a2, ((struct s_1400016d0_33 *)(this->f0x20_64)), v2, &local_38);
    }
    return;
}
