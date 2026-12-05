#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144962530.h"
#include "unsorted/141a682b0.h"
#include "unsorted/141ae83c0.h"

void sub_144962530(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149fee6a0;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_149fed3f8, 0xa4502804d12285b9, 0x88891e2b, &local_8, 1, 16, 8, 129, v1);
    *(uint32_u *)&g_149fee6a0 = *(uint32_u *)&g_149fed414;
    return;
}
