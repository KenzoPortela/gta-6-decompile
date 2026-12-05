#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0d430.h"
#include "unsorted/140001000.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14006a130.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140af8330.h"
#include "unsorted/140e75c30.h"
#include "unsorted/140f20360.h"
#include "unsorted/140f975c0.h"
#include "unsorted/1410f5ca0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/14165d6a0.h"
#include "unsorted/1419f18e0.h"
#include "unsorted/141a8b1f0.h"
#include "unsorted/141cc49b0.h"
#include "unsorted/14255ca20.h"
#include "unsorted/1430527d0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144ef6280.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145155df0.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/14581d850.h"
#include "unsorted/145a0d870.h"

void class_1463bf710::vf31()
{
    struct s_145a0d430_32 *v1;
    struct s_145a0d710_1 *v2;
    uint32_t v3, v8, v9, v10, v11, v13, v15, v19, v20, v23, v25;
    uint128_t v4;
    uint16_t v5;
    uint8_t v6;
    uint64_t v7, v12, v14, v16;
    struct s_145a0d430_33 *v17;
    struct s_141316830_0 *v18;
    bool v21;
    struct s_145a0d430_34 *v22;
    struct s_145a0d430_35 *v24;

    v1 = (struct s_145a0d430_32 *)this->f0x10_64;
    if ((uint8_t)sub_141a8b8d0(this, 1) == 0) {
        sub_14581d850(this, 1);
    }
    v2 = (struct s_145a0d710_1 *)this->f0x308_64;
    v3 = this->f0x424_32;
    ((void (*)(FD_ANYARGS))sub_145a0d710)(v1, v2, v3, this->f0x440_32,   &v4);
    v5 = this->f0x148_16;
    v6 = ((uint8_t)v5 & 8) == 0;
    if (((uint8_t)v5 & 0x10) != 0) {
        v7 = (__clobbered_r9 & 0xffffffffffffff00) | (v6 | !((v5 >> 14) & 1));
    } else {
        v7 = (__clobbered_r9 & 0xffffffffffffff00) | v6;
    }
    sub_145a0d870(v1, v3, ((struct s_142c12900_0 *)(v2)), v7, (uint8_t)(((uint32_t)v5 & 8) >> 3), (uint32_t)v4, 0);
    v8 = this->f0x148_32;
    if ((v8 >> 9) & 1 && (this->f0x151_8 & 8) == 0) {
        sub_143053310(this);
        v9 = this->f0x148_16;
    } else {
        v9 = v8;
    }
    if (((uint8_t)v9 & 0x40) != 0) {
        this->f0x148_16 = v9 & 0xffbf;
        v10 = v1->f0x9c_32;
    } else {
        v11 = v1->f0x9c_32;
        v12 = sub_144ef6280(v11);
        if (v12 == 0 || (*(int8_t *)(v12 + 78) >= 0 && *(int8_t *)(v12 + 218) > -1)) goto L_b5;
        v13 = this->f0x158_32;
        if (v13 == 0) {
            v10 = v11;
        } else {
            v14 = 0;
            for (;;) {
                v15 = *(uint32_u *)(((char *)((void *)this)) + v14 + 348);
                v16 = (uint64_t)v15 & 0x1ffff;
                if (v16 != 0x1ffff) {
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                    if (v17 == NULL) {
                        v18 = NULL;
                    } else {
                        v19 = v17->f0x30_32;
                        v20 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                        if ((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) != 0) {
                            v18 = NULL;
                        } else {
                            v18 = (struct s_141316830_0 *)((uint32_t)v16 * v17->f0x8_32 + v17->f0x0_64);
                        }
                    }
                } else {
                    v18 = NULL;
                }
                v21 = (uint8_t)sub_141316830(v18) == 0;
                if (v21) break;
                if (((uint64_t)v13 << 2) - 4 == v14) break;
                v14 = v14 + 4;
            }
            if (v21) goto L_b5;
            v10 = v11;
        }
    }
    v22 = (struct s_145a0d430_34 *)sub_1451cada0(v10);
    if (v22 != NULL) {
        v23 = v22->f0x48_32;
        v22->f0x48_32 = v23 & 0xffffffdf;
        v24 = (struct s_145a0d430_35 *)sub_144eda820(v1->f0x9c_32);
        if (v24 != NULL) {
            v24->f0x14_8 = v24->f0x14_8 & 0xf7;
        }
        sub_142562fe0(((struct s_140407090_0 *)(((char *)((void *)v22)) + 5136)), 1, 0xffffffff, 0, 0, 0);
        v22->f0x48_32 = (v22->f0x48_32 & 0xffffffdf) | (v23 & 0x20);
    }
L_b5:
    sub_140e75c30(((struct s_14034fa30_0 *)(((char *)((void *)this)) + 1264)));
    sub_145a0d7c0(this);
    if ((this->f0x149_8 & 0x10) == 0) {
        sub_141cc49b0(this);
        v25 = this->f0x148_32;
        if (!((v25 >> 12) & 1)) {
            this->f0x148_16 = v25 | 0x1000;
        }
    }
    sub_145a0d6b0(this); return;
}

void sub_145a0d6b0(struct class_1463bf710 *a1)
{
    uint32_t v1;
    struct s_145a0d6b0_32 *v2;
    struct s_140f97f50_0 *v3;

    v1 = a1->f0x424_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145a0d6b0_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = (struct s_140f97f50_0 *)sub_1450da490(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_140f97fe0(((struct s_140f97fe0_0 *)(v3)), v1, 1, 0);
            sub_140f97f50(v3, v1);
        }
    }
    a1->f0x424_32 = 0;
    return;
}

void sub_145a0d710(struct s_145a0d710_0 *a1, struct s_145a0d710_1 *a2, uint32_t a3, float a4)
{
    struct s_145a0d710_32 *v1;

    if (!(a4 >= 0.0f)) {
        if (((a3 == 0) | (a1 == NULL)) == 0) {
            v1 = (struct s_145a0d710_32 *)sub_1413129c0(a1, a3);
            if (v1 == NULL) goto L_b7;
            if (!(v1->f0x124_f32 >= 0.0f)) goto L_b7;
            goto L_b7;
        }
    }
    if (a1 == NULL) {
        return;
    }
L_b7:
    (void)((uint8_t)sub_141a8b760(a1->f0x9c_32) != 0);
    return;
}

void sub_145a0d7c0(struct class_1463bf710 *a1)
{
    struct s_145a0d7c0_32 *v1;
    struct s_145a0d7c0_33 *v2;
    struct s_140f204e0_0 *v3;

    v1 = (struct s_145a0d7c0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) != 0) {
        v2 = (struct s_145a0d7c0_33 *)a1->f0x20_64;
        if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v2->f0xd0_32 & 0x7ff) == 18) {
            a1->f0xca_8 = a1->f0xca_8 | 4;
        }
    }
    if ((uint8_t)sub_1451565c0(a1->f0x498_32, a1->f0x4b0_32) != 0) {
        v3 = (struct s_140f204e0_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_1419f18e0(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1112)));
            sub_140f204e0(v3); return;
        }
    }
    return;
}
