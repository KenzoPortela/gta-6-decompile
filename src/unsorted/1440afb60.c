#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440afb60.h"
#include "unsorted/140b82a20.h"
#include "unsorted/1428049d0.h"

float sub_1440afb60(struct s_1440afb60_0 *a1, float a2)
{
    uint128_t v1;

    if (a1 == NULL || (a1->f0x164_8 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = sub_1428064f0(a1, a2 * 20.0f, 0.0f, 0, 0);
    }
    return as_f32((uint32_t)v1);
}
