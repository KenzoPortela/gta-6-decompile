#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142975320.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a98f90.h"
#include "unsorted/14109a8e0.h"
#include "unsorted/14109aba0.h"
#include "unsorted/144d9a260.h"

struct class_1463036d0 *class_1463036d0::vf0(uint32_t a2)
{
    uint64_t v1, v4, v7, v10, v15, v16, v17;
    void *v2, *v5, *v6, *v8;
    uint32_t v3, v9, v12, v13, v14;
    struct s_142975320_32 *v11;
    bool v18;

    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)this + 832)))->dtor();
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)this + 464)))->dtor();
    this->f0x124_32 = 0;
    v1 = this->f0x128_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    v2 = (void *)this->f0xe0_64;
    v3 = this->f0xdc_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) != v4);
        v2 = (void *)this->f0xe0_64;
    }
    this->f0xdc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->f0x80_64 = (uint64_t)&g_146563820;
    v8 = (void *)this->f0xb8_64;
    v9 = this->f0xb4_32;
    if (v9 != 0) {
        v10 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 6);
        do {
            VCALL(v8, 0)(v8, 0);
            v8 = ((char *)(v8)) + 96;
            v10 = v10 - 96;
        } while (v10 != 0);
        v8 = (void *)this->f0xb8_64;
    }
    this->f0xb4_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab158));
    v12 = ((uint64_t)this - v11->f0x0_64) / v11->f0x8_32;
    v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    v14 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
    v15 = v11->f0x20_64;
    v11->f0x10_32 = v11->f0x10_32 - 1;
    v16 = v14 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v11->f0x28_64 + (v16 << 2)) = ((uint32_t)v15 & 0x1ffff) | (v14 & 0xfffe0000);
        v17 = v11->f0x20_64;
        v18 = v15 == v17;
        v11->f0x20_64 = v18 ? ((v15 & 0xffffffff00000000) | v16) + 0x100000000 : v17;
        if (v15 != v17) {
            v15 = v18 ? v15 : v17;
        } else {
            break;
        }
    }
    if (v11->f0x18_64 != 0) {
        sub_140189080(v11, this);
    }
    return this;
}
