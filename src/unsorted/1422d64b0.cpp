#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d64b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140008d40.h"
#include "unsorted/14042cc40.h"
#include "unsorted/14047eb00.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

void class_14619ce68::sub_1422d64b0(struct s_140008d40_0 *a2, struct s_140005030_32 *a3, float a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    uint8_t local_58[29];

    v1 = a5;
    v2 = ((char *)((void *)this)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    *(uint32_u *)local_58 = a3->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_58[4] = a3->f0x4_32;
    *(uint128_u *)&local_58[8] = *(uint128_u *)(((char *)((void *)a3)) + 8);
    *(float_u *)&local_58[24] = a4;
    *(uint8_t *)&local_58[28] = v1;
    sub_1422d6560(((struct s_1422d6560_0 *)(((char *)((void *)this)) + 3888)), ((struct s_1422d6560_1 *)(local_58)), a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
}

void sub_1422d6560(struct s_1422d6560_0 *a1, struct s_1422d6560_1 *a2, struct s_1422d6560_2 *a3)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_8 = a2->f0x1c_8;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 32)), a3);
    a1->f0x30_32 = a3->f0x10_32;
    return;
}
