#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f055e0.h"

int32_t sub_145f055e0(void)
{
    uint32_t v1, v2;

    do {
        v1 = *(uint32_u *)&g_149a43b3c;
        v2 = v1 + 1;
        *(uint32_u *)&g_149a43b3c = v2;
    } while (v1 == -2);
    return v2;
}
