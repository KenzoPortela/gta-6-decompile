#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457daf40.h"
#include "unsorted/1401f16c0.h"

float sub_1457daf40(struct s_1457daf40_0 *a1, float a2)
{
    float v1, v2, v3;

    v1 = a1->f0x354_f32;
    if (v1 > 0.0f) {
        v2 = v1;
    } else {
        if (!(a2 > 0.0f)) {
            return v1;
        }
        v2 = as_f32(a1->f0xd8_32);
    }
    v3 = v2 + a2;
    a1->f0x354_f32 = v3;
    return v3;
}
