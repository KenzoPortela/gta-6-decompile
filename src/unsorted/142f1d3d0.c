#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1d3d0.h"
#include "unsorted/140f4a1b0.h"

int32_t sub_142f1d3d0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a1e887c;
    *(uint32_u *)&g_14a1e887c = 0;
    *(uint32_u *)&g_14a1e8878 = 42;
    return v1;
}
