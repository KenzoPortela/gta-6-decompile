#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efc870.h"
#include "unsorted/1455c5d90.h"
#include "unsorted/1455c5da0.h"

void sub_145efc870(void)
{
    uint32_t v1;

    v1 = ~*(uint32_u *)&g_1492dd7a4 & 6;
    *(uint32_u *)&g_1492dd7a0 = ~*(uint32_u *)&g_1492dd7a0 & 1;
    *(uint32_u *)&g_1492dd7a4 = v1;
    return;
}
