#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2bd30.h"
#include "unsorted/1400947e0.h"
#include "unsorted/1412d0070.h"
#include "unsorted/144f25d40.h"

void class_14639e440::vf3(uint64_t a2)
{
    uint128_t v1;
    uint64_t local_10;

    local_10 = a2;
    if ((uint32_t)(a2 >> 32) != 1) {
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(&local_10,   &v1);
        this->f0x18_32 = v1;
    } else {
        this->f0x14_32 = (uint32_t)sub_144f260b0(((struct s_1400947e0_0 *)(&local_10)));
    }
    return;
}
