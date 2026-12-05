#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440887d0.h"
#include "unsorted/143ed4f80.h"
#include "unsorted/144d9a260.h"

void sub_1440887d0(void)
{
    void *v1, *v4, *v5;
    uint16_t v2;
    uint64_t v3, v6;

    v1 = *(ptr_u *)&g_1499a6d80;
    v2 = *(uint16_u *)&g_1499a6d7a;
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
        v1 = *(ptr_u *)&g_1499a6d80;
    }
    *(uint16_u *)&g_1499a6d7a = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_1499a6d78 = 0;
    *(uint64_u *)&g_1499a6d80 = 0;
    return;
}
