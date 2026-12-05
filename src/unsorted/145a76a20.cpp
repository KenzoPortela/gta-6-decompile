#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a76a20.h"
#include "unsorted/140004b40.h"
#include "unsorted/1402150f0.h"
#include "unsorted/1419bb210.h"
#include "unsorted/141d00ab0.h"
#include "unsorted/144d9dab0.h"

void class_1463970f0::vf6(struct s_1402150f0_33 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint128_t v5;
    uint8_t local_30[16];

    v1 = ((char *)((void *)this)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x8_64;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v4 = (void *)this->f0x8_64;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        v3 = VCALL(v4, 1)(v4);
    }
    *(uint32_u *)local_30 = a2->f0x0_32;
    v5 = a2->f0x4_64;
    *(uint64_u *)&local_30[4] = v_shuffle32x4(v5, v5, 1, 0, 6, 7);
    *(uint32_u *)&local_30[12] = v3;
    sub_141d00ab0(((struct s_140004ce0_1 *)(((char *)((void *)this)) - 32)), sub_1419bb3d0(*(uint32_u *)(((char *)((void *)this)) - 12), *(uint64_u *)(((char *)((void *)this)) - 8), 1), ((struct s_14045dc30_0 *)(local_30)));
    return;
}
