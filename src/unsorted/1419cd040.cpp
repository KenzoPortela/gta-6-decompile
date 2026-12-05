#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419cd040.h"
#include "unsorted/14011f640.h"
#include "unsorted/1405dc9c0.h"
#include "unsorted/14068adf0.h"
#include "unsorted/14183c700.h"
#include "unsorted/14183c830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e659e0.h"

void sub_1419cd040(struct s_1419cd040_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v11, v14;
    void *v2, *v7, *v13;
    struct class_14631eb90 *v10;
    uint16_t v12;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 6);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = 0;
        for (;;) {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                *(ptr_u *)v7 = (void *)&g_14631fba0;
                v8 = (uint64_t)v2 + 56 + v6;
                *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)(v8 - 48);
                *(uint64_u *)(((char *)(v7)) + 16) = *(uint64_u *)(v8 - 40);
                *(uint32_u *)(((char *)(v7)) + 24) = *(uint32_u *)(v8 - 32);
                *(ptr_u *)v7 = (void *)&g_14631fbe0;
                *(uint64_u *)(((char *)(v7)) + 32) = *(uint64_u *)(v8 - 24);
                *(ptr_u *)v7 = (void *)&g_14631eb30;
                *(uint64_u *)(((char *)(v7)) + 40) = *(uint64_u *)(v8 - 16);
                *(uint8_t *)(((char *)(v7)) + 48) = *(uint8_t *)(v8 - 8);
                *(ptr_u *)v7 = (void *)&g_14631eb90;
                *(uint64_u *)(((char *)(v7)) + 56) = *(uint64_u *)v8;
                *(uint8_t *)(((char *)(v7)) + 64) = *(uint8_t *)(v8 + 8);
            }
            v6 = v6 + 72;
            if ((v5 << 3) + (v5 << 6) == v6) break;
        }
    }
    if (a3 != a2) {
        v9 = (v5 << 3) + (v5 << 6);
        v10 = (struct class_14631eb90 *)(v4 + v9);
        v11 = v3 - v9;
        do {
            if (v10 != NULL) {
                ((struct class_14631eb90 *)(v10))->ctor();
            }
            v10 = ((struct class_14631eb90 *)(((char *)((void *)v10)) + 72));
            v11 = v11 - 72;
        } while (v11 != 0);
    }
    v12 = a1->f0xa_16;
    if (v12 != 0) {
        v13 = v2;
        v14 = (uint64_t)((uint32_t)v12 << 3) * 9;
        for (;;) {
            VCALL(v13, 0)(v13, 0);
            if (v14 == 72) break;
            v13 = ((char *)(v13)) + 72;
            v14 = v14 - 72;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}

struct class_14631eb90 *class_14631eb90::ctor()
{
    ((struct class_14631eb30 *)((struct class_14631eb30 *)this))->ctor();
    this->vt = ((struct class_14631eb90_vtbl *)((void *)&g_14631eb90));
    this->f0x38_64 = 0;
    this->f0x40_8 = 0;
    this->f0x18_32 = 5;
    return this;
}

struct class_14631eb30 *class_14631eb30::ctor()
{
    ((struct class_14631fbe0 *)((struct class_14631fbe0 *)this))->ctor();
    this->vt = ((struct class_14631eb30_vtbl *)((void *)&g_14631eb30));
    this->f0x28_64 = 0;
    this->f0x30_8 = 0;
    return this;
}

struct class_14631fbe0 *class_14631fbe0::ctor()
{
    ((struct class_14631fba0 *)((struct class_14631fba0 *)this))->ctor();
    this->vt = ((struct class_14631fbe0_vtbl *)((void *)&g_14631fbe0));
    this->f0x20_32 = 0;
    sub_144e65ca0(((char *)((void *)this)) + 36, 0xffffffff);
    return this;
}
