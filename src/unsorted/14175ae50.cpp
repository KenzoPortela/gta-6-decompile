#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14175ae50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140051d40.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/14030bd00.h"
#include "unsorted/14055d480.h"
#include "unsorted/14363f410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145054ec0.h"

struct class_14647e3f0 *class_14647e3f0::vf3(uint32_t a2)
{
    struct s_14175ae50_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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

void class_14647e3f0::ctor()
{
    uint64_t v1;

    this->vt = ((struct class_14647e3f0_vtbl *)((void *)&g_14647e3f0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_14175afa0(this, 0);
    sub_145054ec0(((struct s_14019ab30_1 *)(((char *)((void *)this)) + 72)));
    this->f0x3c_32 = 0;
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}

void sub_14175afa0(struct s_14175afa0_0 *a1, uint8_t a2)
{
    void *v1, *v4, *v8, *v11;
    uint32_t v2, v5, v9, v10, v12, v15, v16;
    uint64_t v3, v6, v13;
    struct s_14175afa0_33 *v7;
    struct s_14175afa0_34 *v14;
    struct s_14363f410_2 *v17;

    sub_145054ec0(((struct s_14019ab30_1 *)(((char *)((void *)a1)) + 72)));
    v1 = (void *)a1->f0x40_64;
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x58_8 = 0;
    if (a2 == 0) {
        return;
    }
    v5 = a1->f0x5c_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v9 >> 17) & 0x3ff) != v5 >> 22) {
                v8 = NULL;
            } else {
                v10 = v7->f0x30_32;
                if ((v9 & v10) != v10) {
                    v8 = NULL;
                } else {
                    v11 = (void *)v7->f0x0_64;
                    if (v11 == NULL) {
                        v8 = NULL;
                    } else {
                        v8 = ((char *)(v11)) + (uint32_t)v6 * v7->f0x8_32;
                        if (*(uint8_t *)(((char *)(v8)) + 48) != 3) {
                            v8 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v8 = NULL;
    }
    v12 = a1->f0x60_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 != NULL) {
            v15 = v14->f0x30_32;
            v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            v17 = (struct s_14363f410_2 *)((((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0);
            sub_14363f410(*(uint32_u *)(a1->f0x30_64 + 24), v8, v17); return;
        }
    }
    sub_14363f410(*(uint32_u *)(a1->f0x30_64 + 24), v8, 0); return;
}
