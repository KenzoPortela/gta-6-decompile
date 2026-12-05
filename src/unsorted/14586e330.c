#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586e330.h"
#include "unsorted/140f18e80.h"
#include "unsorted/141b6ab90.h"
#include "unsorted/144d9a260.h"

void sub_14586e330(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_14ab8ffd4;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_14ab8ffd8, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_14ab8ffd8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14ab8ffd8 = v1;
    *(uint32_u *)&g_14ab8ffd0 = a1;
    return;
}
