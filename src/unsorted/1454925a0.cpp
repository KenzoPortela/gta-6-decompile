#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454925a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/14034fa30.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140439b40.h"
#include "unsorted/140557b60.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140be9070.h"
#include "unsorted/140e75ae0.h"
#include "unsorted/14139f9a0.h"
#include "unsorted/14139fc80.h"
#include "unsorted/1417bbd40.h"
#include "unsorted/141c0a730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"
#include "unsorted/1454d6430.h"
#include "unsorted/145515410.h"

void sub_1454925a0(struct s_1454925a0_0 *a1)
{
    struct s_1454925a0_32 *v1, *v33;
    struct s_140e75ae0_0 *v2;
    struct class_146712648 *v3;
    struct class_146209880 *v4;
    struct s_1454925a0_37 *v5;
    void *v6, *v13;
    uint32_t v7, v14, v17, v19, v23, v25, v35, v36;
    uint64_t v8, v9, v10, v11, v15, v16, v18, v22, v24, v28, v31, v32, v37;
    struct s_1450cb0e0_0 *v12;
    struct s_1454925a0_33 *v20, *v21;
    struct s_1454925a0_34 *v26, *v27;
    struct s_1454925a0_36 *v29;
    uint16_t v30;
    struct s_1454925a0_35 *v34;

    if ((a1->f0xc6_8 & 2) == 0) {
        sub_1417bbec0(a1);
    }
    v1 = (struct s_1454925a0_32 *)a1->f0x490_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        sub_1454d6430(((char *)((void *)a1)) + 1168, 0);
    }
    v2 = (struct s_140e75ae0_0 *)a1->f0x618_64;
    if (v2 != NULL) {
        sub_140e75ae0(v2);
        sub_144d9c130(((uint64_t)(v2)));
        a1->f0x618_64 = 0;
    }
    v3 = (struct class_146712648 *)a1->f0x658_64;
    if (v3 != NULL) {
        v3->vt->vf0(v3, 1);
    }
    v4 = (struct class_146209880 *)a1->f0x660_64;
    if (v4 != NULL) {
        class_146209880__dtor(v4);
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
        sub_145515410(v5, v4);
        if (v5->f0x18_64 != 0) {
            sub_140189080(v5, v4);
        }
    }
    v6 = (void *)a1->f0xa40_64;
    v7 = a1->f0xa3c_32;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = *(uint64_u *)(((char *)(v6)) + v8 + 160);
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)v6 + 15 + v8) & 0xfffffffffffffff0);
            }
            v8 = v8 + 168;
        } while ((uint64_t)v7 * 168 != v8);
        v6 = (void *)a1->f0xa40_64;
    }
    a1->f0xa3c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0xa40_64 = 0;
    a1->f0xa38_32 = 0;
    a1->f0xafc_32 = 0;
    v10 = a1->f0xb00_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0xaf8_32 = 0;
    a1->f0xb00_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2752)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2712)));
    a1->f0xa74_32 = 0;
    v11 = a1->f0xa78_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0xa70_32 = 0;
    a1->f0xa78_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)a1->f0xa58_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)a1)) + 2648);
    }
    a1->f0xa58_64 = 0;
    v13 = (void *)a1->f0xa40_64;
    v14 = a1->f0xa3c_32;
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = *(uint64_u *)(((char *)(v13)) + v15 + 160);
            if (v16 != 0) {
                ((fn_t)v16)(((uint64_t)v13 + 15 + v15) & 0xfffffffffffffff0);
            }
            v15 = v15 + 168;
        } while ((uint64_t)v14 * 168 != v15);
        v13 = (void *)a1->f0xa40_64;
    }
    a1->f0xa3c_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    a1->f0xa38_32 = 0;
    a1->f0xa40_64 = 0;
    v17 = a1->f0x640_32;
    if (v17 != 0) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = ((struct s_1454925a0_33 *)(*(ptr_u *)(a1->f0x638_64 + (v18 << 3))));
            if (v20 == NULL) goto continue_b18;
            do {
                v21 = (struct s_1454925a0_33 *)v20->f0x10_64;
                sub_144d9c130(((uint64_t)(v20)));
                v20 = v21;
            } while (v20 != NULL);
            v19 = a1->f0x640_32;
        continue_b18:
            v18 = v18 + 1;
        } while (v18 < v19);
    }
    v22 = a1->f0x638_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x638_64 = 0;
    a1->f0x648_32 = 0;
    a1->f0x640_32 = 0;
    v23 = a1->f0x628_32;
    if (v23 != 0) {
        v24 = 0;
        v25 = v23;
        do {
            v26 = ((struct s_1454925a0_34 *)(*(ptr_u *)(a1->f0x620_64 + (v24 << 3))));
            if (v26 == NULL) goto continue_b26;
            do {
                v27 = (struct s_1454925a0_34 *)v26->f0x10_64;
                sub_144d9c130(((uint64_t)(v26)));
                v26 = v27;
            } while (v26 != NULL);
            v25 = a1->f0x628_32;
        continue_b26:
            v24 = v24 + 1;
        } while (v24 < v25);
    }
    v28 = a1->f0x620_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x620_64 = 0;
    a1->f0x630_32 = 0;
    a1->f0x628_32 = 0;
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 1216)))->dtor();
    a1->f0x498_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x4b0_64 != 0) {
        v29 = (struct s_1454925a0_36 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 1176)));
        if (v29 != NULL) {
            v30 = a1->f0x4a8_16;
            if (v30 != 0) {
                v31 = 0;
                do {
                    sub_1453b5fd0(v29->f0x1790_32, ((void *)(v29->f0x1798_64)), *(uint32_u *)(a1->f0x4a0_64 + (v31 << 2)), a1->f0x4b0_64);
                    v31 = v31 + 1;
                } while (v30 != v31);
            }
        }
    }
    a1->f0x4a8_16 = 0;
    a1->f0x4b8_64 = 0;
    a1->f0x498_64 = (uint64_t)&g_146187b70;
    if (a1->f0x4aa_16 != 0) {
        v32 = a1->f0x4a0_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    v33 = (struct s_1454925a0_32 *)a1->f0x490_64;
    if (v33 != NULL) {
        sub_1450cb0e0(v33, ((char *)((void *)a1)) + 1168);
    }
    a1->f0x490_64 = 0;
    v34 = (struct s_1454925a0_35 *)a1->f0x2d0_64;
    if (v34 != NULL) {
        v35 = v34->f0x8_32;
        v34->f0x8_32 = v35 - 1;
        if (v35 == 1) {
            VCALL(v34, 1)(v34);
            v36 = v34->f0xc_32;
            v34->f0xc_32 = v36 - 1;
            if (v36 == 1) {
                VCALL(v34, 2)(v34);
            }
        }
    }
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 648)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 624)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 496)));
    if (a1->f0x152_16 != 0) {
        v37 = a1->f0x148_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    ((struct class_1463c0918 *)((struct class_1463c0918 *)((uint64_t)a1 + 296)))->dtor();
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
