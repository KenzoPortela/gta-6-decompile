#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc5050.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140019da0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140886360.h"
#include "unsorted/140886720.h"
#include "unsorted/140da3300.h"
#include "unsorted/141035530.h"
#include "unsorted/1414fb130.h"
#include "unsorted/14185b0a0.h"
#include "unsorted/142b7ddb0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e58940.h"
#include "unsorted/145245780.h"
#include "unsorted/145524260.h"

void class_146281cb0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_145cc5050_32 *v1;
    struct s_145cc5050_33 *v2;
    uint32_t v3, v4;
    struct s_145cc5050_34 *v5;
    struct s_145cc5050_35 *v6, *v8;
    struct s_145cc5050_36 *v7;
    struct s_145524260_0 *v9, *v10;
    struct s_145cc5050_37 *v11;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (struct s_145cc5050_32 *)sub_140da3560(((struct class_1467149b0 *)(this)));
    if (v1 == NULL) {
        a2->f0x16c_32 = a2->f0x16c_32 | 0x138;
        return;
    }
    sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), v1);
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, local_58);
    *(uint128_t *)(((char *)((void *)a2)) + 320) = *(uint128_t *)local_58;
    a2->f0xd8_32 = v1->f0xa0_32;
    if (v1->f0x30_8 == 3) {
        sub_140888210(a3, v1);
        v2 = (struct s_145cc5050_33 *)sub_141035530(v1->f0x9c_32);
        v3 = v2->f0x4_32;
        sub_140019da0(v3, local_58);
        if (*(uint32_u *)local_58 != 0x2335d2e1) {
            sub_140019da0(v3, &local_5c);
            if (local_5c != 0xcef2385b) {
                v4 = this->f0x134_32;
                sub_140019da0(v4, local_58);
                if (*(uint32_u *)local_58 == 0x2335d2e1) {
                    v2 = ((struct s_140005030_32 *)(((char *)((void *)this)) + 304));
                } else {
                    sub_140019da0(v4, &local_5c);
                    if (local_5c != 0xcef2385b) {
                        sub_140019da0(v4, local_58);
                        if (*(uint32_u *)local_58 != 0x4c9ef866) goto L_b7;
                        v5 = (struct s_145cc5050_34 *)sub_145245780(((struct class_14626b050 *)(this)));
                        if (v5 == NULL) goto L_b7;
                        if (sub_144e58940(v5->f0x9c_32) == 0) goto L_b7;
                        a3->f0x0_32 = 20;
                        goto L_b14;
                    }
                    v2 = ((struct s_140005030_32 *)(((char *)((void *)this)) + 304));
                }
            }
        }
        a3->f0x0_32 = 20;
        sub_140886c70(a3, v2->f0x0_32, v2->f0x4_32);
    L_b7:
        if (a3->f0x0_32 != 20) {
            a3->f0x0_32 = 13;
            sub_140886c70(a3, this->f0x130_32, this->f0x134_32);
            goto L_b9;
        }
    L_b14:
        v6 = (struct s_145cc5050_35 *)sub_1414fc240(v1->f0x9c_32, 0);
        if (v6 == NULL || v6->f0x30_8 != 2) {
            v7 = (struct s_145cc5050_36 *)sub_145245780(((struct class_14626b050 *)(this)));
            if (v7 != NULL) {
                v8 = (struct s_145cc5050_35 *)sub_144e58940(v7->f0x9c_32);
                v9 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288));
                sub_145524260(v9, v8);
            }
        } else {
            v10 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288));
            sub_145524260(v10, v6);
        }
        v11 = (struct s_145cc5050_37 *)sub_144de7c70(a2->f0x130_32);
        if (v11 == NULL) {
            a2->f0x16c_8 = a2->f0x16c_8 | 1;
        } else if (v11->f0x30_8 != 2) {
            a2->f0x16c_8 = a2->f0x16c_8 | 1;
        } else {
            sub_14185b0a0(a3, v11);
            a2->f0x16c_8 = a2->f0x16c_8 | 1;
        }
    }
L_b9:
    if (this->f0x148_8 == 1) {
        a3->f0xa_8 = a3->f0xa_8 | 0x80;
    }
    a2->f0x16c_32 = a2->f0x16c_32 | 0x138;
    return;
}
