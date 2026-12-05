#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cad50.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140344f00.h"
#include "unsorted/1404b0340.h"
#include "unsorted/14052f5c0.h"
#include "unsorted/144e7e5f0.h"
#include "unsorted/145593f40.h"

void sub_1420cad50(struct s_1420cad50_0 *a1, struct s_1420cad50_1 *a2)
{
    void *v1, *v2, *v4;
    struct s_14052f620_0 *v3;
    struct s_145593f40_0 *v5;
    struct s_1420cad50_1 *v6;
    uint32_t v7;

    v1 = *(ptr_u *)(a1->f0x8_64 + 24);
    if ((uint8_t)VCALL(v1, 20)(v1, a2->f0x18_64)   == 0) {
        v2 = *(ptr_u *)(a1->f0x8_64 + 24);
        v3 = (struct s_14052f620_0 *)VCALL(v2, 22)(v2);
        if (v3 != NULL) {
            sub_14052f620(v3, a1->f0x10_64);
        }
        v4 = (void *)a2->f0x18_64;
        v5 = (struct s_145593f40_0 *)VCALL(v4, 22)(v4);
        if (v5 != NULL) {
            sub_145593f40(v5, a1->f0x10_64);
        }
        sub_144e7e5f0(a1, 0, 1);
    }
    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    a2->f0x10_32 = a2->f0x10_32 + 1;
    v6 = (struct s_1420cad50_1 *)a1->f0x8_64;
    if (v6 != NULL) {
        v7 = v6->f0x10_32;
        v6->f0x10_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}
