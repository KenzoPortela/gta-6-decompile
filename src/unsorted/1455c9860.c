#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c9860.h"

void sub_1455c9860(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = v1 + 8;
            v3 = *(uint64_u *)(a2 + v1) + 248;
            *(uint32_u *)v3 = *(uint32_u *)v3 | 0x20;
            v1 = v2;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}
