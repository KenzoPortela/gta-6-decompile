#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb5030.h"

void sub_141fb5030(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)a3;
    if (v1 > 0xfff7ffff) {
        return;
    }
    VCALL(a2, 21)(a2, (v1 >> 5) & 0x3fff); return;
}
