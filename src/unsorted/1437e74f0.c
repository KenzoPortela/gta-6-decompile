#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e74f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140103a80.h"
#include "unsorted/140a0e140.h"
#include "unsorted/144e24ee0.h"

void sub_1437e74f0(uint32_t a1, void *a2, struct s_144e258f0_0 *a3, struct s_1437e74f0_3 *a4, uint64_t a5)
{
    struct s_1437e74f0_33 *v1;
    uint64_t v2, v8, v9, v13;
    struct s_1437e74f0_32 *v3;
    uint8_t v4;
    uint32_t v5, v10, v11, v12;
    struct s_140a0e140_0 *v6;
    void *v7;

    v1 = (struct s_1437e74f0_33 *)a5;
    if (a4 == NULL) {
        return;
    }
    if (a4->f0x170_64 == 0) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3->f0x96_8 != 1) {
            v4 = 0;
        } else {
            v5 = v3->f0x7c_32;
            v6 = (struct s_140a0e140_0 *)sub_144e258f0(a3);
            v4 = (uint8_t)sub_140a0e140(v6, a4->f0x170_64, v5, 0);
        }
        if (v1->f0x4_32 > 31) goto continue_b13;
        v7 = (void *)v3->f0x0_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = sub_144e258f0(a3);
            v8 = VCALL(v7, 6)(v7, v9, a4);
        }
        if ((~v4 & (v8 == 0)) == 0) {
            v10 = v3->f0x80_32;
            v11 = v3->f0x84_32;
            v12 = v1->f0x4_32;
            v1->f0x4_32 = v12 + 1;
            v13 = (uint64_t)v1 + 8 + (uint64_t)v12 * 24;
            *(uint64_u *)v13 = v8;
            *(uint32_u *)(v13 + 8) = v11;
            *(uint32_u *)(v13 + 16) = v10;
        }
    continue_b13:
        v2 = v2 + 8;
    } while ((uint64_t)a1 << 3 != v2);
    return;
}
