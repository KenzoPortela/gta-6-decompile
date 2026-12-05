#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143648dd0.h"
#include "unsorted/140057650.h"
#include "unsorted/140fd1320.h"
#include "unsorted/144d9a260.h"

void sub_143648dd0(void)
{
    struct class_14647d450 *v1;

    v1 = (struct class_14647d450 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14647d450 *)(v1))->ctor();
    }
    return;
}

void sub_143648e00(uint64_t a1, struct class_14647d450 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d450 *)(a2))->ctor(); return;
}

struct class_14647d450 *class_14647d450::ctor()
{
    this->vt = ((struct class_14647d450_vtbl *)((void *)&g_14647d450));
    this->f0x8_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    return this;
}

struct class_14647d450 *class_14647d450::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14647d450::vf1(struct s_143648e70_1 *a2)
{
    struct class_14647d450 *self = this;
    uint16_t v1;
    struct class_14647d450 *v2, *v8;
    uint32_t v3, v5, v6, v11, v15;
    uint64_t v4, v7, v9, v12, v13;
    void *v10, *v14;
    uint32_t local_14;

    sub_140fd1380(((struct s_140fd1380_0 *)(a2->f0x40_64)), &local_14);
    v1 = self->f0x20_16;
    if (self->f0x10_8 == 0) {
        if (v1 == 0) {
            return self->f0x8_64;
        }
        v2 = (struct class_14647d450 *)self->f0x18_64;
        v3 = local_14;
        v4 = 0;
        while (*(uint32_u *)(((char *)((void *)v2)) + v4) != v3) {
            v4 = v4 + 16;
            if ((uint32_t)v1 << 4 == v4) {
                return self->f0x8_64;
            }
        }
        v5 = v3;
    } else {
        if (v1 == 0) {
            return self->f0x8_64;
        }
        v2 = (struct class_14647d450 *)self->f0x18_64;
        v6 = local_14;
        v7 = v1;
        v8 = v2;
        do {
            v9 = v7 >> 1;
            v10 = ((char *)((void *)v8)) + (v9 << 4);
            v11 = *(uint32_u *)v10;
            v7 = v11 >= v6 ? v9 : ~v9 + v7;
            v8 = (struct class_14647d450 *)(v11 < v6 ? (uint64_t)v10 + 16 : (uint64_t)v8);
        } while ((int64_t)v7 > 0);
        if ((uint64_t)v8 == ((uint32_t)v1 << 4) + (uint64_t)v2 || *(uint32_u *)v8 != v6) {
            return self->f0x8_64;
        }
        v5 = v6;
    }
    v12 = v1;
    do {
        v13 = v12 >> 1;
        v14 = ((char *)((void *)v2)) + (v13 << 4);
        v15 = *(uint32_u *)v14;
        v12 = v15 >= v5 ? v13 : ~v13 + v12;
        v2 = (struct class_14647d450 *)(v15 < v5 ? (uint64_t)v14 + 16 : (uint64_t)v2);
    } while ((int64_t)v12 > 0);
    self = v2;
    return self->f0x8_64;
}

struct class_14659e650 *class_14647d450__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b6b150));
}

void class_14647d450::dtor()
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_14647d450_vtbl *)((void *)&g_14647d450));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x20_16;
    if (v2 == 0) {
        if (this->f0x22_16 != 0) {
            v3 = this->f0x18_64;
            if (v3 != 0) {
                sub_144d9c130(v3); return;
            }
        }
        return;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(this->f0x18_64 + v4 + 8);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 16;
    } while ((uint32_t)v2 << 4 != v4);
    if (this->f0x22_16 != 0) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
