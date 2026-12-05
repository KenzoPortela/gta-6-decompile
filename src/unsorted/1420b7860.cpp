#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b7860.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141b44480.h"

float class_1465c25b0::vf1()
{
    void *v1, *v4, *v7, *v8;
    uint32_t v2, v3;
    uint64_t v5;
    struct s_1420b7860_32 *v6;
    uint128_t v9;

    if (this->f0x30_8 != 0) {
        v1 = ((char *)((void *)this)) + 24;
    } else {
        v1 = (void *)this->f0x8_64;
    }
    v2 = *(uint32_u *)v1;
    v3 = this->f0x24_32;
    if (v3 == 0) {
        return as_f32(v2);
    }
    v4 = (void *)this->f0x28_64;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v4)) + v5)));
        v7 = *(ptr_u *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 8);
        if ((uint8_t)VCALL(v7, 12)(v7)   != 0) {
            v8 = *(ptr_u *)*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3));
            v9 = VCALL(v8, 4)(v8);
            v2 = as_u32(as_f32((uint32_t)v9) * as_f32(v2));
        }
        v5 = v5 + 8;
        if ((uint64_t)v3 << 3 == v5) break;
    }
    return as_f32(v2);
}
