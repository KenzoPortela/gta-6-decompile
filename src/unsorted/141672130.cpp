#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141672130.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14030c090.h"
#include "unsorted/140c709e0.h"
#include "unsorted/140e4dbc0.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/140ecc470.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454a7930.h"

struct class_1465b6a90 *class_1465b6a90::vf0(uint32_t a2)
{
    struct s_141672130_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_1465bca70 *)(this))->sub_141672210();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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

void class_1465bca70::sub_141672210()
{
    uint32_t v1, v5;
    struct s_140e4dd30_1 *v2;
    uint64_t v3, v6, v7, v8, v9;
    struct s_140e4dd30_1 *v4;
    uint8_t local_39[1];
    uint8_t local_38[32];

    *(ptr_u *)local_38 = local_39;
    *(ptr_u *)&local_38[8] = (void *)sub_140e4dbc0;
    *(ptr_u *)&local_38[16] = (void *)sub_140004380;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    this->sub_140ecc5b0(((struct s_140007b80_0 *)(local_38)));
    v1 = this->f0x7c_32;
    if (v1 != 0) {
        v2 = (struct s_140e4dd30_1 *)this->f0x80_64;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140e4dd30(sub_1454a7930(), v2, 7);
            v2 = ((struct s_14030c430_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    v4 = (struct s_140e4dd30_1 *)this->f0x90_64;
    v5 = this->f0x8c_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 4;
        do {
            sub_140e4dd30(sub_1454a7930(), v4, 7);
            v4 = ((struct s_14030c430_0 *)(((char *)((void *)v4)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
        v4 = (struct s_140e4dd30_1 *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x7c_32 = 0;
    v7 = this->f0x80_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x6c_32 = 0;
    v8 = this->f0x70_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x5c_32 = 0;
    v9 = this->f0x60_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->ctor_2();
    return;
}

void class_1465bca70::ctor_2()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1465bca70_vtbl *)((void *)&g_1465bca70));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
