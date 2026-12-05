#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144325f60.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/142da2470.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/14520f7a0.h"

int32_t class_1465d2f00__vf4(uint64_t a1, struct s_144325f60_1 *a2)
{
    struct s_144325f60_32 *v1;
    struct s_144325f60_33 *v2;
    struct s_144325f60_34 *v3;
    struct s_144325f60_35 *v4;
    struct s_144325f60_38 *v5;
    struct s_144325f60_36 *v6;
    uint32_t v7, v11;
    void *v8, *v12;
    uint64_t v9, v13, v14;
    struct s_144325f60_37 *v10;

    v1 = (struct s_144325f60_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144325f60_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x374_8 & 2) != 0) {
        return 1;
    }
    v3 = (struct s_144325f60_34 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144325f60_35 *)v3->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_144325f60_38 *)v3->f0x10_64;
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_144325f60_36 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b20;
            v8 = (void *)v6->f0x10_64;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v8 + v9);
                if (v10 != NULL) {
                    if ((uint8_t)VCALL(v10, 0)(v10, 0x9515e90a)   != 0) goto break_b22;
                }
                v9 = v9 + 8;
            } while ((uint64_t)v7 << 3 != v9);
        continue_b20:
            v6 = (struct s_144325f60_36 *)v6->f0x28_64;
            if (v6 == NULL) {
                return 0;
            }
        }
    } else {
        v6 = (struct s_144325f60_36 *)v4->f0x20_64;
        for (;;) {
            v11 = v6->f0xc_32;
            if (v11 == 0) goto continue_b11;
            v12 = (void *)v6->f0x10_64;
            v13 = 0;
            do {
                v10 = *(ptr_u *)(v12 + v13);
                if (v10 != NULL) {
                    if ((uint8_t)VCALL(v10, 0)(v10, 0x9515e90a)   != 0) goto break_b22;
                }
                v13 = v13 + 8;
            } while ((uint64_t)v11 << 3 != v13);
        continue_b11:
            v6 = (struct s_144325f60_36 *)v6->f0x28_64;
            if (v6 == NULL) {
                return 0;
            }
        }
    }
break_b22:
    v14 = sub_142da4c20(v2, 1);
    if (*(uint64_u *)v14 != v10->f0x28_64) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
