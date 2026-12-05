#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e52400.h"

void sub_144e52400(void *a1, uint32_t a2)
{
    *(uint64_u *)a1 = (uint64_t)(a2 + (a2 == 0)) * 0x5cdcfaa7 + (ror32(a2, 16) ^ a2);
    return;
}
