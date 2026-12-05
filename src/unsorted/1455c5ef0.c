#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c5ef0.h"
#include "unsorted/14000a040.h"
#include "unsorted/143cf00f0.h"

float sub_1455c5ef0(struct s_1455c5ef0_0 *a1)
{
    float v1;

    v1 = a1->f0x68_f32 + *(float_u *)&g_14abbef4c;
    a1->f0x68_f32 = v1;
    a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_1492e0e48;
    if (a1->f0x60_8 == 1) {
        a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_1492e0e4c;
        return v1;
    }
    return v1;
}
