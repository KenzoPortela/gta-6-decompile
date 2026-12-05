#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144838d80.h"

int16_t sub_144838d80(uint16_t a1, void *a2)
{
    *(uint64_u *)(a2 + ((uint64_t)a1 << 2)) = 0;
    *(uint64_u *)(a2 + ((uint64_t)a1 << 2) + 8) = 0x3f80000000000000;
    return a1;
}
