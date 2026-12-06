#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451a56d0.h"
#include "unsorted/140007980.h"

void *sub_1451a56d0(struct s_1451a56d0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x10_32;
    if (v1 < 0) {
        return NULL;
    }
    return *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 32);
}
