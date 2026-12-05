#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad0180.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140014c60.h"
#include "unsorted/140101200.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14015aa60.h"
#include "unsorted/140a0b770.h"
#include "unsorted/14181bc40.h"
#include "unsorted/142ad03d0.h"
#include "unsorted/144d9a260.h"

void class_146325c30::dtor()
{
    struct class_146325c30 *self = this;
    void *v1, *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20;
    uint32_t v3;
    uint64_t v4, v21;
    struct s_142ad0180_32 *v22, *v23;
    bool v24;
    struct s_142ad0180_33 *v25;
    struct s_142ad0180_34 *v26;
    struct s_142ad0180_35 *v27, *v28;
    struct s_142ad0180_36 *v29, *v30;
    struct s_142ad0180_37 *v31;

    self->vt = ((struct class_146325c30_vtbl *)((void *)&g_146325c30));
    v1 = ((char *)((void *)self)) + 56;
    sub_142ad03d0(((struct s_142ad03d0_0 *)(*(uint64_u *)&g_14a922f90)), ((struct s_14105c640_32 *)(v1)));
    sub_14015b560(((struct class_1461f7b20 *)(self)));
    v2 = (void *)self->f0x78_64;
    v3 = self->f0x70_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 400;
        } while ((uint64_t)v3 * 400 != v4);
        v2 = (void *)self->f0x78_64;
    }
    self->f0x74_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    self->f0x70_32 = 0;
    self->f0x78_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)self)) + 96)));
    v21 = self->f0x68_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    self->f0x68_64 = 0;
    v22 = (struct s_142ad0180_32 *)self->f0x58_64;
    if (v22 == NULL) {
        self->vt = ((struct class_146325c30_vtbl *)((void *)&g_14671a150));
        sub_14015b560(((struct class_1461f7b20 *)(self))); return;
    }
    v23 = (struct s_142ad0180_32 *)self->f0x58_64;
    v24 = v22 == v23;
    self->f0x58_64 = v24 ? 0 : (uint64_t)v23;
    if ((uint64_t)v22 != (v24 ? (uint64_t)v22 : (uint64_t)v23)) {
        self->vt = ((struct class_146325c30_vtbl *)((void *)&g_14671a150));
        sub_14015b560(((struct class_1461f7b20 *)(self))); return;
    }
    v25 = (struct s_142ad0180_33 *)v22->f0x18_64;
    for (; v25 != NULL; v25 = ((struct s_142ad0180_33 *)(v25->f0x0_64))) {
        v26 = (struct s_142ad0180_34 *)v25->f0x8_64;
        if (v26 == v1 && (uint64_t)v26 != v25->f0x18_64) {
            v25->f0x8_64 = v26->f0x10_64;
            v25->f0x28_8 = v25->f0x28_8 & 0xfe;
        }
    }
    v27 = (struct s_142ad0180_35 *)v22->f0x0_64;
    if (v27 == v1) {
        v22->f0x0_64 = v27->f0x10_64;
        self->f0x48_64 = 0;
        v28 = (struct s_142ad0180_35 *)v22->f0x0_64;
        if (v28 == NULL) {
            v22->f0x8_64 = 0;
        } else {
            v28->f0x18_64 = 0;
        }
    } else {
        v29 = (struct s_142ad0180_36 *)v22->f0x8_64;
        if (v29 == v1) {
            v22->f0x8_64 = v29->f0x18_64;
            self->f0x50_64 = 0;
            v30 = (struct s_142ad0180_36 *)v22->f0x8_64;
            if (v30 != NULL) {
                v30->f0x10_64 = 0;
            }
        } else {
            v31 = (struct s_142ad0180_37 *)self->f0x48_64;
            *(ptr_u *)(self->f0x50_64 + 16) = v31;
            v31->f0x18_64 = self->f0x50_64;
            *(uint128_u *)&self->f0x48_64 = 0;
        }
    }
    v22->f0x10_64 = v22->f0x10_64 - 1;
    self->vt = ((struct class_146325c30_vtbl *)((void *)&g_14671a150));
    sub_14015b560(((struct class_1461f7b20 *)(self))); return;
}
