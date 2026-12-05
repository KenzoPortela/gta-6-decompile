#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142eb2c50.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/140a790c0.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/141901440.h"
#include "unsorted/142eb2170.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_142eb2c50(void)
{
    struct class_1463965a0 *v1;

    v1 = (struct class_1463965a0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463965a0_vtbl *)((void *)&g_1463965a0));
        v1->f0x8_32 = 0;
    }
    return;
}

void sub_142eb2c80(uint64_t a1, struct class_1463965a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463965a0_vtbl *)((void *)&g_1463965a0));
        a2->f0x8_32 = 0;
    }
    return;
}

int8_t class_1463965a0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xe7f6de0d) | (a2 == 0x10bb0fb5);
}

void *class_1463965a0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x10bb0fb5;
    return a2;
}

struct class_1463965a0 *class_1463965a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_1463965a0__vf4(uint32_t a1)
{
    struct s_142eb2d00_32 *v1;
    struct class_146397a20 *v2;
    uint32_t v3, v6, v7, v9, v10, v13, v14;
    uint64_t v4, v8, v11, v12, v16;
    void *v5, *v15, *v17;

    v1 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148568450));
    if (v1 == NULL) {
        v2 = (struct class_146397a20 *)sub_144f97130(48);
        if (v2 != NULL) {
            v2->f0x8_32 = 0x10bb0fb5;
            v2->vt = ((struct class_146397a20_vtbl *)((void *)&g_146397a20));
            *(uint128_u *)(((char *)((void *)v2)) + 16) = 0;
            v2->f0x28_64 = 0;
            v2->f0x21_32 = 0x10000;
            *(ptr_u *)&g_148568450 = v2;
            v2->f0x20_8 = 1;
        }
        v3 = *(uint32_u *)&g_14a9e892c;
        if (v3 != *(uint32_u *)&g_14a9e8928) {
            v4 = v3;
            v5 = *(ptr_u *)&g_14a9e8930;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = *(uint32_u *)&g_14a9e892c;
            if (v7 != 0) {
                memcpy(v5, ((void *)(*(uint64_u *)&g_14a9e8930)), (uint64_t)v7 << 3);
            }
            v8 = *(uint64_u *)&g_14a9e8930;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(ptr_u *)&g_14a9e8930 = v5;
            *(uint32_u *)&g_14a9e8928 = v6;
            v4 = *(uint32_u *)&g_14a9e892c;
        }
        *(uint32_u *)&g_14a9e892c = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
        v1 = ((struct s_140a79160_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e8930 + ((uint64_t)(*(uint32_u *)&g_14a9e892c - 1) << 3))));
        *(ptr_u *)&g_148568450 = v1;
    }
    v9 = a1 - *(uint32_u *)&g_14ab83ec0;
    v10 = v1->f0x14_32;
    if (v10 != v1->f0x10_32) {
        v11 = v10;
        v12 = v1->f0x18_64;
    } else {
        v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = sub_144d9c140(4, (uint64_t)v13 << 2);
        v14 = v1->f0x14_32;
        v15 = (void *)v1->f0x18_64;
        if (v14 != 0) {
            v16 = 0;
            do {
                v17 = (void *)(v12 + v16);
                if (v17 != NULL) {
                    *(uint32_u *)v17 = *(uint32_u *)(((char *)(v15)) + v16);
                }
                v16 = v16 + 4;
            } while ((uint64_t)v14 << 2 != v16);
        }
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        v1->f0x18_64 = v12;
        v1->f0x10_32 = v13;
        v11 = v1->f0x14_32;
    }
    v1->f0x14_32 = v11 + 1;
    if (v12 != 0) {
        *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v11 << 2)) = v9;
    }
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    v1->f0x24_8 = 1;
    return 0;
}

struct class_14659e650 *class_1463965a0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a55188));
}

struct class_146397a20 *class_146397a20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146397a20_vtbl *)((void *)&g_146397a20));
    if (*(uint64_u *)&g_148568450 == (uint64_t)this) {
        *(uint64_u *)&g_148568450 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1463965a0::dtor()
{
    struct class_1463965a0 *self = this;
    struct s_142eb2f40_32 *v1;
    uint32_t v2, v8, v9;
    void *v3, *v4, *v7;
    uint64_t v5, v6;
    uint8_t v10;

    self->vt = ((struct class_1463965a0_vtbl *)((void *)&g_1463965a0));
    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148568450));
    if (v1 == NULL) {
        return (uint64_t)self;
    }
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return (uint64_t)self;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = *(ptr_u *)&g_14ab83ec0;
    v5 = (uint64_t)v2 << 2;
    v6 = 0;
    for (;;) {
        v7 = ((char *)(v3)) + v6;
        v8 = *(uint32_u *)v7;
        if (v8 != 0 && v8 + (uint64_t)v4 == (uint64_t)self) break;
        v6 = v6 + 4;
        if (v5 == v6) {
            return (uint64_t)self;
        }
    }
    if (v5 - 4 == v6) {
        v9 = v2;
    } else {
        self = (struct class_1463965a0 *)memmove(v7, ((char *)(v7)) + 4, v5 - v6 - 4);
        v9 = v1->f0x14_32;
    }
    v1->f0x14_32 = v9 - 1;
    v1->f0x22_8 = 1;
    v10 = v1->f0x20_8;
    v1->f0x21_8 = v10;
    self = (struct class_1463965a0 *)(((uint64_t)self & 0xffffffffffffff00) | v10);
    return (uint64_t)self;
}
