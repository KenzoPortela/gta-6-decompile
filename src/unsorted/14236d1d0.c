#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14236d1d0.h"
#include "unsorted/140b2e630.h"
#include "unsorted/141706660.h"
#include "unsorted/144d9a260.h"

void sub_14236d1d0(void)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6, v7;

    *(ptr_u *)&g_14751adb0 = (void *)&g_1463a4510;
    v1 = *(ptr_u *)&g_14751ae10;
    v2 = *(uint32_u *)&g_14751ae0c;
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
        v1 = *(ptr_u *)&g_14751ae10;
    }
    *(uint32_u *)&g_14751ae0c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14751ae08 = 0;
    *(uint64_u *)&g_14751ae10 = 0;
    if (*(uint16_u *)&g_14751adda != 0) {
        v7 = *(uint64_u *)&g_14751add0;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
