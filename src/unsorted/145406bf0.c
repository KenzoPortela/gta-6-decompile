#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145406bf0.h"

void sub_145406bf0(void)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14ab83ccc;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab83cd0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            VCALL(v4, 5)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}
