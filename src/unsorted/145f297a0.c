#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f297a0.h"
#include "unsorted/1400525e0.h"

float sub_145f297a0(struct s_145f297a0_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = a1->f0x78_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v2 = as_u32(f32_max_x86(as_f32(v2), *(float_u *)((void *)a1 + v3 + 32)));
            v3 = v3 + 12;
            if ((uint64_t)(((int64_t)v1 << 2) + ((int64_t)v1 << 3)) == v3) {
                return as_f32(v2);
            }
        }
    }
    return 0.0f;
}
