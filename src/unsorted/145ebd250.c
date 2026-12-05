#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebd250.h"
#include "unsorted/140001000.h"

float sub_145ebd250(struct s_145ebd250_0 *a1)
{
    float v1;

    v1 = f32_max_x86(a1->f0xeb8_f32 - *(float_u *)&g_149dc5510, *(float_u *)&g_149dc5518);
    a1->f0xeb8_f32 = v1;
    a1->f0xec0_32 = *(uint32_u *)&g_149dc5530 + *(uint32_u *)&g_14abbef40;
    return v1;
}
