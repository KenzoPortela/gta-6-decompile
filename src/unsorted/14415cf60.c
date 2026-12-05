#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415cf60.h"

int32_t sub_14415cf60(void *a1, int32_t a2, uint64_t a3)
{
    *(uint64_u *)(a1 + ((int64_t)a2 << 3) + 384) = a3 | 1;
    return a2;
}
