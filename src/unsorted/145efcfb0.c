#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efcfb0.h"
#include "unsorted/143cf00f0.h"

void sub_145efcfb0(void)
{
    uint32_t v1;

    v1 = ~*(uint32_u *)&g_1492e0e4c & 0xe0;
    *(uint32_u *)&g_1492e0e48 = ~*(uint32_u *)&g_1492e0e48 & 0x1f;
    *(uint32_u *)&g_1492e0e4c = v1;
    return;
}
