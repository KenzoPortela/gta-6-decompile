#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442fc950.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140006170.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14079f5d0.h"
#include "unsorted/141589d40.h"
#include "unsorted/141b7b630.h"
#include "unsorted/1442fcbd0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef65c0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f96a30.h"

void class_1465d4e20__vf1(uint64_t a1, struct s_1442fc950_1 *a2)
{
    struct s_1442fc950_32 *v1;
    struct s_1442fc950_33 *v2;
    struct s_1442fc950_34 *v3;
    struct s_1442fc950_37 *v4;
    struct s_1442fc950_38 *v5;
    uint32_t v6, v11, v14, v17, v18, v21, v23;
    void *v7, *v12, *v19, *v25;
    uint64_t v8, v13, v15, v26;
    struct s_1442fc950_36 *v9;
    struct s_1442fc950_35 *v10;
    struct s_1442fc950_39 *v16;
    uint8_t v20;
    struct s_1442fc950_40 *v22;
    struct s_1442fc950_41 *v24;
    uint8_t local_70[17];
    uint8_t local_58[32];

    v1 = (struct s_1442fc950_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442fc950_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442fc950_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442fc950_37 *)v2->f0x10_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1442fc950_38 *)v4->f0x20_64;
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
            v5 = (struct s_1442fc950_38 *)v5->f0x28_64;
            if (v5 == NULL) {
                return;
            }
        }
    } else {
        v10 = (struct s_1442fc950_35 *)v3->f0x20_64;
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
            v10 = (struct s_1442fc950_35 *)v10->f0x28_64;
            if (v10 == NULL) {
                return;
            }
        }
    }
break_b20:
    v14 = v9->f0x48_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        return;
    }
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
    if (v16 == NULL) {
        return;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
    if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
        return;
    }
    v18 = v16->f0x30_32;
    if ((v17 & v18) != v18) {
        return;
    }
    v19 = (void *)v16->f0x0_64;
    if (v19 == NULL) {
        return;
    }
    if (*(uint8_t *)(v19 + (uint32_t)v15 * v16->f0x8_32 + 48) != 2) {
        return;
    }
    if ((uint8_t)sub_14158c3a0(v1) != 0) {
        v20 = 1;
    } else {
        v20 = (uint8_t)sub_14158c320(v1);
    }
    v21 = v1->f0x9c_32;
    v22 = (struct s_1442fc950_40 *)sub_144dd7540(v21);
    if (v22 != NULL) {
        if ((uint8_t)sub_140006170(v22->f0xb0c_32) != 0) {
            *(ptr_u *)local_58 = local_70;
            *(ptr_u *)&local_58[8] = (void *)sub_1442fcbd0;
            *(ptr_u *)local_70 = v1;
            *(ptr_u *)&local_70[8] = v22;
            *(ptr_u *)&local_58[16] = (void *)sub_141b7b630;
            *(uint8_t *)&local_70[16] = v20;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_58);
            return;
        }
    }
    if (v20 == 0) {
        v23 = v21;
    } else {
        sub_1403c4850((void *)v22 + 1232, v22->f0x4e4_32);
        v23 = v1->f0x9c_32;
    }
    v24 = (struct s_1442fc950_41 *)sub_144ef65c0(v1->f0x20_64, v23, 0, 1, 1);
    if (v24 == NULL) {
        return;
    }
    v25 = (void *)v24->f0x10_64;
    if (*(int8_t *)(v25 + 849) >= 0 && (*(uint8_t *)(v25 + 847) & 0x20) == 0 && v22->f0x544_32 == 3) {
        v26 = sub_144f3a1d0(v23);
        if (v26 != 0) {
            sub_14079f5d0(v26); return;
        }
    }
    return;
}
