#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442fa230.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140461da0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1416eded0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/145504340.h"

void class_1465d5100__vf1(uint64_t a1, struct s_1442fa230_1 *a2)
{
    uint32_t v1, v8, v13, v16, v19, v20;
    uint64_t v2, v10, v15, v17;
    struct s_1404b8950_0 *v3;
    struct s_1442fa230_33 *v4;
    struct s_1442fa230_34 *v5;
    struct s_1442fa230_37 *v6;
    struct s_1442fa230_38 *v7;
    void *v9, *v14, *v21, *v22;
    struct s_1442fa230_36 *v11;
    struct s_1442fa230_35 *v12;
    struct s_1442fa230_39 *v18;
    struct s_1416eded0_0 *v23;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1404b8950_0 *)sub_144e6e9f0(v2);
    v4 = (struct s_1442fa230_33 *)sub_144f96a30(a2->f0x80_64);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1442fa230_34 *)v4->f0x18_64;
    if (v5 == NULL) {
        v6 = (struct s_1442fa230_37 *)v4->f0x10_64;
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_1442fa230_38 *)v6->f0x20_64;
        for (;;) {
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x10_64;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v9 + v10);
                    if (v11 != NULL) {
                        if ((uint8_t)VCALL(v11, 0)(v11, 0x1da56761)   != 0) goto break_b20;
                    }
                    v10 = v10 + 8;
                } while ((uint64_t)v8 << 3 != v10);
            }
            v7 = (struct s_1442fa230_38 *)v7->f0x28_64;
            if (v7 == NULL) {
                return;
            }
        }
    } else {
        v12 = (struct s_1442fa230_35 *)v5->f0x20_64;
        for (;;) {
            v13 = v12->f0xc_32;
            if (v13 != 0) {
                v14 = (void *)v12->f0x10_64;
                v15 = 0;
                do {
                    v11 = *(ptr_u *)(v14 + v15);
                    if (v11 != NULL) {
                        if ((uint8_t)VCALL(v11, 0)(v11, 0x1da56761)   != 0) goto break_b20;
                    }
                    v15 = v15 + 8;
                } while ((uint64_t)v13 << 3 != v15);
            }
            v12 = (struct s_1442fa230_35 *)v12->f0x28_64;
            if (v12 == NULL) {
                return;
            }
        }
    }
break_b20:
    v16 = v11->f0x48_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        return;
    }
    v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
    if (v18 == NULL) {
        return;
    }
    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
    if (((v19 >> 17) & 0x3ff) != v16 >> 22) {
        return;
    }
    v20 = v18->f0x30_32;
    if ((v19 & v20) != v20) {
        return;
    }
    v21 = (void *)v18->f0x0_64;
    if (v21 != NULL) {
        v22 = v21 + (uint32_t)v17 * v18->f0x8_32;
        if (*(uint8_t *)(v22 + 48) == 2) {
            v23 = (struct s_1416eded0_0 *)sub_145504340(*(uint32_u *)(v22 + 156));
            if (v23 != NULL) {
                local_48 = u128(0x3f800000, 0x0);
                local_4c = (uint8_t)sub_1416eded0(v23, &local_48) != 0 ? (uint32_t)0xb8ccc339 : 0x6fa34840;
                sub_1404b8950(v3, 0x3808d42bf, &local_4c, 5);
            }
        }
    }
    return;
}
