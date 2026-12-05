#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bc6610.h"
#include "unsorted/141d0e940.h"
#include "unsorted/141dc89c0.h"
#include "unsorted/144d9a260.h"

void sub_145bc6610(uint32_t a1)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    void *v4, *v6, *v7;

    v1 = a1;
    v2 = sub_144d9c140(4, (v1 << 2) + (v1 << 3));
    v3 = *(uint32_u *)&g_147f4b644;
    v4 = *(ptr_u *)&g_147f4b648;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                v7 = v4 + v5;
                *(uint32_u *)v6 = *(uint32_u *)v7;
                *(uint64_u *)(v6 + 4) = *(uint64_u *)(v7 + 4);
            }
            v5 = v5 + 12;
        } while (((uint64_t)v3 << 2) + ((uint64_t)v3 << 3) != v5);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147f4b648 = v2;
    *(uint32_u *)&g_147f4b640 = a1;
    return;
}
