#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143344fd0.h"

int8_t sub_143344fd0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    if (a1 != 0) {
        if (*(uint64_u *)a2 == a3) {
            return 1;
        }
        v1 = a1;
        v2 = 0;
        for (;;) {
            if (v1 - 1 == v2) {
                v3 = v1;
                break;
            }
            v3 = v2 + 1;
            if (*(uint64_u *)(a2 + (v2 << 3) + 8) == a3) break;
            v2 = v3;
        }
        return v3 < v1;
    }
    return 0;
}
