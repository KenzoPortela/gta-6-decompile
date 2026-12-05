#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b8cb0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140bc7ad0.h"
#include "unsorted/140c475e0.h"

struct class_14641a720 *class_14641a720::ctor(uint64_t a2)
{
    uint32_t v1, v4, v8, v10, v11;
    void *v2, *v5;
    uint64_t v3, v6, v9, v12, v13;
    struct s_1417b8cb0_32 *v7;
    bool v14;

    this->vt = ((struct class_14641a720_vtbl *)((void *)&g_14641a720));
    v1 = this->f0x9624_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 0x9630;
        v3 = (uint64_t)v1 << 8;
        for (;;) {
            VCALL(v2, 3)(v2, 0);
            a2 = (uint32_t)a2;
            if (v3 == 256) break;
            v2 = ((char *)(v2)) + 256;
            v3 = v3 - 256;
        }
    }
    this->f0x9624_32 = 0;
    this->f0x9620_32 = 150;
    v4 = this->f0x14_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 32;
        v6 = (uint64_t)v4 << 8;
        for (;;) {
            VCALL(v5, 3)(v5, 0);
            a2 = (uint32_t)a2;
            if (v6 == 256) break;
            v5 = ((char *)(v5)) + 256;
            v6 = v6 - 256;
        }
    }
    this->f0x14_32 = 0;
    this->f0x10_32 = 150;
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1487668c0));
    v8 = ((uint64_t)this - v7->f0x0_64) / v7->f0x8_32;
    v9 = v7->f0x20_64;
    v10 = ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7f000000) | v8) + 0x1000000;
    v11 = (v10 & 0x7f000000) != 0 ? v10 : (v8 & 0xffffff) | 0x1000000;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v11 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v9 & 0xffffff) | (v11 & 0x7f000000);
        v13 = v7->f0x20_64;
        v14 = v9 == v13;
        v7->f0x20_64 = v14 ? ((v9 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        if (v9 != v13) {
            v9 = v14 ? v9 : v13;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        sub_140189080(v7, this);
    }
    return this;
}
