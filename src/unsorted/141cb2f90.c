#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cb2f90.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004c030.h"
#include "unsorted/140468500.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"

void sub_141cb2f90(void *a1, uint32_t a2)
{
    void *v1, *v9;
    struct s_141cb2f90_32 *v2;
    struct s_141cb2f90_33 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_141cb2f90_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae388c);
    if (v2 == NULL) {
        v3 = *(ptr_u *)&g_14999e840;
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = v3->f0x20_64;
            v7 = v4 == v6;
            v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
            if (v4 == v6) {
                v3->f0x10_32 = v3->f0x10_32 + 1;
                v8 = v3->f0x28_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                v9 = (void *)v3->f0x0_64;
                if (v9 == NULL) break;
                v2 = v9 + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v2);
                }
                *(uint64_u *)&v2->f0x8_32 = 0;
                *(ptr_u *)v2 = (void *)&g_14659d770;
                goto L_b8;
            }
            v4 = v7 ? v4 : v6;
        }
        __trap("bp");
    }
L_b8:
    sub_145290d80(sub_144e3bfa0(a1), v2);
    v2->f0x8_32 = a2;
    return;
}
