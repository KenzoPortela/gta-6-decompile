#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143609c40.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void *class_146479bd0__vf1(uint64_t a1, void *a2, struct s_143609c40_2 *a3)
{
    struct s_143609c40_32 *v1;
    struct s_143609c40_33 *v2;
    struct s_143609c40_36 *v3;
    struct s_143609c40_37 *v4;
    uint32_t v5, v10, v13, v16, v17, v20;
    void *v6, *v11, *v18;
    uint64_t v7, v12, v14;
    struct s_143609c40_35 *v8;
    struct s_143609c40_34 *v9;
    struct s_143609c40_38 *v15;
    struct s_143609c40_39 *v19;
    struct s_143609c40_40 *v21;

    v1 = (struct s_143609c40_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 != NULL) {
        v2 = (struct s_143609c40_33 *)v1->f0x18_64;
        if (v2 == NULL) {
            v3 = (struct s_143609c40_36 *)v1->f0x10_64;
            if (v3 == NULL) goto L_b25;
            v4 = (struct s_143609c40_37 *)v3->f0x20_64;
            for (;;) {
                v5 = v4->f0xc_32;
                if (v5 != 0) {
                    v6 = (void *)v4->f0x10_64;
                    v7 = 0;
                    do {
                        v8 = *(ptr_u *)(v6 + v7);
                        if (v8 != NULL) {
                            if ((uint8_t)VCALL(v8, 0)(v8, 0x1da56761)   != 0) goto break_b19;
                        }
                        v7 = v7 + 8;
                    } while ((uint64_t)v5 << 3 != v7);
                }
                v4 = (struct s_143609c40_37 *)v4->f0x28_64;
                if (v4 == NULL) goto L_b25;
            }
        } else {
            v9 = (struct s_143609c40_34 *)v2->f0x20_64;
            for (;;) {
                v10 = v9->f0xc_32;
                if (v10 != 0) {
                    v11 = (void *)v9->f0x10_64;
                    v12 = 0;
                    do {
                        v8 = *(ptr_u *)(v11 + v12);
                        if (v8 != NULL) {
                            if ((uint8_t)VCALL(v8, 0)(v8, 0x1da56761)   != 0) goto break_b19;
                        }
                        v12 = v12 + 8;
                    } while ((uint64_t)v10 << 3 != v12);
                }
                v9 = (struct s_143609c40_34 *)v9->f0x28_64;
                if (v9 == NULL) goto L_b25;
            }
        }
    break_b19:
        v13 = v8->f0x48_32;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 != 0x1ffff) {
            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
            if (v15 != NULL) {
                v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                if (((v16 >> 17) & 0x3ff) == v13 >> 22 && (v17 = v15->f0x30_32, (v16 & v17) == v17)) {
                    v18 = (void *)v15->f0x0_64;
                    if (v18 != NULL) {
                        v19 = v18 + (uint32_t)v14 * v15->f0x8_32;
                        goto L_b27;
                    }
                }
            }
        }
    }
L_b25:
    v19 = (struct s_143609c40_39 *)sub_144e6ea20(a3, 1);
    if (v19 == NULL || !(((uint32_t)28 >> (v19->f0x30_32 & 0x1f)) & 1)) {
        v20 = 0xe4df46d5;
        *(uint32_u *)a2 = v20;
        return a2;
    }
L_b27:
    v21 = (struct s_143609c40_40 *)v19->f0x20_64;
    if (v21 == NULL) {
        v20 = 0xe4df46d5;
        *(uint32_u *)a2 = v20;
        return a2;
    }
    v20 = v21->f0x68_32;
    *(uint32_u *)a2 = v20;
    return a2;
}
