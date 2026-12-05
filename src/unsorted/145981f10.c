#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145981f10.h"
#include "unsorted/140e441d0.h"
#include "unsorted/141c8dc30.h"
#include "unsorted/144d9a260.h"

void sub_145981f10(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(16, (v1 << 4) + (v1 << 6));
    v3 = *(uint32_u *)&g_147bc4bf4;
    v4 = *(ptr_u *)&g_147bc4bf8;
    if (v3 != 0) {
        memcpy(v2, v4, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6));
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_147bc4bf8 = v2;
    *(uint32_u *)&g_147bc4bf0 = a1;
    return;
}
