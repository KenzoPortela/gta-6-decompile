#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443be580.h"

int32_t sub_1443be580(void *a1, uint32_t a2, float a3)
{
    *(float_u *)(a1 + ((uint64_t)a2 << 2) + 36) = a3;
    return a2;
}
