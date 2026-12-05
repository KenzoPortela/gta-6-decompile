#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456ad760.h"

void *sub_1456ad760(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    float v2, v5;
    struct s_1456ad760_32 *v4;

    if (a1 != 0) {
        v1 = 0;
        v2 = 1.1754944e-38f;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a2 + v1);
            v5 = *(float_u *)(v4->f0xe0_64 + 12);
            v3 = !(v2 >= v5) ? (uint64_t)v4 : v3;
            v1 = v1 + 8;
            if ((uint64_t)a1 << 3 == v1) {
                return (void *)v3;
            }
            v2 = f32_max_x86(v2, v5);
        }
    }
    return NULL;
}
