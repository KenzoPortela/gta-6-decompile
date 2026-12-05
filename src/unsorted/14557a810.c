#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557a810.h"
#include "unsorted/140001000.h"
#include "unsorted/140007f90.h"
#include "unsorted/1400400b0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/1455bf7f0.h"

float sub_14557a810(struct class_14646e7e0 *a1, struct s_144f412b0_0 *a2)
{
    uint64_t v1;
    struct s_14557a810_32 *v2;
    uint8_t local_28[32];

    *(uint64_u *)local_28 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_28[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_28[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_28[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a2, local_28);
    v1 = (uint64_t)a1->vt->vf27;
    if (v1 != (uint64_t)class_14646e990__vf27) {
        v2 = (struct s_14557a810_32 *)((fn_t)v1)(a1, local_28);
    } else {
        v2 = (void *)a1 + 352;
    }
    return (*(float_u *)&local_28[24] - *(float_u *)&local_28[8]) * f32_fma(0.5f, v2->f0x1c_f32, 0.5f);
}
