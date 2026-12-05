#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dbbc60.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f2190.h"
#include "unsorted/14056e730.h"
#include "unsorted/144ec6510.h"

void sub_141dbbc60(struct s_141dbbc60_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v9, v10;
    struct s_141dbbc60_34 *v2, *v7, *v8;
    bool v3;
    uint32_t v4, v5;
    struct s_141dbbc60_35 *v6;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v2 = *(ptr_u *)v1;
    v3 = (*(uint64_u *)((v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104) + 16) >> 20) & 1;
    if (v3) {
        sub_144ec6720();
    }
    v4 = a1->f0x38_32;
    v5 = a4 + (a4 == 0);
    if (v4 != 0) {
        v6 = *(ptr_u *)(a1->f0x30_64 + ((uint64_t)(v5 % v4) << 3));
        if (v6 != NULL) {
            while (v5 != v6->f0x0_32) {
                v6 = (struct s_141dbbc60_35 *)v6->f0x30_64;
                if (v6 == NULL) goto L_b12;
            }
            v7 = *(ptr_u *)v1;
            v8 = (struct s_141dbbc60_34 *)(v7 != NULL ? (uint64_t)v7 : (uint64_t)a1 + 104);
            v9 = v6->f0x18_64;
            v10 = v6->f0x20_64;
            if (v9 == 0) {
                ((fn_t)v10)(a2, v8);
            } else {
                ((fn_t)v10)(v9, a2, v8, a3);
            }
        }
    }
L_b12:
    if (v3) {
        sub_144ec6670();
    }
    return;
}
