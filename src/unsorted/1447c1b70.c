#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447c1b70.h"
#include "unsorted/1417f05f0.h"

uint128_t sub_1447c1b70(struct s_1447c1b70_0 *a1)
{
    int32_t v1;
    uint128_t v2;
    uint64_t v3;

    v1 = a1->f0x78_32;
    if (v1 != 0) {
        v2 = 0xff7fffff;
        v3 = 0;
        for (;;) {
            v2 = insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), *(float_u *)((void *)a1 + v3 + 28))), 0, 32);
            v3 = v3 + 12;
            if ((uint64_t)(((int64_t)v1 << 2) + ((int64_t)v1 << 3)) == v3) {
                return ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == -3.4028235e38f), 0, 32) & v2;
            }
        }
    }
    v2 = 0xff7fffff;
    return ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == -3.4028235e38f), 0, 32) & v2;
}
