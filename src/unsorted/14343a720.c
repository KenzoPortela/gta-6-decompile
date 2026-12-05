#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14343a720.h"

void sub_14343a720(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;

    if (a1 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            v3 = (uint64_t)a2 + v2 + 136;
            *(uint8_t *)v3 = *(uint8_t *)v3 & 0xbf;
            v2 = v2 + 144;
        } while ((v1 << 4) + (v1 << 7) != v2);
    }
    return;
}
