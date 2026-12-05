#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d9bc30.h"
#include "unsorted/1400601e0.h"
#include "unsorted/141818bf0.h"
#include "unsorted/144d9a260.h"

void sub_145d9bc30(uint32_t a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 3));
    v3 = *(uint32_u *)&g_14ab42e64;
    if (v3 != 0) {
        memcpy(v2, *(uint64_u *)&g_14ab42e68, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
    }
    v4 = *(uint64_u *)&g_14ab42e68;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_14ab42e68 = v2;
    *(uint32_u *)&g_14ab42e60 = a1;
    return;
}
