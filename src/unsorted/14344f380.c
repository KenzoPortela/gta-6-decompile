#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14344f380.h"
#include "unsorted/140001000.h"
#include "unsorted/1406819e0.h"
#include "unsorted/141795430.h"

float sub_14344f380(struct class_146409f00 *a1)
{
    uint32_t v1;
    float v2;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = as_f32((uint32_t)sub_141798a60(a1, a1->f0x4dc_32, a1->f0x4e0_32)) * 1000.0f;
    a1->f0x4ec_32 = (uint32_t)f32_to_i64_trunc(v2) + v1;
    return v2;
}
