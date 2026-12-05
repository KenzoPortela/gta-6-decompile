#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14180cd50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140064010.h"
#include "unsorted/1400771a0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14079e950.h"
#include "unsorted/140d72970.h"
#include "unsorted/140f10590.h"
#include "unsorted/14124cad0.h"
#include "unsorted/14159daa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451f20f0.h"

struct class_14652ccd8 *class_14652ccd8::deleting_dtor(uint32_t a2)
{
    struct s_14180cd50_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->vt = ((struct class_14652ccd8_vtbl *)((void *)&g_14652ccd8));
    ((struct class_14652c090 *)((struct class_14652c090 *)((uint64_t)this + 16)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492c7420));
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

void class_14652c090::dtor()
{
    uint64_t v1, v5, v12, v14;
    struct s_14180ce40_32 *v2;
    uint32_t v3, v8, v11;
    void *v4, *v7, *v9, *v10;
    struct s_1450cb0e0_0 *v6, *v13;

    this->vt = ((struct class_14652c090_vtbl *)((void *)&g_14652c090));
    sub_14180d000(this->f0x88_32);
    if (this->f0x44_32 != 0) {
        v1 = 0;
        do {
            v2 = ((struct class_1462f7170 *)(*(ptr_u *)(this->f0x48_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b17;
            if ((uint8_t)((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf62() != 0) {
                sub_14124ce80(((struct s_140405da0_33 *)(sub_144e59150(v2->f0x9c_32))), 1);
            }
        continue_b17:
            v3 = this->f0x44_32;
            v1 = v1 + 1;
        } while (v1 < v3);
        v4 = (void *)this->f0x48_64;
        if (v3 != 0) {
            v5 = (uint64_t)v3 << 3;
            for (;;) {
                v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
                if (v6 != NULL) {
                    sub_1450cb0e0(v6, v4);
                }
                *(uint64_u *)v4 = 0;
                if (v5 == 8) break;
                v4 = ((char *)(v4)) + 8;
                v5 = v5 - 8;
            }
            v4 = (void *)this->f0x48_64;
        }
    } else {
        v4 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x48_64 = 0;
    this->f0x40_32 = 0;
    v7 = (void *)this->f0x70_64;
    v8 = this->f0x6c_32;
    if (v8 != 0) {
        v9 = ((char *)(v7)) + ((uint64_t)v8 << 2);
        for (;;) {
            v9 = ((char *)(v9)) - 4;
            sub_1400771a0(*(uint32_u *)v9);
            v7 = (void *)this->f0x70_64;
            if (v9 == v7) break;
        }
    }
    this->f0xac_32 = 0xffffffff;
    this->f0x6c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    v10 = (void *)this->f0x48_64;
    v11 = this->f0x44_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 3;
        do {
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
            if (v13 != NULL) {
                sub_1450cb0e0(v13, v10);
            }
            *(uint64_u *)v10 = 0;
            v10 = ((char *)(v10)) + 8;
            v12 = v12 - 8;
        } while (v12 != 0);
        v10 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    if (this->f0x3a_16 != 0) {
        v14 = this->f0x30_64;
        if (v14 != 0) {
            sub_144d9c130(v14); return;
        }
    }
    return;
}

void sub_14180d000(uint64_t a1)
{
    struct s_14180d000_32 *v1;
    uint32_t v2, v4, v8;
    void *v3, *v6, *v7;
    bool v5;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14928dac0));
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0x1ffff;
        v5 = (~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0;
        if (((v3 == NULL) | v5) != 0) goto continue_b3;
        v6 = ((char *)(v3)) + v4 * v1->f0x8_32;
        if (*(uint32_u *)(((char *)(v6)) + 112) == (uint32_t)a1) {
            v7 = *(ptr_u *)v6;
            VTCALL(v7, 0)(v6, 1, v7, v5);
            v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14928dac0));
            a1 = (uint32_t)a1;
        }
    continue_b3:
        v8 = v2 + 1;
        v2 = v8;
    } while (v2 < v1->f0xc_32);
    return;
}
