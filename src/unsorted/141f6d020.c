#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6d020.h"
#include "unsorted/140063c30.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/145384ee0.h"

float sub_141f6d020(void)
{
    float v1;
    uint128_t v2, v5, v7;
    void *v3;
    uint32_t v4, v6;

    v1 = *(float_u *)&g_14ab46408;
    if (v1 >= 0.0f) {
        *(float_u *)&g_14ab46208 = v1;
        v2 = (uint128_t)as_u32(v1);
    } else {
        v3 = *(ptr_u *)&g_14ab45eb8;
        v4 = *(uint32_u *)(*(uint64_u *)(v3 + (uint64_t)*(uint32_u *)&g_14ab46190 * 56 + 40) + 28);
        v5 = *(uint32_u *)(*(uint64_u *)(v3 + (uint64_t)*(uint32_u *)&g_14ab46194 * 56 + 40) + 28);
        v6 = *(uint32_u *)&g_14ab461b0;
        if (v6 != -1) {
            v7 = *(uint32_u *)(*(uint64_u *)(v3 + (uint64_t)v6 * 56 + 40) + 28);
        } else {
            v7 = 0xbf800000;
        }
        v2 = sub_145384ee0(&g_14ab46208, v4, v5, v7, 1);
    }
    return as_f32((uint32_t)v2);
}
