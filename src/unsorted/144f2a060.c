#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f2a060.h"

int32_t sub_144f2a060(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    if (a2 >= 4) {
        v1 = 0;
        do {
            v2 = v1 + 1;
            v3 = ((uint32_t)a3 + *(uint32_u *)(a1 + (v1 << 2))) * 1025;
            a3 = (v3 >> 6) ^ v3;
            v1 = v2;
        } while (a2 >> 2 != v1);
    }
    v4 = a3 * 9;
    return ((v4 >> 11) ^ v4) * 0x8001;
}
