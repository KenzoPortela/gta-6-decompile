#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424584f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140dccb30.h"

float class_1461da040__vf20(void)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = (void *)sub_140dcd1d0(*(uint64_u *)&g_14ab73228, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 43)(v1);
        v2 = as_u32((float)as_f64((uint64_t)v3));
    }
    return as_f32(v2);
}
