#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145487ff0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14013eed0.h"
#include "unsorted/14031ed60.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/142570310.h"
#include "unsorted/1441f6c80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e6a930.h"
#include "unsorted/145073c10.h"
#include "unsorted/1451d8c80.h"
#include "unsorted/14526ace0.h"
#include "unsorted/145f058b0.h"

uint64_t sub_145487ff0(struct s_145487ff0_0 *a1)
{
    uint64_t v1, v6, v8, v10, v11, v12, v14, v22, v23, v26, v35, v36;
    struct s_145487ff0_32 *v2;
    uint8_t v3, v24, v25;
    struct s_145487ff0_33 *v4;
    uint32_t v5, v17, v18, v19, v21, v29, v30, v31;
    struct s_145487ff0_34 *v7;
    struct s_145487ff0_35 *v9;
    bool v13;
    void *v15, *v16, *v20, *v27, *v28, *v32, *v33, *v34, *v37;
    uint32_t local_44;

    v1 = sub_14073f9f0(*(uint8_t *)&g_14ab83cf8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_145487ff0_32 *)sub_145073c10();
    v3 = v2->f0xc26_8;
    if (v3 != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    if ((uint8_t)sub_1451d8c80() == 0) {
        sub_144e6a930(a1, 0xffffffff, 7, 0);
    }
    v4 = (struct s_145487ff0_33 *)sub_144e3bfa0(&g_14ab83cd8);
    v5 = v4->f0x4_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4->f0x8_64 + (v6 << 3));
            if (v7 == NULL) goto continue_b9;
            v8 = *(uint64_u *)(v7->f0x0_64 + 64);
            if (v8 != (uint64_t)class_1465b86b0__vf8) {
                if ((uint8_t)((fn_t)v8)(v7)   == 0) goto continue_b9;
            } else if (v7->f0x51_8 != 1) goto continue_b9;
            a1->f0xb9_8 = 1;
            v9 = *(ptr_u *)&g_149a631e0;
            v10 = v9->f0x20_64;
            for (;;) {
                if ((uint32_t)v10 != 0x1fffe) goto continue_1454880ce;
                __trap("bp");
            continue_1454880ce:
                v11 = (uint64_t)(uint32_t)v10 << 2;
                v12 = v9->f0x20_64;
                v13 = v10 == v12;
                v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
                if (v10 != v12) {
                    v10 = v13 ? v10 : v12;
                } else {
                    break;
                }
            }
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v14 = v9->f0x28_64 + v11;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
            v15 = (void *)v9->f0x0_64;
            if (v15 == NULL) {
                __trap("bp");
            }
            v16 = v15 + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v16);
            }
            v17 = a1->f0xa4_32;
            a1->f0xa4_32 = v17 + 1;
            if (a1->f0xb8_8 == 1) {
                *(ptr_u *)(a1->f0x98_64 + ((uint64_t)v17 << 3)) = v16;
            } else {
                v18 = a1->f0x94_32;
                if (v18 == a1->f0x90_32) {
                    v19 = (v18 > 1 ? v18 >> 1 : 1) + v18;
                    v20 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
                    v21 = a1->f0x94_32;
                    if (v21 != 0) {
                        memcpy(v20, a1->f0x98_64, (uint64_t)v21 << 3);
                    }
                    v22 = a1->f0x98_64;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    a1->f0x98_64 = (uint64_t)v20;
                    a1->f0x90_32 = v19;
                    v23 = a1->f0x94_32;
                } else {
                    v23 = v18;
                    v20 = (void *)a1->f0x98_64;
                }
                a1->f0x94_32 = v23 + 1;
                *(ptr_u *)(v20 + ((uint64_t)(uint32_t)v23 << 3)) = v16;
            }
            v24 = *(uint8_t *)(a1->f0xa8_64 + 88);
            *(ptr_u *)v16 = (void *)sub_142570310;
            *(uint32_u *)(v16 + 8) = 0;
            *(uint8_t *)(v16 + 13) = 16;
            *(uint8_t *)(v16 + 12) = v24;
            v25 = *(uint8_t *)(a1->f0xb0_64 + 115);
            *(uint8_t *)(v16 + 11) = v25;
            *(ptr_u *)(v16 + 24) = a1;
            *(uint32_u *)(v16 + 32) = v6;
            v26 = *(uint64_u *)(a1->f0xb0_64 + 208) + (uint64_t)v25 * 528;
            v27 = (void *)(v26 + 1112);
            v28 = (void *)(v26 + 1116);
            v29 = *(uint32_u *)v28;
            if (v29 == *(uint32_u *)v27) {
                v30 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                local_44 = v30;
                if (v30 < 65) {
                    v31 = v29;
                    v32 = (void *)(v26 + 1128);
                } else {
                    v32 = (void *)sub_144d9c140(8, (uint64_t)v30 << 3);
                    v31 = *(uint32_u *)v28;
                }
                if (v31 != 0) {
                    memcpy(v32, *(uint64_u *)(v26 + 1120), (uint64_t)v31 << 3);
                }
                v33 = (void *)(v26 + 1120);
                v34 = *(ptr_u *)v33;
                if (((v34 == NULL) | (v26 + 1128 == (uint64_t)v34)) == 0) {
                    sub_144d9c130(v34);
                }
                *(ptr_u *)v33 = v32;
                *(uint32_u *)v27 = v30;
                v35 = *(uint32_u *)v28;
            } else {
                v35 = v29;
                v32 = *(ptr_u *)(v26 + 1120);
            }
            *(uint32_u *)v28 = v35 + 1;
            *(ptr_u *)(v32 + ((uint64_t)(uint32_t)v35 << 3)) = v16;
        continue_b9:
            v6 = v6 + 1;
        } while (v6 != v5);
    }
    v36 = a1->f0x40_64;
    v37 = (void *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    if (v36 != 0) {
        ((fn_t)v36)(v37);
    }
    if (v37 != NULL) {
        *(ptr_u *)v37 = (void *)&g_14ab83b80;
    }
    a1->f0x30_64 = (uint64_t)sub_14526ace0;
    a1->f0x38_64 = (uint64_t)sub_1401167b0;
    a1->f0x40_64 = (uint64_t)sub_140004380;
    return (uint64_t)sub_14526ace0;
}
