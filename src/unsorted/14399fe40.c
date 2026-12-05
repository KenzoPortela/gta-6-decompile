#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399fe40.h"
#include "unsorted/140001000.h"
#include "unsorted/1401037d0.h"
#include "unsorted/14124c720.h"
#include "unsorted/143efb540.h"
#include "unsorted/145925d40.h"

int8_t sub_14399fe40(struct s_14399fe40_0 *a1, uint8_t a2)
{
    uint8_t v1;

    if (a2 != 0 && a1->f0x9c_8 == 0 && a1->f0x9d_8 == 0) {
        a1->f0xa4_32 = 0;
        a1->f0x90_32 = 0;
    }
    v1 = *(uint8_t *)&g_149098388 & a2;
    a1->f0x9c_8 = v1;
    return v1;
}

void sub_14399fe80(struct s_14399fe80_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        a1->f0x9f_8 = 1;
        return;
    }
    a1->f0x9e_8 = 1;
    a1->f0xa4_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_14399fea0(struct s_145925d80_0 *a1)
{
    return sub_145925d80(a1, 0.5f, 0);
}

float sub_14399feb0(struct s_14399feb0_0 *a1)
{
    float v1;

    v1 = f32_min_x86(1.0f, *(float_u *)&g_149098398 + a1->f0x6c_f32);
    a1->f0x6c_f32 = v1;
    return v1;
}

float sub_14399fed0(struct s_14399fed0_0 *a1)
{
    float v1;

    v1 = f32_min_x86(1.0f, *(float_u *)&g_149098390 + a1->f0x6c_f32);
    a1->f0x6c_f32 = v1;
    return v1;
}

float sub_14399fef0(struct s_14399fef0_0 *a1)
{
    float v1;

    v1 = f32_min_x86(1.0f, *(float_u *)&g_14909839c + a1->f0x6c_f32);
    a1->f0x6c_f32 = v1;
    return v1;
}
