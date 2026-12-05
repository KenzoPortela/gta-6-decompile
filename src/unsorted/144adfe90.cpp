#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144adfe90.h"
#include "unsorted/140001000.h"
#include "unsorted/140057650.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/144adf6d0.h"
#include "unsorted/144adfe30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14526f780.h"
#include "unsorted/145302dc0.h"

void sub_144adfe90(void)
{
    struct class_1466d2900 *v1;

    v1 = (struct class_1466d2900 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1466d27e0 *)((struct class_1466d27e0 *)v1))->ctor();
        v1->vt = ((struct class_1466d2900_vtbl *)((void *)&g_1466d2900));
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
    }
    return;
}

void sub_144adfed0(uint64_t a1, struct class_1466d2900 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466d27e0 *)((struct class_1466d27e0 *)a2))->ctor();
        a2->vt = ((struct class_1466d2900_vtbl *)((void *)&g_1466d2900));
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
    }
    return;
}

struct class_1466d2900 *class_1466d2900::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1466d2900 *class_1466d2900::vf1()
{
    struct class_1466d2900 *v1;

    v1 = (struct class_1466d2900 *)sub_144f97130(64);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    ((struct class_1466d27e0 *)((struct class_1466d27e0 *)v1))->ctor();
    v1->vt = ((struct class_1466d2900_vtbl *)((void *)&g_1466d2900));
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0;
    ((struct class_1466d27e0 *)(v1))->sub_144adfd40(((struct class_1466d27e0 *)(this)));
    return v1;
}

uint64_t class_1466d2900::vf3()
{
    struct s_144adff90_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_144adff90_32 *)((struct class_1466d27e0 *)((struct class_1466d27e0 *)this))->vf3();
    v2 = this->f0x38_16;
    if (v2 == 0) {
        this->f0x10_8 = this->f0x10_8 | 2;
        return (uint64_t)v1;
    }
    v3 = (void *)this->f0x30_64;
    v4 = 0;
    do {
        v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v1 == NULL) goto continue_b5;
        v1 = (struct s_144adff90_32 *)sub_14526f780(v1->f0x9c_32);
        if (v1 != NULL && (*(uint8_t *)(((char *)((void *)v1)) + 5416) & 4) != 0) {
            return (uint64_t)v1;
        }
    continue_b5:
        v4 = v4 + 1;
    } while (v2 != v4);
    this->f0x10_8 = this->f0x10_8 | 2;
    return (uint64_t)v1;
}

void class_1466d2900::vf4()
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_144adfff0_32 *v4;

    v1 = this->f0x38_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = 0;
    do {
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 == NULL) goto continue_b5;
        v5 = sub_14526f780(v4->f0x9c_32);
        if (v5 != 0) {
            sub_140d005a0(((struct s_140d005a0_0 *)(v5 + 5408)));
        }
    continue_b5:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}

uint64_t class_1466d2900::sub_144ae0050(uint32_t a2)
{
    return *(uint64_u *)(this->f0x30_64 + ((uint64_t)a2 << 3));
}

void class_1466d2900::vf11(struct s_1400016d0_33 *a2)
{
    uint16_t v1, v10;
    void *v2, *v4, *v7, *v9, *v11;
    uint64_t v3, v5, v6, v12;
    struct s_1450caf90_0 *v8;
    struct s_1450cb0e0_0 *v13;

    v1 = this->f0x38_16;
    v2 = (void *)this->f0x30_64;
    if (v1 != this->f0x3a_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v5 + 128);
        if (v1 != 0) {
            v6 = 0;
            do {
                v7 = ((char *)(v4)) + v6;
                if (v7 == NULL) goto continue_b6;
                v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v2)) + v6)));
                *(ptr_u *)v7 = v8;
                if (v8 != NULL) {
                    sub_1450caf90(v8, v7);
                }
            continue_b6:
                v6 = v6 + 8;
            } while (v5 != v6);
        }
        if (v4 != NULL) {
            *(uint64_u *)(((char *)(v4)) + v5) = 0;
        }
        v9 = ((char *)(v4)) + v5;
        *(v256_u *)(((char *)(v9)) + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v9)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v9)) + 72) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)(v9)) + 104) = 0;
        *(uint64_u *)(((char *)(v9)) + 120) = 0;
        v10 = this->f0x3a_16;
        if (v10 != 0) {
            v11 = v2;
            v12 = (uint32_t)v10 << 3;
            do {
                v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
                if (v13 != NULL) {
                    sub_1450cb0e0(v13, v11);
                }
                *(uint64_u *)v11 = 0;
                v11 = ((char *)(v11)) + 8;
                v12 = v12 - 8;
            } while (v12 != 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x3a_16 = v1 + 16;
        this->f0x30_64 = (uint64_t)v4;
        v3 = this->f0x38_16;
    }
    this->f0x38_16 = v3 + 1;
    sub_145302dc0(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3), a2); return;
}

void class_1466d2900::vf12(uint32_t a2)
{
    void *v1;
    struct s_144ae01a0_32 *v2;
    uint64_t v3;
    uint32_t v4, v5, v6;

    v1 = (void *)this->f0x30_64;
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)a2 << 3))));
    if (v2 != NULL) {
        v3 = sub_14526f780(v2->f0x9c_32);
        if (v3 != 0) {
            sub_140d005a0(((struct s_140d005a0_0 *)(v3 + 5408)));
            v1 = (void *)this->f0x30_64;
        }
    }
    v4 = a2 & 0xffff;
    v5 = this->f0x38_32 - 1;
    this->f0x38_16 = v5;
    v6 = v5 & 0xffff;
    if (v4 != v6) {
        sub_145302dc0(((char *)(v1)) + ((uint64_t)v4 << 3), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)v6 << 3))))); return;
    }
    return;
}

struct class_14659e650 *class_1466d2900__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd07d0));
}

void class_1466d2900::dtor()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_1450cb0e0_0 *v5;

    this->vt = ((struct class_1466d2900_vtbl *)((void *)&g_1466d2900));
    v1 = this->f0x3a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            sub_1450cb0e0(v5, v4);
        }
        v3 = v3 + 8;
        *(uint64_u *)v4 = 0;
    } while ((uint32_t)v1 << 3 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}
