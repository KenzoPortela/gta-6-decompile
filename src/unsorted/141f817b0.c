#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f817b0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1405f1ab0.h"

void sub_141f817b0(struct s_141f817b0_0 *a1, float a2)
{
    a1->f0x12ac_32 = (uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(1.0f, a2));
    sub_1405f1ab0(a1, a1->f0x12a8_32); return;
}
