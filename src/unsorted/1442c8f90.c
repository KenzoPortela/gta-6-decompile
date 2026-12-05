#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442c8f90.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140078560.h"
#include "unsorted/140341340.h"
#include "unsorted/141970b20.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144f96a30.h"

void class_1465d7a50__vf1(uint64_t a1, struct s_1442c8f90_1 *a2)
{
    struct s_1442c8f90_32 *v1;
    struct s_1442c8f90_33 *v2;
    struct s_1442c8f90_34 *v3;
    struct s_1442c8f90_37 *v4;
    struct s_1442c8f90_38 *v5;
    uint32_t v6, v11;
    void *v7, *v12;
    uint64_t v8, v13;
    struct s_1442c8f90_36 *v9;
    struct s_1442c8f90_35 *v10;
    struct s_1442c8f90_39 *v14;
    struct s_1442c8f90_40 *v15;
    uint8_t local_34[4];

    v1 = (struct s_1442c8f90_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442c8f90_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442c8f90_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442c8f90_37 *)v2->f0x10_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1442c8f90_38 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b18;
            v7 = (void *)v5->f0x10_64;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + v8);
                if (v9 != NULL) {
                    if ((uint8_t)VCALL(v9, 0)(v9, 0x8d3c5cab)   != 0) goto break_b20;
                }
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
        continue_b18:
            v5 = (struct s_1442c8f90_38 *)v5->f0x28_64;
            if (v5 == NULL) {
                return;
            }
        }
    } else {
        v10 = (struct s_1442c8f90_35 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v9 = *(ptr_u *)(v12 + v13);
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x8d3c5cab)   != 0) goto break_b20;
                    }
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            }
            v10 = (struct s_1442c8f90_35 *)v10->f0x28_64;
            if (v10 == NULL) {
                return;
            }
        }
    }
break_b20:
    v14 = (struct s_1442c8f90_39 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v14 != NULL) {
        v15 = (struct s_1442c8f90_40 *)sub_144edcaf0(v14);
        if ((void *)&v14->f0x1490_64 != v15) {
            v14->f0x1490_64 = v15->f0x0_64;
            v14->f0x1498_64 = v15->f0x8_64;
        }
        v14->f0x14a0_32 = (uint32_t)sub_144e2d5a0(v15, v14->f0x8_64 & 0xfffffffffffffff0, local_34, 0, 0);
    }
    v9->f0x60_8 = v9->f0x60_8 & 0xf7;
    return;
}
