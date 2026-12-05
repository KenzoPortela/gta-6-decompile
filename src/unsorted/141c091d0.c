#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c091d0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/1458f0df0.h"

float sub_141c091d0(struct s_141c091d0_0 *a1, void *a2)
{
    float v1, v2;

    v1 = a1->f0xa0_f32 - *(float_u *)a2;
    a1->f0xa0_f32 = v1;
    if (0.0f >= v1) {
        sub_1458f0df0(a1);
    }
    v2 = a1->f0xac_f32 - *(float_u *)a2;
    a1->f0xac_f32 = v2;
    if (0.0f >= v2) {
        a1->f0xac_32 = 0;
        a1->f0x100_8 = a1->f0x100_8 & 0xef;
    }
    return v2;
}
