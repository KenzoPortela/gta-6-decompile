#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144531e50.h"
#include "unsorted/141ac2e00.h"

int32_t sub_144531e50(void)
{
    uint32_t v1;

    *(uint64_u *)&g_149e2bc28 = 1024;
    v1 = *(uint32_u *)&g_149e2ac24;
    *(uint32_u *)&g_149e2ac24 = 0;
    *(uint32_u *)&g_149e2ac20 = 1024;
    return v1;
}
