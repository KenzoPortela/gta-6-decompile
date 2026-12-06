#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ebf7f0.h"
#include "unsorted/140007980.h"

void *sub_144ebf7f0(struct s_144ebf7f0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x10_32;
    if (v1 > -1) {
        return *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 32);
    }
    return NULL;
}
