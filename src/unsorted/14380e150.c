#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14380e150.h"
#include "unsorted/1410882f0.h"
#include "unsorted/141088340.h"

float sub_14380e150(struct s_14380e150_0 *a1, void *a2, void *a3)
{
    struct s_14380e150_32 *v1;
    float v2;
    uint128_t v3;

    if (a1 != NULL) {
        v1 = (struct s_14380e150_32 *)a1->f0x90_64;
        v2 = v1->f0x28_f32 * a1->f0xa8_f32;
        *(float_u *)a2 = v2 * (float)as_f64((uint64_t)sub_141088340(v1->f0xc_32, 3));
        v3 = sub_1410882f0(v1->f0xc_32, v1->f0x28_32, a1->f0xa4_32);
    } else {
        *(uint32_u *)a2 = 0;
        v3 = 0;
    }
    *(uint32_u *)a3 = v3;
    return as_f32((uint32_t)v3);
}
