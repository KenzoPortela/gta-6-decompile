#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437f43d0.h"

int8_t sub_1437f43d0(uint32_t a1, void *a2, uint16_t a3)
{
    uint64_t v1;
    bool v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint16_u *)(*(uint64_u *)(a2 + v1) + 156) == a3;
        if (v2) break;
        if (((uint64_t)a1 << 3) - 8 != v1) {
            v1 = v1 + 8;
        } else {
            break;
        }
    }
    return v2;
}
