#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431cc3d0.h"
#include "unsorted/144ee6e90.h"

void sub_1431cc3d0(uint16_t a1, float a2)
{
    uint64_t v1;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        *(float_u *)(sub_144ee7160((uint16_t)v1) + 220) = f32_max_x86(1.0f, a2);
    }
    return;
}
