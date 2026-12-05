#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430c490.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1418532d0.h"
#include "unsorted/144f96a30.h"

int32_t class_1465d4290__vf4(uint64_t a1, struct s_14430c490_1 *a2)
{
    struct s_14430c490_32 *v1;
    struct s_14430c490_33 *v2;
    struct s_14430c490_36 *v3;
    struct s_14430c490_37 *v4;
    uint32_t v5, v10, v13, v16, v17;
    void *v6, *v11, *v18, *v19;
    uint64_t v7, v12, v14;
    struct s_14430c490_35 *v8;
    struct s_14430c490_34 *v9;
    struct s_14430c490_38 *v15;

    v1 = (struct s_14430c490_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14430c490_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_14430c490_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_14430c490_37 *)v3->f0x20_64;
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
            v4 = (struct s_14430c490_37 *)v4->f0x28_64;
            if (v4 == NULL) {
                return 0;
            }
        }
    } else {
        v9 = (struct s_14430c490_34 *)v2->f0x20_64;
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
            v9 = (struct s_14430c490_34 *)v9->f0x28_64;
            if (v9 == NULL) {
                return 0;
            }
        }
    }
break_b19:
    v13 = v8->f0x48_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        return 0;
    }
    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
    if (v15 == NULL) {
        return 0;
    }
    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
    if (((v16 >> 17) & 0x3ff) != v13 >> 22) {
        return 0;
    }
    v17 = v15->f0x30_32;
    if ((v16 & v17) == v17) {
        v18 = (void *)v15->f0x0_64;
        if (v18 != NULL) {
            v19 = v18 + (uint32_t)v14 * v15->f0x8_32;
            if (*(uint8_t *)(v19 + 48) == 2) {
                return sub_141853600(*(uint32_u *)(v19 + 156), v18);
            }
        }
    }
    return 0;
}
