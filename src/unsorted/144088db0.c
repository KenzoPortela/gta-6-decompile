#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144088db0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14039a280.h"
#include "unsorted/144d9a260.h"

void sub_144088db0(void)
{
    void *v1, *v4, *v5;
    uint16_t v2;
    uint64_t v3, v6;

    v1 = *(ptr_u *)&g_1499a7a08;
    v2 = *(uint16_u *)&g_1499a7a02;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint16_u *)(v4 + 2) = 0;
            v5 = v4 + 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint16_u *)v4 = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 32;
        } while ((uint32_t)v2 << 5 != v3);
        v1 = *(ptr_u *)&g_1499a7a08;
    }
    *(uint16_u *)&g_1499a7a02 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_1499a7a00 = 0;
    *(uint64_u *)&g_1499a7a08 = 0;
    return;
}
