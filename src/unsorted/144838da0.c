#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144838da0.h"

int16_t sub_144838da0(uint16_t a1, void *a2)
{
    *(uint32_u *)(a2 + ((uint64_t)a1 << 2)) = 0;
    return a1;
}
