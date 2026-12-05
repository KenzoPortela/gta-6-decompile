#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f71f0.h"
#include "unsorted/1400554e0.h"

float sub_1453f71f0(struct s_1453f71f0_0 *a1, struct s_1453f71f0_1 *a2)
{
    void *v1;
    uint8_t v2;
    float v3, v4;

    if (a2->f0x4_8 != 0) {
        v1 = (void *)&g_146b4d748;
        v2 = f32_to_i32_trunc(*(float_u *)&g_146b4d744 * 255.0f);
    } else {
        v1 = (void *)&g_146b4d74c;
        v2 = 0;
    }
    v3 = *(float_u *)v1;
    a1->f0x3e_8 = v2;
    v4 = v3 * 255.0f;
    a1->f0x3f_8 = f32_to_i32_trunc(v4);
    a1->f0x34_32 = a2->f0x0_32;
    return v4;
}
