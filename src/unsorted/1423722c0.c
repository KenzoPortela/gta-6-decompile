#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423722c0.h"
#include "unsorted/140ce91a0.h"

float sub_1423722c0(float a1)
{
    float v1;

    v1 = a1 * 1000.0f;
    *(float_u *)&g_14ab46498 = v1;
    *(float_u *)&g_14ab4649c = v1;
    *(uint32_u *)&g_14ab464a0 = 0x3f800000;
    return v1;
}
