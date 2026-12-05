#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435e79b0.h"
#include "unsorted/140090860.h"
#include "unsorted/140fb76d0.h"

void sub_1435e79b0(struct s_1435e79b0_0 *a1)
{
    uint64_t local_10;

    a1->f0x1c_32 = 2;
    a1->f0x24_32 = 1;
    *(ptr_u *)&g_14ab5cee8 = a1;
    QueryPerformanceCounter(&local_10);
    *(uint64_u *)&g_14ab5ced8 = local_10;
    return;
}
