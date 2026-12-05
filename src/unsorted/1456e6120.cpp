#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456e6120.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140591410.h"
#include "unsorted/142300820.h"
#include "unsorted/14588de50.h"

void class_1461a9240::vf5(void *a2)
{
    struct s_1456e6120_32 *v1;
    float v2, v3;

    v1 = (struct s_1456e6120_32 *)sub_14588df00(this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v3 = as_f32((uint32_t)sub_140591f20(((struct s_1401a3360_32 *)(this))));
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
            v2 = 0.0f;
        } else {
            v2 = f32_max_x86(0.0f, f32_fma(0.001f, (float)(int64_t)(uint64_t)v1->f0x0_32, -(v3 * f32_round_trunc((float)(int64_t)(uint64_t)v1->f0x8_32 * 0.001f / v3 + 1.0f))));
        }
    }
    *(float_u *)a2 = v2;
    return;
}
