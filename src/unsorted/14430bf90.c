#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430bf90.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/145430e70.h"

int32_t class_1465d42f0__vf4(uint64_t a1, struct s_14430bf90_1 *a2)
{
    struct s_14430bf90_32 *v1;
    struct s_14430bf90_33 *v2;
    struct s_14430bf90_34 *v3;
    struct s_14430bf90_37 *v4;
    struct s_14430bf90_38 *v5;
    uint32_t v6, v11, v14, v17, v18, v21;
    void *v7, *v12, *v19, *v20;
    uint64_t v8, v13, v15;
    struct s_14430bf90_36 *v9;
    struct s_14430bf90_35 *v10;
    struct s_14430bf90_39 *v16;

    v1 = (struct s_14430bf90_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14430bf90_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14430bf90_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_14430bf90_37 *)v2->f0x10_64;
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_14430bf90_38 *)v4->f0x20_64;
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
            v5 = (struct s_14430bf90_38 *)v5->f0x28_64;
            if (v5 == NULL) {
                return 0;
            }
        }
    } else {
        v10 = (struct s_14430bf90_35 *)v3->f0x20_64;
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
            v10 = (struct s_14430bf90_35 *)v10->f0x28_64;
            if (v10 == NULL) {
                return 0;
            }
        }
    }
break_b20:
    v14 = v9->f0x48_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        return 0;
    }
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
    if (v16 == NULL) {
        return 0;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
    if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
        return 0;
    }
    v18 = v16->f0x30_32;
    if ((v17 & v18) != v18) {
        return 0;
    }
    v19 = (void *)v16->f0x0_64;
    if (v19 == NULL) {
        return 0;
    }
    v20 = v19 + (uint32_t)v15 * v16->f0x8_32;
    if (*(uint8_t *)(v20 + 48) == 2) {
        v21 = v1->f0x9c_32;
        if ((uint8_t)sub_145430e70(v21, 57) == 0) {
            if ((uint8_t)sub_145430e70(v21, 69) == 0) {
                return 0;
            }
        }
        return (uint32_t)(*(uint8_t *)(*(uint64_u *)(v20 + 32) + 1041) & 1);
    }
    return 0;
}
