#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552d1f0.h"

void *sub_14552d1f0(void *a1, uint32_t a2)
{
    if (a2 > 1) {
        return NULL;
    }
    return *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 208);
}
