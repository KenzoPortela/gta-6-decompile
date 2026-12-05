#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b7900.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140300760.h"

void *class_1465c24b0::vf1(void *a2)
{
    void *v1, *v4, *v7, *v8;
    uint128_t v2;
    uint32_t v3;
    uint64_t v5;
    struct s_1420b7900_32 *v6;
    uint128_t local_58;

    if (this->f0x40_8 != 0) {
        v1 = ((char *)((void *)this)) + 32;
    } else {
        v1 = (void *)this->f0x10_64;
    }
    *(uint128_t *)a2 = *(uint128_t *)v1;
    v2 = *(uint128_t *)a2;
    v3 = this->f0x34_32;
    if (v3 == 0) {
        *(uint128_t *)a2 = v2;
        return a2;
    }
    v4 = (void *)this->f0x38_64;
    v5 = 0;
    do {
        v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v4)) + v5)));
        v7 = *(ptr_u *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 8);
        if ((uint8_t)VCALL(v7, 12)(v7)   != 0) {
            v8 = *(ptr_u *)*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3));
            VCALL(v8, 4)(v8, &local_58);
            v2 = v_fmul32x4(v2, local_58);
        }
        v5 = v5 + 8;
    } while ((uint64_t)v3 << 3 != v5);
    *(uint128_t *)a2 = v2;
    return a2;
}
