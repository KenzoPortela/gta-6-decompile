#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffbd40.h"
#include "unsorted/144d9a260.h"

void sub_141ffbd40(uint32_t a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5, *v6;

    v1 = sub_144d9c140(8, (uint64_t)a1 << 5);
    v2 = *(uint32_u *)&g_147f4b634;
    v3 = *(ptr_u *)&g_147f4b638;
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                v6 = v3 + v4;
                *(uint32_u *)v5 = *(uint32_u *)v6;
                *(uint32_u *)(v5 + 4) = *(uint32_u *)(v6 + 4);
                *(uint32_u *)(v5 + 8) = *(uint32_u *)(v6 + 8);
                *(uint64_u *)(v5 + 16) = *(uint64_u *)(v6 + 16);
                *(uint32_u *)(v5 + 24) = *(uint32_u *)(v6 + 24);
                *(uint8_t *)(v5 + 28) = 0;
            }
            v4 = v4 + 32;
        } while ((uint64_t)v2 << 5 != v4);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147f4b638 = v1;
    *(uint32_u *)&g_147f4b630 = a1;
    return;
}
