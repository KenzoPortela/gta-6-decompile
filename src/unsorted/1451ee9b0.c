#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ee9b0.h"
#include "unsorted/140038650.h"
#include "unsorted/145315a80.h"

void sub_1451ee9b0(struct s_1451ee9b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 1) {
        v1 = 0x43160000;
    } else {
        v2 = *(uint64_u *)(a1->f0x0_64 + 128);
        if (v2 != (uint64_t)class_1466227b0__vf16) {
            v1 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(a1, a2, class_1466227b0__vf16);
        } else {
            v1 = a1->f0x64_32;
        }
    }
    *(uint128_t *)a2 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    return;
}
