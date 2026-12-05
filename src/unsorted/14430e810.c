#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430e810.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007210.h"
#include "unsorted/140066af0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450e1ce0.h"
#include "unsorted/1451edd10.h"

void *class_1465d3cd0__vf4(uint64_t a1, void *a2, struct s_14430e810_2 *a3)
{
    struct s_1450e1ce0_1 *v1;
    struct s_14430e810_32 *v2;
    struct s_14430e810_35 *v3;
    uint32_t v4, v6, v11, v14, v17, v18, v20, v24;
    struct s_14430e810_36 *v5;
    void *v7, *v12, *v19;
    uint64_t v8, v13, v15, v22;
    struct s_14430e810_34 *v9;
    struct s_14430e810_33 *v10;
    struct s_14430e810_37 *v16;
    struct s_14430e810_38 *v21;
    struct s_14430e810_39 *v23;

    v1 = (struct s_1450e1ce0_1 *)sub_144e6ea00(a3->f0x20_64, 0);
    v2 = (struct s_14430e810_32 *)a3->f0x40_64;
    if (v2 == NULL) {
        v3 = (struct s_14430e810_35 *)a3->f0x38_64;
        if (v3 == NULL) {
            v4 = 0xeb9229c2;
            *(uint32_u *)a2 = v4;
            return a2;
        }
        v5 = (struct s_14430e810_36 *)v3->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(v7 + v8);
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x1da56761)   != 0) goto break_b18;
                    }
                    v8 = v8 + 8;
                } while ((uint64_t)v6 << 3 != v8);
            }
            v5 = (struct s_14430e810_36 *)v5->f0x28_64;
            if (v5 == NULL) {
                v4 = 0xeb9229c2;
                *(uint32_u *)a2 = v4;
                return a2;
            }
        }
    } else {
        v10 = (struct s_14430e810_33 *)v2->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v9 = *(ptr_u *)(v12 + v13);
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x1da56761)   != 0) goto break_b18;
                    }
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            }
            v10 = (struct s_14430e810_33 *)v10->f0x28_64;
            if (v10 == NULL) {
                v4 = 0xeb9229c2;
                *(uint32_u *)a2 = v4;
                return a2;
            }
        }
    }
break_b18:
    v14 = v9->f0x48_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        v4 = 0xeb9229c2;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
    if (v16 == NULL) {
        v4 = 0xeb9229c2;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
    if (((v17 >> 17) & 0x3ff) != v14 >> 22 || (v18 = v16->f0x30_32, (v17 & v18) != v18)) {
        v4 = 0xeb9229c2;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v19 = (void *)v16->f0x0_64;
    if (v19 == NULL) {
        v4 = 0xeb9229c2;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v20 = *(uint32_u *)(v19 + (uint32_t)v15 * v16->f0x8_32 + 156);
    v21 = (struct s_14430e810_38 *)sub_144eb3780(v20);
    if (v21 == NULL) {
        v4 = 0xeb9229c2;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v22 = sub_1450e1ce0(v20, v1, 1, 1, 0);
    if ((uint32_t)v22 == -1) {
        v4 = 0xeb9229c2;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v23 = (struct s_14430e810_39 *)sub_1451eddb0(v21->f0x8_64, (uint32_t)v22);
    if (v23 == NULL) {
        v4 = 0xeb9229c2;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v24 = v23->f0x18_32;
    v4 = v24 != 0 ? v24 : 0xeb9229c2;
    *(uint32_u *)a2 = v4;
    return a2;
}
