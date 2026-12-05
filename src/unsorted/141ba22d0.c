#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ba22d0.h"

int8_t sub_141ba22d0(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    if (a2 != 0) {
        if (*(uint64_u *)a1 == (uint64_t)a3) {
            return 1;
        }
        v1 = a2;
        v2 = 0;
        for (;;) {
            if (v1 - 1 == v2) {
                v3 = v1;
                break;
            }
            v3 = v2 + 1;
            if (*(uint64_u *)(a1 + (v2 << 3) + 8) == (uint64_t)a3) break;
            v2 = v3;
        }
        v4 = v3 < v1;
    } else {
        v4 = 0;
    }
    return v4;
}
