#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14183eb70.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/141774a80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_146186500 *class_146186500::vf0(uint32_t a2)
{
    struct s_14183eb70_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1048));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0x1ffff) | (v5 & 0x7fe0000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146186500::ctor()
{
    uint64_t v1, v6, v8, v9, v11, v16, v18, v19, v21, v22, v23;
    struct s_1451f32f0_0 *v2;
    struct s_14183ec50_32 *v3;
    uint32_t v4, v5, v7, v14, v15, v17;
    bool v10, v20;
    struct s_1451f32f0_0 *v12;
    struct s_14183ec50_33 *v13;

    this->vt = ((struct class_146186500_vtbl *)((void *)&g_146186500));
    if (this->f0x14_32 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_1451f32f0_0 *)(*(ptr_u *)(this->f0x18_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b6;
            sub_1451f32f0(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e9a8));
            v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
            v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v6 = v3->f0x20_64;
            v7 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
            v3->f0x10_32 = v3->f0x10_32 - 1;
            v8 = v7 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v7 & 0xfffe0000);
                v9 = v3->f0x20_64;
                v10 = v6 == v9;
                v3->f0x20_64 = v10 ? ((v6 & 0xffffffff00000000) + 0x100000000) | v8 : v9;
                if (v6 != v9) {
                    v6 = v10 ? v6 : v9;
                } else {
                    break;
                }
            }
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, v2);
            }
        continue_b6:
            v1 = v1 + 1;
        } while (v1 < this->f0x14_32);
    }
    if (this->f0x24_32 != 0) {
        v11 = 0;
        do {
            v12 = ((struct s_1451f32f0_0 *)(*(ptr_u *)(this->f0x28_64 + (v11 << 3))));
            if (v12 == NULL) goto continue_b13;
            sub_1451f32f0(v12);
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e9a8));
            v14 = ((uint64_t)v12 - v13->f0x0_64) / v13->f0x8_32;
            v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            v16 = v13->f0x20_64;
            v17 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
            v13->f0x10_32 = v13->f0x10_32 - 1;
            v18 = v17 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v13->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0x1ffff) | (v17 & 0xfffe0000);
                v19 = v13->f0x20_64;
                v20 = v16 == v19;
                v13->f0x20_64 = v20 ? ((v16 & 0xffffffff00000000) + 0x100000000) | v18 : v19;
                if (v16 != v19) {
                    v16 = v20 ? v16 : v19;
                } else {
                    break;
                }
            }
            if (v13->f0x18_64 != 0) {
                sub_140189080(v13, v12);
            }
        continue_b13:
            v11 = v11 + 1;
        } while (v11 < this->f0x24_32);
    }
    this->f0x34_32 = 0;
    v21 = this->f0x38_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v22 = this->f0x28_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v23 = this->f0x18_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
