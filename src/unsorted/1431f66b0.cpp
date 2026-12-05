#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431f66b0.h"
#include "unsorted/140003910.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140032520.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/14043a560.h"
#include "unsorted/140e44d30.h"
#include "unsorted/140fce7d0.h"
#include "unsorted/141fff990.h"
#include "unsorted/142005950.h"
#include "unsorted/1431b8720.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145d3fad0.h"
#include "unsorted/145d3fc00.h"

struct class_1463d8ae0 *sub_1431f66b0(void *a1)
{
    struct s_1431f66b0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463d8ae0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012740));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1463d8ae0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463d8ae0 *)(v8))->ctor(*(uint64_u *)a1);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463d8ae0 *class_1463d8ae0::ctor(uint64_t a2)
{
    ((struct class_1463d7530 *)((struct class_1463d7530 *)this))->ctor();
    this->vt = ((struct class_1463d8ae0_vtbl *)((void *)&g_1463d8ae0));
    this->f0x8_64 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_16 = 512;
    return this;
}

struct class_1463d8ae0 *class_1463d8ae0::vf3(uint32_t a2)
{
    struct s_1431f6790_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012740));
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

void class_1463d8ae0::vf4()
{
    struct s_140e49880_0 *v1;
    uint32_t v2;
    uint64_t v3;

    if ((uint8_t)this->vt->vf7__purecall(this)   == 0) {
        return;
    }
    v1 = (struct s_140e49880_0 *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_140e49880(v1);
            v1 = ((struct s_140003910_0 *)(((char *)((void *)v1)) + 48));
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = (struct s_140e49880_0 *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    this->f0x20_8 = 0;
    return;
}

void class_1463d8ae0::vf5(uint32_t a2)
{
    uint32_t v1, v2, v6;
    void *v3;
    uint64_t v4, v5, v8;
    struct s_14043a560_0 *v7;
    uint8_t local_88[16];
    uint8_t local_78[60];

    if ((uint8_t)this->vt->vf7__purecall(this)   == 0) {
        *(uint64_u *)local_88 = 15;
        *(v256_u *)&local_78[28] = v256(0, 0, 0, 0);
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_88[8] = local_78;
        this->vt->vf12(this, this->f0x8_64, local_88);
        v1 = *(uint32_u *)&local_88[4];
        if (this->f0x10_32 < v1) {
            sub_145d3fad0(((struct s_145d3fad0_0 *)(((char *)((void *)this)) + 16)), v1);
            v2 = *(uint32_u *)&local_88[4];
        } else {
            v2 = v1;
        }
        if (v2 != 0) {
            v3 = *(ptr_u *)&local_88[8];
            v4 = 0;
            do {
                v5 = *(uint32_u *)(((char *)(v3)) + v4);
                sub_140e49910(sub_145d3fba0(((struct s_145d3fad0_0 *)(((char *)((void *)this)) + 16))), v5, a2, 0);
                v4 = v4 + 4;
            } while ((uint64_t)v2 << 2 != v4);
        }
        this->f0x20_8 = 1;
    } else {
        v6 = this->f0x14_32;
        if (v6 != 0) {
            v7 = (struct s_14043a560_0 *)this->f0x18_64;
            v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5);
            do {
                sub_14043a560(v7, a2);
                v7 = ((struct s_140003910_0 *)(((char *)((void *)v7)) + 48));
                v8 = v8 - 48;
            } while (v8 != 0);
        }
    }
    if ((uint8_t)this->vt->vf10__purecall(this)   != 0) {
        if ((uint8_t)this->vt->vf9__purecall(this)   != 0) {
            this->vt->vf11__purecall(this);
        }
    }
    return;
}

int8_t class_1463d8ae0::vf7()
{
    return this->f0x20_8 != 0;
}

int32_t class_1463d8ae0::vf9()
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_141fff990_0 *v3;

    if ((uint8_t)this->vt->vf7__purecall(this)   == 0) {
        v1 = 0;
    } else {
        v2 = this->f0x14_32;
        if (v2 == 0) {
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        } else {
            v3 = (struct s_141fff990_0 *)this->f0x18_64;
            v4 = (uint64_t)v2 * 48 - 48;
            do {
                v1 = sub_141fff990(v3);
                if ((uint8_t)v1 == 0) {
                    return v1;
                }
                v3 = ((struct s_140003910_0 *)(((char *)((void *)v3)) + 48));
                v4 = v4 - 48;
            } while (v4 != -48);
        }
    }
    return v1;
}

int8_t class_1463d8ae0::vf11()
{
    uint8_t v1;

    v1 = this->f0x21_8;
    this->f0x21_8 = v1 == 0 ? 1 : v1;
    for (;;) {
        if (this->f0x21_8 == 2) break;
        pause();
    }
    return 1;
}

void class_1463d8ae0__vf12(uint64_t a1, struct s_1431f6a70_1 *a2, struct s_1431b8720_1 *a3)
{
    sub_1431b8720(a2->f0x44_32, a3); return;
}

void class_1463d8ae0::ctor_2()
{
    this->vt = ((struct class_1463d8ae0_vtbl *)((void *)&g_1463d8ae0));
    sub_145d3fc00(((struct s_145d3fad0_0 *)(((char *)((void *)this)) + 16))); return;
}
