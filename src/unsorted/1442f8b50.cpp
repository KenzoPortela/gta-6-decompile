#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f8b50.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/141589d40.h"
#include "unsorted/1442f8b20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/1456c70f0.h"

void class_1465ca080::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442f8b50_32 *v1;
    struct s_1442f8b50_33 *v2;
    struct s_1442f8b50_36 *v3;
    struct s_1442f8b50_37 *v4;
    uint32_t v5, v10, v13, v16, v17;
    void *v6, *v11, *v18, *v19;
    uint64_t v7, v12, v14;
    struct s_1442f8b50_35 *v8;
    struct s_1442f8b50_34 *v9;
    struct s_1442f8b50_38 *v15;

    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0) == 0) {
        return;
    }
    v1 = (struct s_1442f8b50_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442f8b50_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_1442f8b50_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_1442f8b50_37 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = 0;
                do {
                    v8 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v6)) + v7)));
                    if (v8 != NULL) {
                        if ((uint8_t)VCALL(v8, 0)(v8, 0x1da56761)   != 0) goto break_b20;
                    }
                    v7 = v7 + 8;
                } while ((uint64_t)v5 << 3 != v7);
            }
            v4 = (struct s_1442f8b50_37 *)v4->f0x28_64;
            if (v4 == NULL) {
                return;
            }
        }
    } else {
        v9 = (struct s_1442f8b50_34 *)v2->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = 0;
                do {
                    v8 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v11)) + v12)));
                    if (v8 != NULL) {
                        if ((uint8_t)VCALL(v8, 0)(v8, 0x1da56761)   != 0) goto break_b20;
                    }
                    v12 = v12 + 8;
                } while ((uint64_t)v10 << 3 != v12);
            }
            v9 = (struct s_1442f8b50_34 *)v9->f0x28_64;
            if (v9 == NULL) {
                return;
            }
        }
    }
break_b20:
    v13 = v8->f0x48_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        return;
    }
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
    if (v15 == NULL) {
        return;
    }
    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
    if (((v16 >> 17) & 0x3ff) != v13 >> 22) {
        return;
    }
    v17 = v15->f0x30_32;
    if ((v16 & v17) == v17) {
        v18 = (void *)v15->f0x0_64;
        if (v18 != NULL) {
            v19 = ((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32;
            if (*(uint8_t *)(((char *)(v19)) + 48) == 2) {
                sub_14158b360(((struct s_1400016d0_33 *)(v19)), 0);
                sub_1456c7140(((struct s_1400016d0_33 *)(v19)), this->f0x10_32, 0); return;
            }
        }
    }
    return;
}
