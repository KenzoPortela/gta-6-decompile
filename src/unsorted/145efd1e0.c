#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efd1e0.h"
#include "unsorted/143cf00f0.h"

void sub_145efd1e0(void)
{
    uint32_t v1;

    v1 = ~*(uint32_u *)&g_1492e1464 & 0x160;
    *(uint32_u *)&g_1492e1460 = ~*(uint32_u *)&g_1492e1460 & 0x79f;
    *(uint32_u *)&g_1492e1464 = v1;
    return;
}
