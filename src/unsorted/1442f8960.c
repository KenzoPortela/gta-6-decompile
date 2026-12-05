#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f8960.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140217360.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1414386e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void class_1465d5180__vf1(uint64_t a1, struct s_1442f8960_1 *a2)
{
    struct s_1442f8960_32 *v1;
    struct s_1442f8960_33 *v2;
    struct s_1442f8960_34 *v3;
    struct s_1442f8960_37 *v4;
    struct s_1442f8960_38 *v5;
    uint32_t v6, v11, v14, v17, v18;
    void *v7, *v12, *v19, *v20;
    uint64_t v8, v13, v15;
    struct s_1442f8960_36 *v9;
    struct s_1442f8960_35 *v10;
    struct s_1442f8960_39 *v16;
    struct s_1442f8960_40 *v21;
    struct s_1442f8960_41 *v22;
    uint32_t local_34;

    v1 = (struct s_1442f8960_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442f8960_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442f8960_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442f8960_37 *)v2->f0x10_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1442f8960_38 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(v7 + v8);
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x1da56761)   != 0) goto break_b20;
                    }
                    v8 = v8 + 8;
                } while ((uint64_t)v6 << 3 != v8);
            }
            v5 = (struct s_1442f8960_38 *)v5->f0x28_64;
            if (v5 == NULL) {
                return;
            }
        }
    } else {
        v10 = (struct s_1442f8960_35 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v9 = *(ptr_u *)(v12 + v13);
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x1da56761)   != 0) goto break_b20;
                    }
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            }
            v10 = (struct s_1442f8960_35 *)v10->f0x28_64;
            if (v10 == NULL) {
                return;
            }
        }
    }
break_b20:
    v14 = v9->f0x48_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        return;
    }
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
    if (v16 == NULL) {
        return;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
    if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
        return;
    }
    v18 = v16->f0x30_32;
    if ((v17 & v18) != v18) {
        return;
    }
    v19 = (void *)v16->f0x0_64;
    if (v19 == NULL) {
        return;
    }
    v20 = v19 + (uint32_t)v15 * v16->f0x8_32;
    if (*(uint8_t *)(v20 + 48) != 2) {
        return;
    }
    v21 = (struct s_1442f8960_40 *)sub_144dd7540(v1->f0x9c_32);
    if (v21 != NULL) {
        v22 = (struct s_1442f8960_41 *)sub_14096f9f0(v20, v21->f0x5f0_32);
        if (v22 != NULL && (*(uint8_t *)(v22->f0x8_64 + 24) & 2) != 0) {
            local_34 = 64;
            sub_1414397d0(v22, 0.04f, 0, &local_34, v1);
        }
    }
    return;
}
