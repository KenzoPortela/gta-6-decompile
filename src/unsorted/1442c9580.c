#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442c9580.h"
#include "unsorted/140004380.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140052c00.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140b952b0.h"
#include "unsorted/1442c9710.h"
#include "unsorted/1442c9850.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void class_1465d79d0__vf1(uint64_t a1, struct s_1442c9580_1 *a2)
{
    uint64_t v1, v8, v13, v16, v17, v18;
    struct s_1442c9580_32 *v2;
    struct s_1442c9580_33 *v3;
    struct s_1442c9580_36 *v4;
    struct s_1442c9580_37 *v5;
    uint32_t v6, v11, v14;
    void *v7, *v12;
    struct s_1442c9580_35 *v9;
    struct s_1442c9580_34 *v10;
    struct s_1442c9580_38 *v15;
    int32_t v19;
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = sub_144e6ea00(a2, 0);
    v2 = (struct s_1442c9580_32 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442c9580_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442c9580_36 *)v2->f0x10_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1442c9580_37 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b17;
            v7 = (void *)v5->f0x10_64;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + v8);
                if (v9 != NULL) {
                    if ((uint8_t)VCALL(v9, 0)(v9, 0x29432610)   != 0) goto break_b19;
                }
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
        continue_b17:
            v5 = (struct s_1442c9580_37 *)v5->f0x28_64;
            if (v5 == NULL) {
                return;
            }
        }
    } else {
        v10 = (struct s_1442c9580_34 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v9 = *(ptr_u *)(v12 + v13);
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x29432610)   != 0) goto break_b19;
                    }
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            }
            v10 = (struct s_1442c9580_34 *)v10->f0x28_64;
            if (v10 == NULL) {
                return;
            }
        }
    }
break_b19:
    if (v1 == 0) {
        return;
    }
    v14 = v9->f0x20_32;
    v15 = (struct s_1442c9580_38 *)sub_140b961d0(v14);
    if (v15 == NULL || !(((uint32_t)28 >> (v15->f0x30_32 & 0x1f)) & 1)) {
        *(ptr_u *)local_50 = local_60;
        *(uint64_u *)local_60 = v1;
        *(ptr_u *)&local_50[8] = (void *)sub_1442c9850;
        v16 = (uint64_t)sub_1401167b0;
        v17 = (uint64_t)local_50;
        v18 = (uint64_t)sub_140004380;
    } else {
        v19 = v9->f0x34_32;
        *(uint64_u *)local_60 = v1;
        *(uint32_u *)&local_60[8] = v14;
        *(ptr_u *)local_50 = local_60;
        *(ptr_u *)&local_50[8] = (void *)sub_1442c9710;
        *(uint32_u *)&local_60[12] = v19 > 0 ? v19 : -1;
        v16 = (uint64_t)sub_1408d04c0;
        v17 = (uint64_t)local_50;
        v18 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v17 + 16) = v16;
    *(uint64_u *)(v17 + 24) = v18;
    sub_1402e5b80(4, v17);
    return;
}
