#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143531e70.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1422d6620.h"

int32_t sub_143531e70(struct s_143531e70_0 *a1, uint32_t a2)
{
    int64_t v1;

    v1 = sub_1422d7950(a2);
    if ((uint8_t)v1 != 0) {
        v1 = *(uint32_u *)(sub_1422d7fa0(a2) + 8);
        a1->f0x68_f32 = (float)v1 * 0.001f;
    }
    return v1;
}
