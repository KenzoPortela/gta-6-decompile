#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a476c0.h"
#include "unsorted/140d11850.h"
#include "unsorted/1451ab600.h"
#include "unsorted/1453c60b0.h"

void class_1466ca950::vf45(struct s_144a476c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    v1 = a2->f0xd0_32;
    if ((v1 & 0x7ff) == 391) {
        a2->f0x14d_64 = this->f0x56d_64;
        *(uint128_t *)(((char *)((void *)a2)) + 320) = *(uint128_t *)(((char *)((void *)this)) + 1376);
        v2 = 344;
        v3 = 368;
    } else {
        if ((int32_t)(v1 << 21) >> 21 != 387) {
            return;
        }
        v4 = ((char *)((void *)this)) + 1376;
        v5 = ((char *)((void *)a2)) + 352;
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v4)), ((struct s_1401013c0_1 *)(v5)), 1.1920929e-7f) != 0) {
            return;
        }
        a2->f0x16d_64 = this->f0x56d_64;
        *(uint128_t *)v5 = *(uint128_t *)v4;
        v2 = 376;
        v3 = 400;
    }
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + v2)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 1400)));
    *(uint64_u *)(((char *)((void *)a2)) + v3) = this->f0x590_64;
    return;
}
