#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca17b0.h"

void sub_144ca17b0(void *a1)
{
    uint64_t v1;

    *(uint32_u *)(*(uint64_u *)a1 + 4) = 0x1ffff;
    v1 = *(uint64_u *)a1 + 32;
    *(uint32_u *)v1 = *(uint32_u *)v1 | 0x100;
    return;
}
