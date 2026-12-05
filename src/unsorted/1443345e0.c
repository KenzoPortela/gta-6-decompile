#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443345e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140051960.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140a319b0.h"
#include "unsorted/142da2470.h"
#include "unsorted/142f5ab90.h"
#include "unsorted/1440f72d0.h"
#include "unsorted/1440f73b0.h"
#include "unsorted/144334720.h"
#include "unsorted/144da6540.h"
#include "unsorted/14520f7a0.h"
#include "unsorted/1452cbb00.h"

int32_t sub_1443345e0(struct s_1443345e0_0 *a1, struct s_142f5c5b0_0 *a2, struct s_1443345e0_2 *a3, uint8_t a4)
{
    uint64_t v1, v4;
    struct s_1443345e0_32 *v2;
    struct s_1443345e0_33 *v3;
    uint32_t v5;
    uint8_t local_29;

    if (a3 == NULL) {
        v1 = sub_14520f7a0(a1->f0x9c_32);
        if (v1 != 0) {
            a3 = *(ptr_u *)sub_142da4c20(v1, 1);
            if (a3 != NULL) goto L_b1;
        }
        a3 = NULL;
        goto L_b6;
    }
L_b1:
    if ((a3->f0xd5_8 & 0x20) != 0) {
        return 0;
    }
L_b6:
    if (((a4 ^ 1) | (a2 != NULL)) == 0) {
        v2 = (struct s_1443345e0_32 *)sub_144da6540(a1->f0x9c_32);
        if (v2 == NULL) {
            a2 = NULL;
        } else {
            v3 = (struct s_1443345e0_33 *)v2->f0x10b0_64;
            if (v3 == NULL) {
                a2 = NULL;
            } else {
                a2 = (struct s_142f5c5b0_0 *)sub_1400519f0(v3->f0xf80_64);
                if (a2 == NULL) {
                    a2 = (struct s_142f5c5b0_0 *)sub_1452cd380(v3->f0x4e0_64);
                    if (a2 == NULL) {
                        if (v3->f0x15f2_8 != 1) {
                            a2 = NULL;
                        } else {
                            a2 = (struct s_142f5c5b0_0 *)sub_1440f73b0(v3->f0xf90_64, v3->f0xf98_32, 0);
                            if (a2 == NULL) {
                                a2 = (struct s_142f5c5b0_0 *)sub_1440f72d0(v3->f0x500_64, v3->f0xf5c_32, 0);
                            }
                        }
                    }
                }
            }
        }
    }
    v4 = sub_142f5c5b0(a2);
    v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((uint32_t)v4 != 1) {
        return v5;
    }
    local_29 = 0;
    if ((uint8_t)sub_144334720(a1, sub_140a319b0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0), a3, &local_29) == 0 || local_29 == 1) {
        return v5;
    }
    return 0;
}
