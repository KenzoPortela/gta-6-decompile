#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8bd60.h"
#include "unsorted/140001000.h"

void sub_143c8bd60(void *a1, uint32_t a2, int32_t a3)
{
    *(uint32_u *)(a1 + ((int64_t)a3 << 2) + 0x10ca0) = a2;
    sub_143c8bd80(a1, (uint32_t)a3); return;
}

void sub_143c8bd80(void *a1, int32_t a2)
{
    *(uint32_u *)(a1 + ((int64_t)a2 << 2) + 0x10ca8) = *(uint32_u *)&g_14abbef40;
    return;
}
