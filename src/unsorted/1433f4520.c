#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f4520.h"
#include "unsorted/1433d5b90.h"

void *sub_1433f4520(uint32_t a1)
{
    if (*(uint32_u *)&g_14875e924 <= a1) {
        return NULL;
    }
    return *(ptr_u *)(*(uint64_u *)&g_14875e928 + ((uint64_t)a1 << 3));
}
