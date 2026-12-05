#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efc770.h"
#include "unsorted/143c970a0.h"
#include "unsorted/1455c54d0.h"

void sub_145efc770(void)
{
    uint32_t v1;

    v1 = ~*(uint32_u *)&g_1492dd404 & 0x1d1;
    *(uint32_u *)&g_1492dd400 = ~*(uint32_u *)&g_1492dd400 & 0x2e;
    *(uint32_u *)&g_1492dd404 = v1;
    return;
}
