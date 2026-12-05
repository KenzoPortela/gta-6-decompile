#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f04300.h"
#include "unsorted/1403099a0.h"

float sub_145f04300(float a1, float a2)
{
    return f32_fma(a1, *(float_u *)&g_14a958364, a2);
}
