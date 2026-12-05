#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143649080.h"
#include "unsorted/14190a090.h"
#include "unsorted/143649020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_14647d400::vf3()
{
    struct class_14647d3d0 *v1;

    v1 = (struct class_14647d3d0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14647d3d0 *)(v1))->ctor(this);
    }
    return;
}

struct class_14647d3d0 *class_14647d3d0::ctor(struct class_14647d400 *a2)
{
    struct class_14647d3d0 *self = this;
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v7, v11;
    uint32_t v6, v9, v10;

    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_8 = 0;
    self->vt = ((struct class_14647d3d0_vtbl *)((void *)&g_14647d3d0));
    *(uint128_u *)&self->f0x18_32 = 0;
    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 == NULL) goto continue_b12;
        v5 = VCALL(v4, 3)(v4);
        if (v5 == 0) goto continue_b12;
        v6 = self->f0x1c_32;
        if (v6 != self->f0x18_32) {
            v7 = v6;
            v8 = (void *)self->f0x20_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = self->f0x1c_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(self->f0x20_64)), (uint64_t)v10 << 3);
            }
            v11 = self->f0x20_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            self->f0x20_64 = (uint64_t)v8;
            self->f0x18_32 = v9;
            v7 = self->f0x1c_32;
        }
        self->f0x1c_32 = v7 + 1;
        *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
    continue_b12:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return self;
}

int8_t class_14647d3d0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x71e5f742) | (a2 == 0xd1bf3b47);
}

void *class_14647d3d0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd1bf3b47;
    return a2;
}

void *sub_1436491e0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x71e5f742;
    return a2;
}

struct class_14647d3d0 *class_14647d3d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14647d3d0::vf4()
{
    uint64_t rax;
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (this->f0x10_8 != 0) {
        return v1;
    }
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = (void *)this->f0x20_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            v1 = VCALL(v5, 4)(v5);
            if ((uint8_t)v1 == 0) break;
            if (((uint64_t)v2 << 3) - 8 != v4) {
                v4 = v4 + 8;
            } else {
                break;
            }
        }
    }
    return v1;
}

uint64_t class_14647d3d0::vf5()
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = 0;
        for (;;) {
            v2 = sub_14190a090(((struct s_140108a20_32 *)(*(uint64_u *)(((char *)(v3)) + v4))));
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            if (((uint64_t)v1 << 3) - 8 != v4) {
                v4 = v4 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}

void class_14647d3d0::dtor()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_14647d3d0_vtbl *)((void *)&g_14647d3d0));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}
