#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142372400.h"
#include "unsorted/140b0bec0.h"

int32_t sub_142372400(float a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    *(float_u *)(g_149e70e00 + (v1 << 2)) = a1;
    *(uint8_t *)(g_149e70e08 + v1) = 1;
    return a2;
}
