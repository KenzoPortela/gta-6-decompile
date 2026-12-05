#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430c5850.h"

int8_t sub_1430c5850(void *a1, uint32_t a2)
{
    return sub_1430c5860(a1, a2);
}

int8_t sub_1430c5860(void *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)(a1 + 368);
    if (v1 >= 1) {
        if (*(uint32_u *)(a1 + 344) == a2) {
            return 1;
        }
        v2 = 0;
        for (;;) {
            if ((uint64_t)((int64_t)v1 - 1) == v2) {
                v3 = v1;
                break;
            }
            v3 = v2 + 1;
            if (*(uint32_u *)(a1 + (v2 << 2) + 348) == a2) break;
            v2 = v3;
        }
        return v3 < (uint64_t)v1;
    }
    return 0;
}
