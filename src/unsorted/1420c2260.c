#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c2260.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1418ff690.h"
#include "unsorted/141bf71f0.h"
#include "unsorted/142db3fc0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void class_1465ca1c0__vf1(uint64_t a1, struct s_1420c2260_1 *a2)
{
    struct s_142db4730_0 *v1;
    struct s_1420c2260_32 *v2;
    struct s_1420c2260_33 *v3;
    struct s_1420c2260_37 *v4;
    struct s_1420c2260_35 *v5;
    struct s_1420c2260_34 *v6;
    uint32_t v7, v10, v13, v14;
    void *v8, *v15;
    uint64_t v9, v11;
    struct s_1420c2260_36 *v12;

    v1 = (struct s_142db4730_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1420c2260_32 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1420c2260_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1420c2260_37 *)v2->f0x10_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1420c2260_35 *)sub_141bf71f0(v4->f0x20_64);
        if (v5 == NULL) {
            return;
        }
    } else {
        v6 = (struct s_1420c2260_34 *)v3->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v5 = *(ptr_u *)(v8 + v9);
                    if (v5 != NULL) {
                        if ((uint8_t)VCALL(v5, 0)(v5, 0x1da56761)   != 0) goto break_b8;
                    }
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            }
            v6 = (struct s_1420c2260_34 *)v6->f0x28_64;
            if (v6 == NULL) {
                return;
            }
        }
    }
break_b8:
    v10 = v5->f0x48_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        return;
    }
    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
    if (v12 == NULL) {
        return;
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
    if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
        return;
    }
    v14 = v12->f0x30_32;
    if ((v13 & v14) == v14) {
        v15 = (void *)v12->f0x0_64;
        if (v15 != NULL) {
            if (*(uint8_t *)(v15 + (uint32_t)v11 * v12->f0x8_32 + 48) == 2) {
                sub_1418ff690(v1); return;
            }
        }
    }
    return;
}
