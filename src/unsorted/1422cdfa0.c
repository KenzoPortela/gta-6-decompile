#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422cdfa0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/140388080.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/14147b960.h"
#include "unsorted/141f6a650.h"

int8_t sub_1422cdfa0(struct s_1422cdfa0_0 *a1)
{
    struct s_1422cdfa0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = *(ptr_u *)&g_14a02d008;
    v2 = (uint32_t)sub_14147b960(v1, a1->f0x8_32);
    a1->f0xc_32 = v2;
    if (v2 == -1) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(v1->f0x8_64 + ((uint64_t)v2 << 3) + 4);
        v3 = v4 != 0;
    }
    return v3;
}
