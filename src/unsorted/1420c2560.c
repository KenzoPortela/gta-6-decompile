#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c2560.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140461da0.h"
#include "unsorted/1416eded0.h"
#include "unsorted/141bf71f0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/145504340.h"

void class_1465d50c0__vf1(uint64_t a1, struct s_1420c2560_1 *a2)
{
    struct s_1420c2560_32 *v1;
    struct s_1420c2560_33 *v2;
    struct s_1420c2560_38 *v3;
    struct s_1420c2560_35 *v4;
    struct s_1420c2560_34 *v5;
    uint32_t v6, v9, v12, v13;
    void *v7, *v14, *v15;
    uint64_t v8, v10;
    struct s_1420c2560_36 *v11;
    struct s_1420c2560_37 *v16;
    uint128_t local_38;

    v1 = (struct s_1420c2560_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1420c2560_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_1420c2560_38 *)v1->f0x10_64;
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_1420c2560_35 *)sub_141bf71f0(v3->f0x20_64);
        if (v4 == NULL) {
            return;
        }
    } else {
        v5 = (struct s_1420c2560_34 *)v2->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = 0;
                do {
                    v4 = *(ptr_u *)(v7 + v8);
                    if (v4 != NULL) {
                        if ((uint8_t)VCALL(v4, 0)(v4, 0x1da56761)   != 0) goto break_b7;
                    }
                    v8 = v8 + 8;
                } while ((uint64_t)v6 << 3 != v8);
            }
            v5 = (struct s_1420c2560_34 *)v5->f0x28_64;
            if (v5 == NULL) {
                return;
            }
        }
    }
break_b7:
    v9 = v4->f0x48_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return;
    }
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    if (v11 == NULL) {
        return;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
        return;
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) != v13) {
        return;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 != NULL) {
        v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
        if (*(uint8_t *)(v15 + 48) == 2) {
            v16 = (struct s_1420c2560_37 *)sub_145504340(*(uint32_u *)(v15 + 156));
            if (v16 != NULL) {
                local_38 = u128(0x3f800000, 0x0);
                v16->f0xbc_8 = (uint8_t)sub_1416eded0(v16, &local_38);
            }
        }
    }
    return;
}
