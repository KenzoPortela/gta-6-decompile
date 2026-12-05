#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c57c90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd0a0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c8350.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/141162450.h"
#include "unsorted/141233b40.h"
#include "unsorted/141949b50.h"
#include "unsorted/14194b0a0.h"
#include "unsorted/141cf08a0.h"
#include "unsorted/141fed5e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145402550.h"
#include "unsorted/145809ad0.h"

struct class_1463b57f0 *class_1463b57f0::vf3(uint32_t a2)
{
    struct s_141c57c90_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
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

void class_1463b57f0::ctor_2()
{
    uint32_t v1, v3, v4, v5, v9, v10, v11;
    struct s_141c57d70_32 *v2;
    void *v6, *v7;
    struct s_141c57d70_33 *v8;
    uint64_t v12, v13, v14;
    bool v15;
    struct s_14194b300_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;

    this->vt = ((struct class_1463b57f0_vtbl *)((void *)&g_1463b57f0));
    this->vf40();
    sub_141162450(((char *)((void *)this)) + 0x2950, 3000);
    v1 = this->f0x2988_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                sub_145809ad0(((struct s_14151d2b0_0 *)(v7)));
                v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f0aa30));
                v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
                v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
                v12 = v8->f0x20_64;
                v8->f0x10_32 = v8->f0x10_32 - 1;
                v13 = v11 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v8->f0x28_64 + (v13 << 2)) = ((uint32_t)v12 & 0x1ffff) | (v11 & 0xfffe0000);
                    v14 = v8->f0x20_64;
                    v15 = v12 == v14;
                    v8->f0x20_64 = v15 ? ((v12 & 0xffffffff00000000) | v13) + 0x100000000 : v14;
                    if (v12 != v14) {
                        v12 = v15 ? v12 : v14;
                    } else {
                        break;
                    }
                }
                if (v8->f0x18_64 != 0) {
                    sub_140189080(v8, v7);
                }
            }
        }
    }
    this->f0x2988_32 = 0x1ffff;
    v16 = (struct s_14194b300_0 *)this->f0x29b8_64;
    if (v16 != NULL) {
        sub_14194b300(v16);
        sub_144d9c130(((uint64_t)(v16)));
    }
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a88)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a70)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a58)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a40)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a28)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a10)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x29f8)));
    v17 = (struct s_1450cb0e0_0 *)this->f0x2978_64;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, ((char *)((void *)this)) + 0x2978);
    }
    this->f0x2978_64 = 0;
    v18 = (struct s_1450cb0e0_0 *)this->f0x2970_64;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, ((char *)((void *)this)) + 0x2970);
    }
    this->f0x2970_64 = 0;
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->ctor_2(); return;
}
