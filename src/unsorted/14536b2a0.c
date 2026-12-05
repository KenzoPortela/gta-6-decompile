#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14536b2a0.h"

float sub_14536b2a0(void *a1, void *a2, float a3, float a4)
{
    float v1;

    *(float_u *)a1 = a3 * a3;
    v1 = a3 * (a4 + a4);
    *(float_u *)a2 = v1;
    return v1;
}
