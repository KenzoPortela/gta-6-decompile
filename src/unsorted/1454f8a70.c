#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f8a70.h"

void *sub_1454f8a70(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    if ((uint32_t)_strnicmp(a2, "xg:", 3) == 0) {
        v1 = 1;
    } else {
        v1 = (uint32_t)_strnicmp(a2, "xd:", 3) == 0;
    }
    v2 = 0;
    do {
        v3 = *(uint8_t *)(a2 + v1 + v2);
        if (v3 == 0) break;
        *(uint8_t *)(a1 + v2) = v3 == 47 ? 92 : (uint32_t)v3;
        v2 = v2 + 1;
    } while ((uint32_t)v2 != 255);
    *(uint8_t *)(a1 + v2) = 0;
    return a1;
}
