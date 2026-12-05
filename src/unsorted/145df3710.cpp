#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df3710.h"
#include "unsorted/140ed4c80.h"
#include "unsorted/145791040.h"

void class_1465c0a50::sub_145df3710(void *a2)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4;
    uint128_t v7, v8;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v1)) + v3) == (uint64_t)a2) goto L_b4;
            v3 = v3 + 8;
            if ((uint64_t)v2 << 3 == v3) break;
        }
    }
    if (v2 != this->f0x8_32) {
        v4 = v2;
    } else {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 8)), (v2 > 1 ? v2 >> 1 : 1) + v2);
        v4 = this->f0xc_32;
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = (uint32_t)v4 + 1;
    *(ptr_u *)(((char *)(v1)) + (v4 << 3)) = a2;
L_b4:
    v5 = ((char *)((void *)this)) + 352;
    v6 = ((char *)((void *)this)) + 368;
    v7 = v_shuffle32x4(*(uint128_t *)v5, 0x3f800000, -1, 4, -1, 3);
    v8 = v_shuffle32x4(*(uint128_t *)v6, 0x3f800000, -1, -1, 4, 3);
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0;
    *(uint128_t *)v5 = v7;
    *(uint128_t *)v6 = v8;
    this->f0x1b0_8 = this->f0x1b0_8 | 1;
    return;
}
