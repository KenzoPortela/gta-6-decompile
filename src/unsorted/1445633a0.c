#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445633a0.h"
#include "unsorted/140180f00.h"

void sub_1445633a0(struct s_1445633a0_0 *a1, struct s_1445633a0_1 *a2)
{
    uint128_t xmm0;
    struct s_1445633a0_32 *v1, *v2;

    v1 = (struct s_1445633a0_32 *)a1->f0xd0_64;
    for (; (uint64_t)a1 + 184 != (uint64_t)v1; v1 = v1->f0x18_64) {
        if (v1->f0x30_64 == (uint64_t)a2) {
            v2 = (struct s_1445633a0_32 *)v1->f0x18_64;
            *(ptr_u *)(v1->f0x10_64 + 24) = v2;
            v2->f0x10_64 = v1->f0x10_64;
            *(uint128_u *)&v1->f0x10_64 = v_eq32x4(xmm0, xmm0);
            v1->f0x28_32 = 2;
            v1->f0x30_64 = 0;
            a2->f0x20_8 = 0;
            break;
        }
    }
    return;
}
