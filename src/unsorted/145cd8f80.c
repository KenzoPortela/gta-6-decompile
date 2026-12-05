#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd8f80.h"
#include "unsorted/140c8f730.h"
#include "unsorted/1415dd550.h"
#include "unsorted/144d9a260.h"

void sub_145cd8f80(uint32_t a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 3));
    v3 = *(uint32_u *)&g_1491ace24;
    if (v3 != 0) {
        memcpy(v2, *(uint64_u *)&g_1491ace28, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
    }
    v4 = *(uint64_u *)&g_1491ace28;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_1491ace28 = v2;
    *(uint32_u *)&g_1491ace20 = a1;
    return;
}
