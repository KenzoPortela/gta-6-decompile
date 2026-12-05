#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8c550.h"
#include "unsorted/1403d0d60.h"

void sub_145d8c550(void)
{
    uint64_t v1;

    v1 = sub_1403d0e10(6);
    *(uint64_u *)&g_148f05d90 = sub_1403d0e20(v1, 28);
    *(uint64_u *)&g_148f05da8 = sub_1403d0e20(v1 + (*(uint64_u *)&g_148f05da0 << 1), 2);
    return;
}
