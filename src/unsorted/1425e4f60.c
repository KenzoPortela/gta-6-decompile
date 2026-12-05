#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425e4f60.h"
#include "unsorted/141d269b0.h"

void sub_1425e4f60(void)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1476514cc;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1476514d0;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_u *)(v2 + v3) + 8);
            VCALL(v4, 19)(v4, 0);
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    }
    return;
}
