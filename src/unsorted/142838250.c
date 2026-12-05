#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142838250.h"

float sub_142838250(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    float v2;

    *(uint32_u *)a1 = 0;
    *(uint32_u *)a2 = *(uint32_u *)&g_14a9adcf0;
    v1 = *(uint32_u *)&g_14a9adcf4;
    *(uint32_u *)a3 = v1;
    if (a4 == 0) {
        v2 = *(float_u *)a2 * 0.5f;
        *(float_u *)a2 = v2;
        return v2;
    }
    return as_f32(v1);
}
