#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142139100.h"
#include "unsorted/14513f300.h"

float sub_142139100(void)
{
    uint128_t v1;

    v1 = sub_14513f300();
    *(uint32_u *)&g_14a02e340 = v1;
    return as_f32((uint32_t)v1);
}
