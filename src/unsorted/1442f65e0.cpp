#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f65e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140217360.h"
#include "unsorted/140888690.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/141556c10.h"
#include "unsorted/1442f6560.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1458e4130.h"

uint64_t class_1465ca640::vf5(uint64_t a2, struct s_1442f65e0_2 *a3)
{
    struct s_1442f65e0_32 *v1;
    struct s_1442f65e0_33 *v2;
    struct s_1442f65e0_34 *v3;
    struct s_1442f65e0_37 *v4;
    struct s_1442f65e0_38 *v5;
    uint32_t v6, v11, v14, v17, v18, v20;
    void *v7, *v12, *v19, *v21;
    uint64_t v8, v13, v15, v23;
    struct s_1442f65e0_36 *v9;
    struct s_1442f65e0_35 *v10;
    struct s_1442f65e0_39 *v16;
    struct s_1442f65e0_40 *v22;
    uint8_t local_88[72];

    v1 = (struct s_1442f65e0_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a3->f0x8_64)));
    v2 = (struct s_1442f65e0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1442f65e0_34 *)a3->f0x40_64;
    if (v3 == NULL) {
        v4 = (struct s_1442f65e0_37 *)a3->f0x38_64;
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_1442f65e0_38 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = 0;
                do {
                    v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x1da56761)   != 0) goto break_b19;
                    }
                    v8 = v8 + 8;
                } while ((uint64_t)v6 << 3 != v8);
            }
            v5 = (struct s_1442f65e0_38 *)v5->f0x28_64;
            if (v5 == NULL) {
                return 0;
            }
        }
    } else {
        v10 = (struct s_1442f65e0_35 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x1da56761)   != 0) goto break_b19;
                    }
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            }
            v10 = (struct s_1442f65e0_35 *)v10->f0x28_64;
            if (v10 == NULL) {
                return 0;
            }
        }
    }
break_b19:
    v14 = v9->f0x48_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        return 0;
    }
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
    if (v16 == NULL) {
        return 0;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
    if (((v17 >> 17) & 0x3ff) != v14 >> 22 || (v18 = v16->f0x30_32, (v17 & v18) != v18)) {
        return 0;
    }
    v19 = (void *)v16->f0x0_64;
    if (v19 == NULL) {
        return 0;
    }
    v20 = v2->f0x5f0_32;
    v21 = ((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32;
    if ((uint8_t)sub_141556e50(v1, ((struct s_1400016d0_33 *)(v21)), v20) != 0) {
        sub_14096c770(local_88, ((struct s_1400016d0_33 *)(v21)), v20, v1, 0);
        v22 = (struct s_1442f65e0_40 *)this->f0x8_64;
        v23 = sub_1458e4130(v1, local_88, v22->f0x8_32, v22->f0xc_f32 * 0.017453292f, 1);
        return v23;
    }
    return 0;
}
