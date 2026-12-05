#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141289220.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140962100.h"
#include "unsorted/144454be0.h"

uint128_t class_1466227b0::vf12(void *a2)
{
    uint64_t r8;
    uint128_t v1;
    uint128_t local_18;

    local_18 = v_fmax_x86_32x4(*(uint128_t *)a2, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
    v1 = sub_140962100(((struct s_140007c20_0 *)(this)), &local_18);
    if (this->f0x20_64 != 0) {
        return (__tailcall_value(uint128_t, (this->sub_144454e10(__noarg, r8))));
    }
    return v1;
}
