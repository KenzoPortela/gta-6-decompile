#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a75520.h"

void sub_142a75520(void *a1, void *a2)
{
    uint8_t local_18[8];

    if ((uint8_t)VCALL(a1, 9)(a1, local_18)   != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 + f32_to_i32_trunc(f32_max_x86(*(float_u *)local_18, *(float_u *)&local_18[4]));
    }
    return;
}
