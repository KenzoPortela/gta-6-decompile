#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143789890.h"
#include "unsorted/144e9e800.h"

float sub_143789890(struct s_143789890_0 *a1)
{
    float v1;

    if (a1->f0x0_f32 > a1->f0x4_f32) {
        sub_144e9ec20(a1, (void *)a1 + 4);
    }
    if (a1->f0x10_f32 > a1->f0x14_f32) {
        sub_144e9ec20((void *)a1 + 16, (void *)a1 + 20);
    }
    v1 = a1->f0x28_f32;
    if (v1 > a1->f0x2c_f32) {
        return sub_144e9ec20((void *)a1 + 40, (void *)a1 + 44);
    }
    return v1;
}
