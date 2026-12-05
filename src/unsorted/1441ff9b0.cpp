#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441ff9b0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402a6750.h"

void *class_1465c2cf0::vf1(void *a2)
{
    void *v1, *v4, *v8, *v9;
    uint32_t v2, v3;
    uint64_t v5;
    float v6;
    struct s_1441ff9b0_32 *v7;
    uint32_t local_4c;

    if (this->f0x30_8 != 0) {
        v1 = ((char *)((void *)this)) + 24;
    } else {
        v1 = (void *)this->f0x8_64;
    }
    v2 = *(uint32_u *)v1;
    v3 = this->f0x24_32;
    if (v3 == 0) {
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = (void *)this->f0x28_64;
    v5 = 0;
    v6 = as_f32(v2);
    for (;;) {
        v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v4)) + v5)));
        v8 = *(ptr_u *)(*(uint64_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3)) + 8);
        if ((uint8_t)VCALL(v8, 12)(v8)   != 0) {
            v9 = *(ptr_u *)*(uint64_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3));
            VCALL(v9, 4)(v9, &local_4c);
            v6 = v6 * as_f32(local_4c);
        }
        v5 = v5 + 8;
        if ((uint64_t)v3 << 3 == v5) {
            v2 = as_u32(v6);
            break;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
