#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430c270.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14025daf0.h"
#include "unsorted/14430c210.h"
#include "unsorted/144f809d0.h"
#include "unsorted/144f96a30.h"

int32_t class_1465c6f00::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14430c270_32 *v1;
    struct s_14430c270_33 *v2;
    struct s_14430c270_36 *v3;
    struct s_14430c270_37 *v4;
    uint32_t v5, v10, v13, v16, v17, v18;
    void *v6, *v11, *v19, *v20;
    uint64_t v7, v12, v14;
    struct s_14430c270_35 *v8;
    struct s_14430c270_34 *v9;
    struct s_14430c270_38 *v15;
    struct s_14025df30_0 *v21;

    v1 = (struct s_14430c270_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14430c270_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_14430c270_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_14430c270_37 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = 0;
                do {
                    v8 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v6)) + v7)));
                    if (v8 != NULL) {
                        if ((uint8_t)VCALL(v8, 0)(v8, 0x1da56761)   != 0) goto break_b19;
                    }
                    v7 = v7 + 8;
                } while ((uint64_t)v5 << 3 != v7);
            }
            v4 = (struct s_14430c270_37 *)v4->f0x28_64;
            if (v4 == NULL) {
                return 0;
            }
        }
    } else {
        v9 = (struct s_14430c270_34 *)v2->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = 0;
                do {
                    v8 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v11)) + v12)));
                    if (v8 != NULL) {
                        if ((uint8_t)VCALL(v8, 0)(v8, 0x1da56761)   != 0) goto break_b19;
                    }
                    v12 = v12 + 8;
                } while ((uint64_t)v10 << 3 != v12);
            }
            v9 = (struct s_14430c270_34 *)v9->f0x28_64;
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
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
    if (v15 == NULL) {
        return 0;
    }
    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
    v17 = (v16 >> 17) & 0x3ff;
    if (v17 != v13 >> 22) {
        return 0;
    }
    v18 = v15->f0x30_32;
    if ((v16 & v18) != v18) {
        return 0;
    }
    v19 = (void *)v15->f0x0_64;
    if (v19 == NULL) {
        return 0;
    }
    v20 = ((char *)(v19)) + (uint32_t)v14 * v15->f0x8_32;
    if (*(uint8_t *)(((char *)(v20)) + 48) == 2 && (*(uint8_t *)(((char *)(v20)) + 250) & 0xfe) == 10) {
        v21 = (struct s_14025df30_0 *)sub_144f80af0(*(uint32_u *)(((char *)(v20)) + 156));
        if (v21 != NULL) {
            return sub_14025df30(v21, v19, this->f0x14_32, ((uint64_t)v17 & 0xffffffffffffff00) | 1);
        }
    }
    return 0;
}
