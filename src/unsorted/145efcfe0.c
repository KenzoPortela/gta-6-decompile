#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efcfe0.h"
#include "unsorted/143cf00f0.h"

void sub_145efcfe0(void)
{
    uint32_t v1;

    v1 = ~*(uint32_u *)&g_1492e0eb4 & 0x1ff9;
    *(uint32_u *)&g_1492e0eb0 = ~*(uint32_u *)&g_1492e0eb0 & 6;
    *(uint32_u *)&g_1492e0eb4 = v1;
    return;
}
