#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd5f90.h"

int32_t sub_144cd5f90(uint32_t a1, uint32_t a2)
{
    if (a1 > 12) {
        return 0;
    }
    return *(uint32_u *)(g_146723810 + (uint64_t)a1 * 40 + ((uint64_t)a2 << 2) + 4);
}
