#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425e4f00.h"
#include "unsorted/1406fdbf0.h"
#include "unsorted/141cd3390.h"
#include "unsorted/141d26950.h"

void sub_1425e4f00(void)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    sub_141d26950();
    v1 = *(uint32_u *)&g_1476514c0;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)sub_1406fe130(*(uint64_u *)(g_1476513c0 + v2));
        if (v3 != NULL) {
            VCALL(v3, 7)(v3);
        }
        v2 = v2 + 16;
    } while ((uint64_t)((int64_t)v1 << 4) != v2);
    return;
}
