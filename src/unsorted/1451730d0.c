#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451730d0.h"
#include "unsorted/1404a6900.h"

float sub_1451730d0(void *a1, float a2)
{
    float v1;

    v1 = a2 * 100.0f;
    *(uint8_t *)(a1 + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 974) = f32_to_i32_trunc(v1);
    return v1;
}
