#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14235c040.h"

float sub_14235c040(void *a1, float a2)
{
    float v1;

    v1 = *(float_u *)a1 - a2;
    *(float_u *)a1 = v1;
    return v1;
}
