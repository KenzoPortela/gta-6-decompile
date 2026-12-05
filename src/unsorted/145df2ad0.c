#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df2ad0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1441d06e0.h"
#include "unsorted/144d9a260.h"

void sub_145df2ad0(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_149a43510;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_149a4351a = a1;
    *(ptr_u *)&g_149a43510 = v2;
    return;
}
