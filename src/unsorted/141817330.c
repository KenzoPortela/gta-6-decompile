#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141817330.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1406104c0.h"
#include "unsorted/140997760.h"
#include "unsorted/141817240.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1452c9e50.h"

void sub_141817330(struct s_141817330_0 *a1, struct s_141817330_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v5;
    uint8_t v3;
    struct s_141817330_32 *v4;
    uint64_t v6;
    void *v7;

    v1 = a1->f0xe60_32;
    if (sub_144f3a220(v1) == (uint64_t)a2) {
        return;
    }
    if ((uint8_t)sub_1452c9e50(a1, a2) == 0) {
        v2 = v1;
    } else {
        sub_140997760(a1, a2, a3);
        v2 = a1->f0xe60_32;
    }
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v4->f0x0_64 != 0;
        }
    }
    if (v3 != 0 || a1->f0xe66_16 != 0) {
        if (a4 != 0) {
            v6 = sub_144f3a220(v2);
            VCALL(a1, 1)(a1, 19, 1, a3);
        } else {
            if ((*(uint8_t *)(sub_144e59150(a2->f0x9c_32) + 61) & 1) != 0) {
                v6 = sub_144f3a220(v2);
            } else {
                v6 = 0;
            }
            VCALL(a1, 1)(a1, 19, 1, a3);
        }
    } else {
        v6 = 0;
    }
    a1->f0x1015_8 = (uint8_t)sub_144e72530(a2->f0x9c_32);
    VCALL(a1, 2)(a1, a2, 19, 1, (uint8_t)a3);
    v7 = *(ptr_u *)(a1->f0x8_64 + 4688);
    if (v7 != NULL) {
        VCALL(v7, 31)(v7);
    }
    if (v6 != 0) {
        sub_141817240(a1, v6, (uint8_t)a3); return;
    }
    return;
}
