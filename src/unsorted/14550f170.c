#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14550f170.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f25f0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/14132fa10.h"
#include "unsorted/1414f2ad0.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145752910.h"

void sub_14550f170(struct s_14550f170_0 *a1)
{
    struct s_14550f170_32 *v1, *v3, *v4;
    struct s_14550f170_33 *v2;
    uint32_t v5, v9, v11;
    void *v6, *v19;
    uint64_t v7, v10, v14, v16, v17;
    struct s_14550f170_35 *v8;
    struct s_14550f170_36 *v12, *v13;
    int32_t v15;
    struct s_14550f170_37 *v18;
    struct s_14550f170_38 *v20;

    v1 = (struct s_14550f170_32 *)a1->f0x10_64;
    v2 = (struct s_14550f170_33 *)sub_140de5e80(v1, a1->f0x38_32);
    if (v2 == NULL || v1 == NULL) {
        return;
    }
    a1->f0x30_64 = sub_1414f2dd0(v2->f0x30_64, v2->f0x504_32, *(uint32_u *)(v1->f0x8_64 + 16));
    if ((uint8_t)VCALL(a1, 11)(a1)   != 0) {
        return;
    }
    v3 = (struct s_14550f170_32 *)a1->f0x10_64;
    v4 = (uint8_t)VCALL(v3, 0)(v3, 0x20ce4c48)   != 0 ? v3 : NULL;
    v5 = v4->f0x2c_32;
    if (v5 == 0) {
        sub_145752910(v2->f0x30_64, v2->f0x504_32, (void *)a1 + 24);
        sub_1416fbcb0(v2, a1); return;
    }
    v6 = (void *)v4->f0x30_64;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v6 + v7);
        if (v8 == NULL) goto continue_b26;
        if ((uint8_t)VCALL(v8, 0)(v8, 0x5af436cc)   == 0) goto continue_b26;
        if ((uint8_t)VCALL(v8, 0)(v8, 0x5af436cc)   == 0) break;
        v9 = a1->f0x20_32;
        if (v9 != 0) {
            v10 = 0;
            v11 = v9;
            do {
                v12 = *(ptr_u *)(a1->f0x18_64 + (v10 << 3));
                if (v12 == NULL) goto continue_b13;
                do {
                    v13 = (struct s_14550f170_36 *)v12->f0x10_64;
                    sub_144d9c130(v12);
                    v12 = v13;
                } while (v12 != NULL);
                v11 = a1->f0x20_32;
            continue_b13:
                v10 = v10 + 1;
            } while (v10 < v11);
        }
        v14 = a1->f0x18_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x28_32 = 0;
        a1->f0x20_32 = 0;
        v15 = v8->f0x38_32;
        a1->f0x20_32 = v15;
        a1->f0x28_32 = v8->f0x40_32;
        a1->f0x24_32 = 0;
        a1->f0x18_64 = sub_144f97130(v15 > -1 ? (int64_t)v15 << 3 : -1);
        if (v15 == 0) {
            a1->f0x2f_8 = 0;
            sub_1416fbcb0(v2, a1); return;
        }
        v16 = 0;
        do {
            v17 = v16 << 3;
            v18 = *(ptr_u *)(v8->f0x30_64 + v17);
            *(uint64_u *)(a1->f0x18_64 + v17) = 0;
            if (v18 == NULL) goto continue_b23;
            v19 = (void *)(v17 + a1->f0x18_64);
            do {
                v20 = (struct s_14550f170_38 *)sub_144f97130(24);
                if (v20 != NULL) {
                    v20->f0x0_32 = v18->f0x0_32;
                    v20->f0x8_64 = v18->f0x8_64;
                    v20->f0x10_64 = 0;
                }
                *(ptr_u *)v19 = v20;
                v18 = (struct s_14550f170_37 *)v18->f0x10_64;
                v19 = (void *)v20 + 16;
            } while (v18 != NULL);
        continue_b23:
            v16 = v16 + 1;
        } while (v16 != (uint32_t)v15);
        a1->f0x2f_8 = 0;
        sub_1416fbcb0(v2, a1); return;
    continue_b26:
        v7 = v7 + 8;
    } while ((uint64_t)v5 << 3 != v7);
    sub_145752910(v2->f0x30_64, v2->f0x504_32, (void *)a1 + 24);
    sub_1416fbcb0(v2, a1); return;
}
