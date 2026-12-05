#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c7c120.h"

float sub_143c7c120(struct s_143c7c120_0 *a1, float a2)
{
    float v1;
    uint32_t v2;

    if (0.5f > a2) {
        return 0.5f;
    }
    if (!(0.8f > a2)) {
        if (!(1.9f > a2)) {
            v1 = a1->f0x1ad8_f32;
            if (!(4.0f > a2)) {
                v2 = as_u32(v1 + 2.0f);
            } else {
                v2 = as_u32(v1 + 1.0f);
            }
        } else {
            v2 = as_u32(a1->f0x1ad8_f32 + 0.5f);
        }
    } else {
        v2 = as_u32(a1->f0x1ad8_f32 + 0.25f);
    }
    a1->f0x1ad8_32 = v2;
    return as_f32(v2);
}
