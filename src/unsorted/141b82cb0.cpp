#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b82cb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14008e810.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401acbb0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140269d30.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140439b40.h"
#include "unsorted/140997a10.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140d76300.h"
#include "unsorted/140e28840.h"
#include "unsorted/1418de370.h"
#include "unsorted/141aeee80.h"
#include "unsorted/141b1fc00.h"
#include "unsorted/141b83210.h"
#include "unsorted/1430ccdd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"
#include "unsorted/14551cc70.h"

struct class_1466dcaa0 *class_1466dcaa0::deleting_dtor_2(uint32_t a2)
{
    struct s_141b82cb0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_141b82d90(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_141b82d90(struct class_1466dcaa0 *a1)
{
    struct s_1430d5d10_0 *v1;
    struct s_141b82d90_39 *v2;
    struct class_1463cbb20 *v3;
    struct class_14633d7c0 *v4, *v10;
    uint32_t v5, v6, v11, v12, v14, v15, v28, v29, v32, v33;
    uint64_t v7, v9, v16, v17, v18, v19, v23, v24;
    struct s_141b82d90_32 *v8;
    struct s_141b82d90_33 *v13;
    struct s_1450cb0e0_0 *v20;
    struct s_141b82d90_36 *v21;
    uint16_t v22;
    struct s_1450cb0e0_0 *v25;
    struct s_141b82d90_34 *v26;
    struct s_141b82d90_37 *v27;
    struct s_141b82d90_35 *v30;
    struct s_141b82d90_38 *v31;

    v1 = (struct s_1430d5d10_0 *)a1->f0x790_64;
    if (v1 != NULL) {
        sub_1430d5d10(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a952368));
        sub_14551cc70(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
        a1->f0x790_64 = 0;
    }
    v3 = (struct class_1463cbb20 *)a1->f0x9a0_64;
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1);
    }
    a1->f0x9a0_64 = 0;
    v4 = (struct class_14633d7c0 *)a1->f0x9c0_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            v4->vt->vf1(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                v4->vt->vf2(v4);
            }
        }
    }
    a1->f0x9d4_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2488) = 0;
    v7 = a1->f0x9d8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x9d0_32 = 0;
    a1->f0x9d8_64 = 0;
    v8 = (struct s_141b82d90_32 *)a1->f0x9c8_64;
    if (v8 != NULL) {
        v8->f0x414_32 = 0;
        v9 = v8->f0x418_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v8->f0x410_32 = 0;
        v8->f0x418_64 = 0;
        sub_140997e00(((struct class_146209118 *)(((char *)((void *)v8)) + 160)));
        sub_144d9c130(((uint64_t)(v8)));
    }
    v10 = (struct class_14633d7c0 *)a1->f0x9c0_64;
    if (v10 != NULL) {
        v11 = v10->f0x8_32;
        v10->f0x8_32 = v11 - 1;
        if (v11 == 1) {
            v10->vt->vf1(v10);
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                v10->vt->vf2(v10);
            }
        }
    }
    v13 = (struct s_141b82d90_33 *)a1->f0x9b0_64;
    if (v13 != NULL) {
        v14 = v13->f0x8_32;
        v13->f0x8_32 = v14 - 1;
        if (v14 == 1) {
            VCALL(v13, 1)(v13);
            v15 = v13->f0xc_32;
            v13->f0xc_32 = v15 - 1;
            if (v15 == 1) {
                VCALL(v13, 2)(v13);
            }
        }
    }
    a1->f0x994_32 = 0;
    v16 = a1->f0x998_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x990_32 = 0;
    a1->f0x998_64 = 0;
    a1->f0x984_32 = 0;
    v17 = a1->f0x988_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x980_32 = 0;
    a1->f0x988_64 = 0;
    a1->f0x974_32 = 0;
    v18 = a1->f0x978_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x970_32 = 0;
    a1->f0x978_64 = 0;
    a1->f0x964_32 = 0;
    v19 = a1->f0x968_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x960_32 = 0;
    a1->f0x968_64 = 0;
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 2376)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 2352)));
    v20 = (struct s_1450cb0e0_0 *)a1->f0x928_64;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, ((char *)((void *)a1)) + 2344);
    }
    a1->f0x928_64 = 0;
    a1->f0x8f8_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x910_64 != 0) {
        v21 = (struct s_141b82d90_36 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 2296)));
        if (v21 != NULL) {
            v22 = a1->f0x908_16;
            if (v22 != 0) {
                v23 = 0;
                do {
                    sub_1453b5fd0(v21->f0x1790_32, ((void *)(v21->f0x1798_64)), *(uint32_u *)(a1->f0x900_64 + (v23 << 2)), a1->f0x910_64);
                    v23 = v23 + 1;
                } while (v22 != v23);
            }
        }
    }
    a1->f0x908_16 = 0;
    a1->f0x918_64 = 0;
    a1->f0x8f8_64 = (uint64_t)&g_146187b70;
    if (a1->f0x90a_16 != 0) {
        v24 = a1->f0x900_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    v25 = (struct s_1450cb0e0_0 *)a1->f0x8d8_64;
    if (v25 != NULL) {
        sub_1450cb0e0(v25, ((char *)((void *)a1)) + 2264);
    }
    a1->f0x8d8_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2080)));
    v26 = (struct s_141b82d90_34 *)a1->f0x818_64;
    if (v26 != NULL) {
        v27 = (struct s_141b82d90_37 *)v26->f0x18_64;
        v28 = v26->f0x10_32;
        v26->f0x10_32 = v28 - 1;
        if (v28 == 1) {
            VCALL(v26, 0)(v26, 1);
        }
        if (v27 != NULL) {
            v29 = v27->f0x10_32;
            v27->f0x10_32 = v29 - 1;
            if (v29 == 1) {
                VCALL(v27, 0)(v27, 1);
            }
        }
    }
    v30 = (struct s_141b82d90_35 *)a1->f0x798_64;
    if (v30 == NULL) {
        ((struct class_1466dd400 *)((struct class_1466dd400 *)a1))->dtor(); return;
    }
    v31 = (struct s_141b82d90_38 *)v30->f0x18_64;
    v32 = v30->f0x10_32;
    v30->f0x10_32 = v32 - 1;
    if (v32 == 1) {
        VCALL(v30, 0)(v30, 1);
    }
    if (v31 != NULL) {
        v33 = v31->f0x10_32;
        v31->f0x10_32 = v33 - 1;
        if (v33 == 1) {
            VCALL(v31, 0)(v31, 1);
        }
    }
    ((struct class_1466dd400 *)((struct class_1466dd400 *)a1))->dtor(); return;
}
