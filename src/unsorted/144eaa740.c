#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eaa740.h"

void sub_144eaa740(uint32_t a1, uint32_t a2, void *a3)
{
    *(uint32_u *)a3 = ((a1 & 0x3f) << 22) | (a2 & 0x3fffff);
    return;
}
