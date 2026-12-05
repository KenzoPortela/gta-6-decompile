#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f67570.h"
#include "unsorted/140007210.h"
#include "unsorted/140019ba0.h"
#include "unsorted/144deb500.h"

void sub_141f67570(void *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_141f67570_32 *v2;
    void *v3, *v4;

    sub_140019ba0(&g_1471b8c50);
    v1 = *(uint32_u *)&g_1471b744c;
    if (v1 == 0) {
        sub_144deb500(&g_1471b8c50); return;
    }
    if (*(uint64_u *)&g_1471b7450 == (uint64_t)a1) {
        v2 = (struct s_141f67570_32 *)&g_1471b7450;
    } else {
        v3 = NULL;
        do {
            v4 = v3 + 24;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) == (uint64_t)v4) {
                sub_144deb500(&g_1471b8c50); return;
            }
            v2 = (void *)g_1471b7468 + (uint64_t)v3;
            v3 = v4;
        } while (*(uint64_u *)v2 != (uint64_t)a1);
    }
    v2->f0x8_64 = a2;
    sub_144deb500(&g_1471b8c50); return;
}
