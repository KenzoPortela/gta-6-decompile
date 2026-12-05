#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14376a4d0.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"

void sub_14376a4d0(void *a1, uint32_t a2)
{
    struct s_14376a4d0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8, *v9;

    if (a2 == 0 || a2 == 0x3adb3357) {
        return;
    }
    sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999acbc);
    v1 = *(ptr_u *)&g_14999aca8;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = v8 + 8;
            *(uint64_u *)v9 = 0;
            *(ptr_u *)v8 = (void *)&g_14659d7c0;
            sub_145290d80(sub_144e3bfa0(a1), v8);
            *(uint32_u *)v9 = a2;
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
