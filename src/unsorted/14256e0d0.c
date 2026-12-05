#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256e0d0.h"
#include "unsorted/140093630.h"
#include "unsorted/140a295b0.h"
#include "unsorted/144d9a260.h"

void sub_14256e0d0(void)
{
    uint64_t v1, v2;

    CloseHandle(*(uint64_u *)&g_149c3a888);
    v1 = *(uint64_u *)&g_149c3a8c0;
    if (v1 != 0) {
        ((fn_t)v1)(&g_149c3a8a0);
    }
    if (*(uint16_u *)&g_149c3787a != 0) {
        v2 = *(uint64_u *)&g_149c37870;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
