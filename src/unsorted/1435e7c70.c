#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435e7c70.h"
#include "unsorted/1430f42b0.h"

void sub_1435e7c70(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_148ef7c20;
    *(uint32_u *)&g_148ef7c20 = v1 - 1;
    if (v1 != 0x80000001) {
        return;
    }
    SetEvent(*(uint64_u *)&g_148ef7c28); return;
}
