#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142985810.h"

void sub_142985810(void *a1, void *a2, int32_t a3, int32_t a4)
{
    sub_142985820(a1, a2, (uint32_t)a3, (uint32_t)a4); return;
}

float sub_142985820(void *a1, void *a2, int32_t a3, int32_t a4)
{
    float v1, v2;
    bool v3;

    v1 = (float)a3 / (float)a4;
    v2 = 256.0f / v1;
    v3 = ((a4 > a3) | (a3 < 256)) == 0;
    *(uint32_u *)a1 = v3 ? 256 : f32_to_i32_trunc(v1 * 128.0f);
    *(uint32_u *)a2 = v3 ? f32_to_i32_trunc(v2) : 128;
    return v2;
}
