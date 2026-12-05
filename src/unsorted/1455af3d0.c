#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455af3d0.h"

int8_t sub_1455af3d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint8_t v1, v3;
    uint64_t v2;

    v1 = 1;
    if (a1 == -1) {
        return v1;
    }
    if (a3 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a2 + (v2 << 2)) == a1;
        v1 = v3;
        if ((((uint64_t)a3 - 1 == v2) | v3) == 1) break;
        v2 = v2 + 1;
    }
    return v1;
}
