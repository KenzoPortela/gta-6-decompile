#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b202d0.h"
#include "unsorted/140077680.h"
#include "unsorted/14026bca0.h"
#include "unsorted/141d57d20.h"
#include "unsorted/142f90850.h"
#include "unsorted/14527f5c0.h"

int32_t sub_145b202d0(struct s_145b202d0_0 *a1, struct s_145b202d0_1 *a2, struct s_141d57d20_1 *a3, void *a4)
{
    uint64_t rdi;
    uint32_t v1;
    uint128_t local_28;

    if (a1->f0x88_f32 >= 0.0f) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14527f5c0(a4, 1, 0, 1) != 0) {
            return v1;
        }
    }
    sub_141d57d20(&local_28, a3, 1);
    v1 = ((uint64_t)&local_28 & 0xffffffffffffff00) | 1;
    if ((v_fcmp_uge32x4(0, local_28) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v1;
    }
    if (a2 == NULL || (a2->f0x28_8 & 1) == 0) {
        v1 = 0;
    }
    return v1;
}
