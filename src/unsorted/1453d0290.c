#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453d0290.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1407b5af0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/1453d0340.h"

void sub_1453d0290(struct s_1453d0290_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    float v1;
    uint128_t v2;
    struct s_1453d0290_32 *v3;
    uint64_t v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = as_f32(a5);
    local_48 = *(uint128_t *)a2;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_48, 0,   &v2);
    if (v1 >= as_f32((uint32_t)v2)) {
        local_58 = *(uint128_t *)a3;
        local_68 = *(uint128_t *)a2;
        sub_1407b5af0(a1, &local_68, &local_58, a4);
    } else {
        sub_1453d0340(a1);
        v3 = *(ptr_u *)&g_14a9b33c0;
        v4 = a4 & v3->f0x10_64;
        if (v4 >= v3->f0x18_32) {
            v4 = 0;
        }
        a1->f0x28_32 = *(uint32_u *)(v3->f0x20_64 + v3->f0x1c_32 * v4 + 64);
    }
    return;
}
