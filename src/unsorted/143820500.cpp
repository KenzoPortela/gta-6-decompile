#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143820500.h"
#include "unsorted/140001000.h"
#include "unsorted/141079dd0.h"
#include "unsorted/142e57140.h"
#include "unsorted/142e57150.h"
#include "unsorted/142e57160.h"
#include "unsorted/142e57170.h"
#include "unsorted/14381aeb0.h"
#include "unsorted/14381aef0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145047db0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458b3160.h"
#include "unsorted/1458c0360.h"
#include "unsorted/1458c7b80.h"
#include "unsorted/1458c7be0.h"

struct class_146511f80 *class_146511f80::ctor(uint64_t a2)
{
    struct class_146511f80 *self = this;
    struct s_143820500_38 *v1;
    uint32_t v2, v12, v16, v23, v33;
    void *v3, *v7, *v13, *v18, *v24, *v28, *v34, *v38;
    struct s_143820500_39 *v4;
    uint64_t v5, v6, v8, v9, v10, v15, v17, v19, v20, v21, v26, v27, v29, v30, v31, v36, v37, v39, v40,
        v41;
    struct s_143820500_40 *v11;
    struct s_143820500_41 *v14;
    struct s_143820500_42 *v22;
    struct s_143820500_43 *v25;
    struct s_143820500_44 *v32;
    struct s_143820500_45 *v35;

    ((struct class_146511e90 *)((struct class_146511e90 *)self))->ctor(((void *)(a2)));
    self->vt = ((struct class_146511f80_vtbl *)((void *)&g_146511f80));
    ((struct class_14638be70 *)((struct class_14638be70 *)&self->f0x10_64))->ctor();
    ((struct class_14638be80 *)((struct class_14638be80 *)&self->f0x30_64))->ctor();
    ((struct class_14638be90 *)((struct class_14638be90 *)&self->f0x50_64))->ctor();
    ((struct class_14638bea0 *)((struct class_14638bea0 *)&self->f0x70_64))->ctor();
    self->f0x98_64 = 6;
    if (*(int32_u *)&g_148fe6b40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe6b40);
        if (*(uint32_u *)&g_148fe6b40 == -1) {
            ((struct class_14638be70 *)((struct class_14638be70 *)&g_148fe6b20))->ctor();
            sub_1455db934(&g_148fe6b40);
        }
    }
    if (*(int32_u *)&g_148fe6b68 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe6b68);
        if (*(uint32_u *)&g_148fe6b68 == -1) {
            ((struct class_14638be80 *)((struct class_14638be80 *)&g_148fe6b48))->ctor();
            sub_1455db934(&g_148fe6b68);
        }
    }
    if (*(int32_u *)&g_148fe6b90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe6b90);
        if (*(uint32_u *)&g_148fe6b90 == -1) {
            ((struct class_14638be90 *)((struct class_14638be90 *)&g_148fe6b70))->ctor();
            sub_1455db934(&g_148fe6b90);
        }
    }
    if (*(int32_u *)&g_148fe6bc0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe6bc0);
        if (*(uint32_u *)&g_148fe6bc0 == -1) {
            ((struct class_14638bea0 *)((struct class_14638bea0 *)&g_148fe6b98))->ctor();
            sub_1455db934(&g_148fe6bc0);
        }
    }
    v1 = (struct s_143820500_38 *)sub_1450486d0(*(uint64_u *)(self->f0x8_64 + 8));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = (void *)&g_148fe6b20;
    } else {
        v4 = (struct s_143820500_39 *)v1->f0x8_64;
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        for (;;) {
            v6 = ((uint64_t)v4->f0x0_32 << 32) | v4->f0x4_32;
            if (v6 == 0x4591a141) break;
            if (v5 == 40) {
                v3 = (void *)&g_148fe6b20;
                goto L_b11;
            }
            v4 = ((struct s_14381aef0_36 *)(((char *)((void *)v4)) + 40));
            v5 = v5 - 40;
        }
        v7 = (void *)v4->f0x18_64;
        if (v7 == NULL) {
            v3 = (void *)&g_148fe6b20;
        } else {
            v8 = VCALL(v7, 1)(v7, v6);
            v9 = v4->f0x18_64;
            v3 = (void *)(v8 != *(uint64_u *)&g_146bcae10 ? (uint64_t)&g_148fe6b20 : (v9 == 0 ? (uint64_t)&g_148fe6b20 : v9));
        }
    }
L_b11:
    v10 = VCALL(&self->f0x10_64, 1)(((char *)((void *)self)) + 16);
    sub_14107a070(v3, ((struct class_14659e650 *)(VCALL(v3, 1)(v3))), 0, ((char *)((void *)self)) + 16, v10);
    v11 = (struct s_143820500_40 *)sub_1450486d0(*(uint64_u *)(self->f0x8_64 + 8));
    v12 = v11->f0x4_32;
    if (v12 == 0) {
        v13 = (void *)&g_148fe6b48;
    } else {
        v14 = (struct s_143820500_41 *)v11->f0x8_64;
        v15 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5);
        for (;;) {
            v16 = v14->f0x0_32;
            v17 = ((uint64_t)v16 << 32) | v14->f0x4_32;
            if (v17 == 0xfdffbe30) break;
            if (v15 == 40) {
                v13 = (void *)&g_148fe6b48;
                goto L_b18;
            }
            v14 = ((struct s_14381aef0_36 *)(((char *)((void *)v14)) + 40));
            v15 = v15 - 40;
        }
        v18 = (void *)v14->f0x18_64;
        if (v18 == NULL) {
            v13 = (void *)&g_148fe6b48;
        } else {
            v19 = VCALL(v18, 1)(v18, (uint64_t)v16 << 32, v17);
            v20 = v14->f0x18_64;
            v13 = (void *)(v19 != *(uint64_u *)&g_146bcae48 ? (uint64_t)&g_148fe6b48 : (v20 == 0 ? (uint64_t)&g_148fe6b48 : v20));
        }
    }
L_b18:
    v21 = VCALL(&self->f0x30_64, 1)(((char *)((void *)self)) + 48);
    sub_14107a070(v13, ((struct class_14659e650 *)(VCALL(v13, 1)(v13))), 0, ((char *)((void *)self)) + 48, v21);
    v22 = (struct s_143820500_42 *)sub_1450486d0(*(uint64_u *)(self->f0x8_64 + 8));
    v23 = v22->f0x4_32;
    if (v23 == 0) {
        v24 = (void *)&g_148fe6b70;
    } else {
        v25 = (struct s_143820500_43 *)v22->f0x8_64;
        v26 = ((uint64_t)v23 << 3) + ((uint64_t)v23 << 5);
        for (;;) {
            v27 = ((uint64_t)v25->f0x0_32 << 32) | v25->f0x4_32;
            if (v27 == 0x3f4bb8cc) break;
            if (v26 == 40) {
                v24 = (void *)&g_148fe6b70;
                goto L_b25;
            }
            v25 = ((struct s_14381aef0_36 *)(((char *)((void *)v25)) + 40));
            v26 = v26 - 40;
        }
        v28 = (void *)v25->f0x18_64;
        if (v28 == NULL) {
            v24 = (void *)&g_148fe6b70;
        } else {
            v29 = VCALL(v28, 1)(v28, v27);
            v30 = v25->f0x18_64;
            v24 = (void *)(v29 != *(uint64_u *)&g_146bcae78 ? (uint64_t)&g_148fe6b70 : (v30 == 0 ? (uint64_t)&g_148fe6b70 : v30));
        }
    }
L_b25:
    v31 = VCALL(&self->f0x50_64, 1)(((char *)((void *)self)) + 80);
    sub_14107a070(v24, ((struct class_14659e650 *)(VCALL(v24, 1)(v24))), 0, ((char *)((void *)self)) + 80, v31);
    v32 = (struct s_143820500_44 *)sub_1450486d0(*(uint64_u *)(self->f0x8_64 + 8));
    v33 = v32->f0x4_32;
    if (v33 == 0) {
        v34 = (void *)&g_148fe6b98;
    } else {
        v35 = (struct s_143820500_45 *)v32->f0x8_64;
        v36 = ((uint64_t)v33 << 3) + ((uint64_t)v33 << 5);
        for (;;) {
            v37 = ((uint64_t)v35->f0x0_32 << 32) | v35->f0x4_32;
            if (v37 == 0xcb2448c6) break;
            if (v36 == 40) {
                v34 = (void *)&g_148fe6b98;
                goto L_b32;
            }
            v35 = ((struct s_14381aef0_36 *)(((char *)((void *)v35)) + 40));
            v36 = v36 - 40;
        }
        v38 = (void *)v35->f0x18_64;
        if (v38 == NULL) {
            v34 = (void *)&g_148fe6b98;
        } else {
            v39 = VCALL(v38, 1)(v38, v37);
            v40 = v35->f0x18_64;
            v34 = (void *)(v39 != *(uint64_u *)&g_146bcaea8 ? (uint64_t)&g_148fe6b98 : (v40 == 0 ? (uint64_t)&g_148fe6b98 : v40));
        }
    }
L_b32:
    v41 = VCALL(&self->f0x70_64, 1)(((char *)((void *)self)) + 112);
    sub_14107a070(v34, ((struct class_14659e650 *)(VCALL(v34, 1)(v34))), 0, ((char *)((void *)self)) + 112, v41);
    return self;
}

int8_t class_146511f80__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x5593f2be) | (a2 == 0x2db911e1);
}

void *class_146511f80__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2db911e1;
    return a2;
}

struct class_146511f80 *class_146511f80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146511f80_vtbl *)((void *)&g_146511f80));
    this->f0x98_64 = 6;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
