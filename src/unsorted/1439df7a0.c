#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439df7a0.h"
#include "unsorted/145ba7fe0.h"

uint64_t sub_1439df7a0(uint32_t a1)
{
    if (*(uint32_u *)&g_14aaf41c4 <= a1) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14aaf41c8 + ((uint64_t)a1 << 3));
}

uint64_t sub_1439df7c0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_145ba82f0(a1);
    return sub_1439df7a0((uint32_t)v1);
}
