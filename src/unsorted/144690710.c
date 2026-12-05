#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144690710.h"
#include "unsorted/140001000.h"
#include "unsorted/140438fa0.h"

float sub_144690710(struct class_14665a4f0 *a1, float a2)
{
    float v1;
    uint32_t v2, v3;

    v1 = a2 * 1000.0f;
    v2 = a1->f0x864_32;
    v3 = (uint32_t)f32_to_i64_trunc(v1) + *(uint32_u *)&g_14abbef40;
    a1->f0x864_32 = v2 > v3 ? v2 : v3;
    return v1;
}
