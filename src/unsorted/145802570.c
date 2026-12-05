#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145802570.h"
#include "unsorted/140047ce0.h"

float sub_145802570(struct s_145802570_0 *a1, float a2, float a3)
{
    float v1;

    a1->f0x78_32 = as_u32(a2);
    a1->f0x7c_32 = as_u32(a3);
    v1 = a1->f0x74_f32;
    if (v1 == 0.0f) {
        a1->f0x74_f32 = a2;
    }
    return v1;
}
