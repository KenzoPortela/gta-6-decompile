#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0b750.h"

int8_t sub_141d0b750(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)(a1 + 364);
    if (v1 != 0) {
        if (*(uint32_u *)(a1 + 368) == a2) {
            return 1;
        }
        v2 = 0;
        for (;;) {
            if ((uint64_t)v1 - 1 == v2) {
                v3 = v1;
                break;
            }
            v3 = v2 + 1;
            if (*(uint32_u *)(a1 + (v2 << 2) + 372) == a2) break;
            v2 = v3;
        }
        return v3 < v1;
    }
    return 0;
}
