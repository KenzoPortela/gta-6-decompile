#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442e98e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/142bf48e0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

int32_t class_1465d5f90__vf4(uint64_t a1, struct s_1442e98e0_1 *a2)
{
    struct s_1442e98e0_32 *v1;
    struct s_1442e98e0_33 *v2;
    struct s_1442e98e0_34 *v3;
    struct s_1442e98e0_36 *v4;
    struct s_1442e98e0_37 *v5;
    uint32_t v6, v14, v17, v21;
    void *v7, *v9, *v10, *v15, *v18, *v19, *v22;
    uint64_t v8, v12, v16, v23;
    struct s_1442e98e0_38 *v11;
    struct s_1442e98e0_35 *v13;
    struct s_1442e98e0_39 *v20;

    v1 = (struct s_1442e98e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442e98e0_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 != NULL) {
        v3 = (struct s_1442e98e0_34 *)v2->f0x18_64;
        if (v3 == NULL) {
            v4 = (struct s_1442e98e0_36 *)v2->f0x10_64;
            if (v4 != NULL) {
                v5 = (struct s_1442e98e0_37 *)v4->f0x20_64;
                do {
                    v6 = v5->f0xc_32;
                    if (v6 == 0) goto continue_b18;
                    v7 = (void *)v5->f0x10_64;
                    v8 = 0;
                    do {
                        v9 = *(ptr_u *)(v7 + v8);
                        if (v9 != NULL) {
                            if ((uint8_t)VCALL(v9, 0)(v9, 0x29432610)   != 0) {
                                v10 = v9 + 32;
                                v11 = (struct s_1442e98e0_38 *)sub_142bf48e0(v10, v1);
                                v12 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                                return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)(uint64_t)v11);
                            }
                        }
                        v8 = v8 + 8;
                    } while ((uint64_t)v6 << 3 != v8);
                continue_b18:
                    v5 = (struct s_1442e98e0_37 *)v5->f0x28_64;
                } while (v5 != NULL);
            }
        } else {
            v13 = (struct s_1442e98e0_35 *)v3->f0x20_64;
            for (;;) {
                v14 = v13->f0xc_32;
                if (v14 != 0) {
                    v15 = (void *)v13->f0x10_64;
                    v16 = 0;
                    do {
                        v9 = *(ptr_u *)(v15 + v16);
                        if (v9 != NULL) {
                            if ((uint8_t)VCALL(v9, 0)(v9, 0x29432610)   != 0) {
                                v10 = v9 + 32;
                                v11 = (struct s_1442e98e0_38 *)sub_142bf48e0(v10, v1);
                                v12 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                                return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)(uint64_t)v11);
                            }
                        }
                        v16 = v16 + 8;
                    } while ((uint64_t)v14 << 3 != v16);
                }
                v13 = (struct s_1442e98e0_35 *)v13->f0x28_64;
                if (v13 == NULL) break;
            }
        }
    }
    v11 = (struct s_1442e98e0_38 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v11 == NULL) {
        v12 = 0;
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)(uint64_t)v11);
    }
    v11 = (struct s_1442e98e0_38 *)v11->f0x6e70_64;
    if (v11 == NULL) {
        v12 = 0;
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)(uint64_t)v11);
    }
    v17 = v11->f0x14_32;
    if (v17 == 0) {
        v12 = 0;
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)(uint64_t)v11);
    }
    v18 = (void *)v11->f0x18_64;
    v19 = v18;
    do {
        v20 = *(ptr_u *)v19;
        do {
            v21 = v20->f0xc_32;
            if (v21 == 0) goto continue_b29;
            v22 = (void *)v20->f0x10_64;
            v23 = 0;
            do {
                v9 = *(ptr_u *)(v22 + v23);
                if (v9 != NULL) {
                    v11 = (struct s_1442e98e0_38 *)VCALL(v9, 0)(v9, 0x29432610);
                    if ((uint8_t)(uint64_t)v11 != 0) {
                        v10 = v9 + 32;
                        v11 = (struct s_1442e98e0_38 *)sub_142bf48e0(v10, v1);
                        v12 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)(uint64_t)v11);
                    }
                }
                v23 = v23 + 8;
            } while ((uint64_t)v21 << 3 != v23);
        continue_b29:
            v20 = (struct s_1442e98e0_39 *)v20->f0x28_64;
        } while (v20 != NULL);
        v19 = v19 + 8;
    } while ((uint64_t)v19 != (uint64_t)v18 + ((uint64_t)v17 << 3));
    v12 = 0;
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)(uint64_t)v11);
}
