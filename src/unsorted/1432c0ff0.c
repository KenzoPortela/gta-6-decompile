#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c0ff0.h"
#include "unsorted/144d9a260.h"

void sub_1432c0ff0(void)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6;

    v1 = *(ptr_u *)&g_1485666e0;
    v2 = *(uint32_u *)&g_1485666dc;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 12) = 0;
            v5 = v4 + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v3);
        v1 = *(ptr_u *)&g_1485666e0;
    }
    *(uint32_u *)&g_1485666dc = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485666d8 = 0;
    *(uint64_u *)&g_1485666e0 = 0;
    return;
}
