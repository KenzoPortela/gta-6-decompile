#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142300fe0.h"
#include "unsorted/140435530.h"
#include "unsorted/14047e480.h"
#include "unsorted/140591410.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/142300f40.h"

void class_1461a9110::vf6(void *a2)
{
    uint128_t v1;
    int32_t v2;

    v1 = sub_140591f20(((struct s_1401a3360_32 *)(this)));
    v2 = f32_to_i32_trunc((as_f32((uint32_t)v1) - *(float_u *)a2) * 1000.0f);
    this->sub_142301020(this->f0x10_32, (uint32_t)(~(v2 >> 31) & v2)); return;
}

void class_1461a9110::sub_142301020(uint32_t a2, uint32_t a3)
{
    struct s_1422fd7b0_0 *v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_24;

    sub_14047e790(((struct s_141b714b0_0 *)(*(uint64_u *)&g_149e24db8)), &local_24, this->f0x14_32);
    v1 = ((struct s_1422fd7b0_0 *)(*(ptr_u *)&g_1478aef20));
    v2 = this->f0x19_8;
    v3 = local_24;
    if (a2 == 0) {
        sub_1422fd790(v1, a3, v3, v2); return;
    }
    sub_142301080(v1, a3, v3, v2); return;
}

void sub_142301080(struct s_1422fd7b0_0 *a1, int32_t a2, uint32_t a3, uint8_t a4)
{
    sub_1422fd7b0(a1, (uint32_t)a2, a3, a4, 1);
    return;
}
