#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bb5860.h"

void sub_141bb5860(void *a1, int32_t a2, float a3)
{
    if (a1 != NULL) {
        *(float_u *)(a1 + ((int64_t)a2 << 2)) = a3;
    }
    return;
}
