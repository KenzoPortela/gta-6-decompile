#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435e7c70.h"
#include "unsorted/1430f42b0.h"

int32_t sub_1435e7c70(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_148ef7c20, 0xffffffff);
    if (v1 != 0x80000001) {
        return v1;
    }
    return SetEvent(*(uint64_u *)&g_148ef7c28);
}
