#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430e450.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14020c490.h"
#include "unsorted/1408e1950.h"
#include "unsorted/144986900.h"

void class_1465d3d50__vf3(uint64_t a1, struct s_14430e450_1 *a2, struct s_14430e450_2 *a3)
{
    struct s_14430e450_32 *v1;
    struct s_14430e450_35 *v2;
    struct s_14430e450_36 *v3;
    uint32_t v4, v9, v12, v15, v16;
    void *v5, *v10, *v17, *v18, *v25, *v26;
    uint64_t v6, v11, v13, v20, v21, v22, v24;
    struct s_14430e450_34 *v7;
    struct s_14430e450_33 *v8;
    struct s_14430e450_37 *v14;
    struct s_14430e450_38 *v19;
    bool v23;

    v1 = (struct s_14430e450_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_14430e450_35 *)a2->f0x38_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_14430e450_36 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = 0;
                do {
                    v7 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x1da56761)   != 0) goto break_b18;
                    }
                    v6 = v6 + 8;
                } while ((uint64_t)v4 << 3 != v6);
            }
            v3 = (struct s_14430e450_36 *)v3->f0x28_64;
            if (v3 == NULL) {
                return;
            }
        }
    } else {
        v8 = (struct s_14430e450_33 *)v1->f0x20_64;
        for (;;) {
            v9 = v8->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v8->f0x10_64;
                v11 = 0;
                do {
                    v7 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x1da56761)   != 0) goto break_b18;
                    }
                    v11 = v11 + 8;
                } while ((uint64_t)v9 << 3 != v11);
            }
            v8 = (struct s_14430e450_33 *)v8->f0x28_64;
            if (v8 == NULL) {
                return;
            }
        }
    }
break_b18:
    v12 = v7->f0x48_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        return;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
    if (v14 == NULL) {
        return;
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
    if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
        return;
    }
    v16 = v14->f0x30_32;
    if ((v15 & v16) != v16) {
        return;
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 == NULL) {
        return;
    }
    v18 = ((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32;
    if (*(uint8_t *)(((char *)(v18)) + 48) != 2) {
        return;
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v20 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v20 == 0x1fffe) break;
        v21 = (uint64_t)(uint32_t)v20 << 2;
        v22 = v19->f0x20_64;
        v23 = v20 == v22;
        v19->f0x20_64 = v23 ? (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000) : v22;
        if (v20 == v22) {
            v19->f0x10_32 = v19->f0x10_32 + 1;
            v24 = v19->f0x28_64 + v21;
            *(uint32_u *)v24 = *(uint32_u *)v24 | v19->f0x30_32;
            v25 = (void *)v19->f0x0_64;
            if (v25 == NULL) break;
            v26 = ((char *)(v25)) + v19->f0x8_32 * (uint32_t)v20;
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v26);
            }
            ((struct class_1466a4cd0 *)((struct class_1466a4cd0 *)v26))->ctor(((struct s_1400016d0_33 *)(v18)));
            sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v26)));
            a3->f0x68_8 = 1;
            return;
        }
        v20 = v23 ? v20 : v22;
    }
    __trap("bp");
}
