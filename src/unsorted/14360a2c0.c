#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360a2c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401655b0.h"
#include "unsorted/1436097a0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/1450e1b40.h"

void *class_146479a90__vf1(uint64_t a1, void *a2, struct s_14360a2c0_2 *a3)
{
    struct s_14360a2c0_32 *v1;
    uint32_t v2, v7, v12, v15, v18, v19, v24;
    struct s_14360a2c0_33 *v3;
    struct s_14360a2c0_34 *v4;
    struct s_14360a2c0_37 *v5, *v21;
    struct s_14360a2c0_38 *v6;
    void *v8, *v13, *v20;
    uint64_t v9, v14, v16, v22;
    struct s_14360a2c0_36 *v10;
    struct s_14360a2c0_35 *v11;
    struct s_14360a2c0_39 *v17;
    struct s_14360a2c0_40 *v23;
    struct s_14360a2c0_41 *v25;
    struct s_14360a2c0_42 *v26;
    uint8_t local_61[1];
    uint8_t local_60[32];

    v1 = (struct s_14360a2c0_32 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = (struct s_14360a2c0_33 *)sub_144f96a30(a3->f0x80_64);
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = (struct s_14360a2c0_34 *)v3->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_14360a2c0_37 *)v3->f0x10_64;
        if (v5 == NULL) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v6 = (struct s_14360a2c0_38 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v8 + v9);
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0x1da56761)   != 0) goto break_b21;
                    }
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            }
            v6 = (struct s_14360a2c0_38 *)v6->f0x28_64;
            if (v6 == NULL) {
                v2 = 0;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
    } else {
        v11 = (struct s_14360a2c0_35 *)v4->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = 0;
                do {
                    v10 = *(ptr_u *)(v13 + v14);
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0x1da56761)   != 0) goto break_b21;
                    }
                    v14 = v14 + 8;
                } while ((uint64_t)v12 << 3 != v14);
            }
            v11 = (struct s_14360a2c0_35 *)v11->f0x28_64;
            if (v11 == NULL) {
                v2 = 0;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
    }
break_b21:
    v15 = v10->f0x48_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
    if (v17 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
    if (((v18 >> 17) & 0x3ff) != v15 >> 22 || (v19 = v17->f0x30_32, (v18 & v19) != v19)) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v20 = (void *)v17->f0x0_64;
    if (v20 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v21 = (struct s_14360a2c0_37 *)v3->f0x10_64;
    if (v21 != NULL) {
        v22 = (uint32_t)v16 * v17->f0x8_32;
        *(ptr_u *)local_60 = local_61;
        *(ptr_u *)&local_60[8] = (void *)sub_1436097a0;
        *(ptr_u *)&local_60[16] = (void *)sub_140004380;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v23 = (struct s_14360a2c0_40 *)VCALL(v21, 22)(v21, local_60, sub_140004380, sub_140004380);
        if (v23 != NULL) {
            if ((uint8_t)VCALL(v23, 1)(v23, 0xff9df153)   != 0) {
                v24 = v23->f0x8_32;
                if (v24 != 0) {
                    v25 = (struct s_14360a2c0_41 *)sub_1450e1b40(v1, v20 + v22, v24);
                    if (v25 != NULL) {
                        v2 = v25->f0x20_32;
                        *(uint32_u *)a2 = v2;
                        return a2;
                    }
                }
            }
        }
    }
    v26 = (struct s_14360a2c0_42 *)sub_144dd7540(v1->f0x9c_32);
    if (v26 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v2 = v26->f0x720_32;
    *(uint32_u *)a2 = v2;
    return a2;
}
