#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd3710.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/141430f40.h"
#include "unsorted/144f013e0.h"

void sub_141fd3710(void *a1, struct s_141fd3710_1 *a2)
{
    struct s_141fd3710_32 *v1;
    uint32_t v2, v4, v8;
    struct s_141fd3710_33 *v3;
    void *v5;
    uint64_t v6;
    struct s_141fd3710_34 *v7;
    struct s_141fd3710_35 *v9;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_141fd3710_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v1, 0)(v1, 0x299c2d7b)   == 0 || v1->f0x8c_8 != 1) {
        return;
    }
    v2 = v1->f0x88_32;
    v3 = (struct s_141fd3710_33 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b10;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 == NULL) goto continue_b9;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x5392885e)   == 0) goto continue_b9;
            if (v7->f0x30_32 != v2) {
                v8 = v2;
                goto break_b13;
            }
            v8 = v7->f0x34_32;
            goto break_b13;
        continue_b9:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b10:
        v3 = (struct s_141fd3710_33 *)v3->f0x28_64;
        if (v3 == NULL) {
            v8 = v2;
            break;
        }
    }
break_b13:
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14abb6918;
        *(uint32_u *)(sub_144f013e0(*(uint32_u *)(v9->f0x0_64 + (*(uint32_u *)a1 & 0x1ffff) * v9->f0x8_32 + 156)) + 840) = v8;
    }
    return;
}
