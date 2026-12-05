#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b1fc00.h"
#include "unsorted/140007980.h"
#include "unsorted/140034db0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073530.h"
#include "unsorted/14008e810.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140269d30.h"
#include "unsorted/140dc4860.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/141113940.h"
#include "unsorted/141147e20.h"
#include "unsorted/1412f1610.h"
#include "unsorted/141b1fe20.h"
#include "unsorted/1430ccdd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1451b7e20.h"

void class_1466cbc60::vf31()
{
    struct class_14633d7c0 *v1;
    uint32_t v2, v3, v6, v7, v17;
    struct s_141b1fc00_32 *v4;
    struct s_141b1fc00_33 *v5;
    struct s_140dc4860_0 *v8;
    uint64_t v9;
    struct s_1412f1610_0 *v10;
    struct s_141b1fc00_34 *v11;
    struct s_141b1fc00_35 *v12;
    struct class_1463cbb20 *v13, *v18, *v19;
    struct s_141b1fc00_36 *v14;
    struct s_141b1fc00_37 *v15, *v16;
    uint8_t local_38[16];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    sub_141148140(((struct class_1463fa7c0 *)(this)));
    sub_141b1fe20(this);
    v1 = (struct class_14633d7c0 *)this->f0x180_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            v1->vt->vf1(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                v1->vt->vf2(v1);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    v4 = (struct s_141b1fc00_32 *)this->f0x10_64;
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 616)));
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 632)));
    v5 = (struct s_141b1fc00_33 *)this->f0x290_64;
    if (v5 != NULL) {
        v6 = v5->f0x30_32;
        v5->f0x30_32 = v6 - 1;
        if (v6 == 1) {
            sub_144e3f350(v5);
            sub_144d9c130(((uint64_t)(v5)));
        }
        this->f0x290_64 = 0;
    }
    if (v4 != NULL) {
        v7 = this->f0x3fc_32;
        if (v7 != 0) {
            v8 = (struct s_140dc4860_0 *)sub_144e63d10(v4->f0x9c_32);
            if (v8 != NULL) {
                sub_140073530(((struct class_14670d520 *)(local_38)), v7, this->f0x400_32);
                v9 = sub_141114ad0(((struct s_140014c20_0 *)(local_38)));
                sub_140dc4860(v8, (uint32_t)v9);
            }
        }
    }
    v10 = (struct s_1412f1610_0 *)sub_144e63d10(*(uint32_u *)(this->f0x10_64 + 156));
    if (v10 != NULL) {
        sub_1412f1610(v10, 0x247221b7);
    }
    v11 = (struct s_141b1fc00_34 *)sub_144d9f7c0(v4->f0x9c_32);
    if (v11 != NULL) {
        v11->f0x62c0_8 = v11->f0x62c0_8 & 0xf9;
    }
    v12 = (struct s_141b1fc00_35 *)this->f0x138_64;
    if (v12 != NULL && v12->f0x830_32 == 1) {
        sub_1430d5d40(v12);
    }
    v13 = (struct class_1463cbb20 *)this->f0x160_64;
    if (v13 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v14 = (struct s_141b1fc00_36 *)sub_1451b7e20(*(uint32_u *)(this->f0x10_64 + 156));
    if (v14 == NULL) {
        v13->vt->vf0_deleting_dtor(v13, 1);
        this->f0x160_64 = 0;
    } else {
        v15 = (struct s_141b1fc00_37 *)v13->vt->vf20(v13);
        v16 = (struct s_141b1fc00_37 *)v14->f0x80_64;
        if (v16 != v15) {
            if (v15 != NULL) {
                v15->f0x10_32 = v15->f0x10_32 + 1;
                v16 = (struct s_141b1fc00_37 *)v14->f0x80_64;
            }
            if (v16 != NULL) {
                v17 = v16->f0x10_32;
                v16->f0x10_32 = v17 - 1;
                if (v17 == 1) {
                    VCALL(v16, 0)(v16, 1);
                }
            }
            v14->f0x80_64 = (uint64_t)v15;
        }
        v18 = (struct class_1463cbb20 *)this->f0x160_64;
        v18->vt->vf21(v18, 0);
        v19 = (struct class_1463cbb20 *)this->f0x160_64;
        if (v19 != NULL) {
            v19->vt->vf0_deleting_dtor(v19, 1);
        }
        this->f0x160_64 = 0;
    }
    sub_144ecf9b0();
    return;
}
