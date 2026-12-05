#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f85340.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140c65040.h"
#include "unsorted/144e404f0.h"

int32_t sub_141f85340(struct s_141f85340_0 *a1, struct s_141f85340_1 *a2, uint64_t a3)
{
    uint64_t rdi;
    uint32_t v1;
    float v2;
    uint64_t local_30;

    if (a2 == NULL) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v2 = *(float_u *)(sub_140c65040(a1->f0x4_32) + 128);
        sub_144e43930(a2, &local_30);
        if (v2 * 0.5f > as_f32((uint32_t)VCALL(a2, 7)(a2, local_30, 1, 0, 0))) {
            v1 = 0;
        } else {
            v1 = ((uint64_t)&local_30 & 0xffffffffffffff00) | 1;
        }
    }
    return v1;
}
