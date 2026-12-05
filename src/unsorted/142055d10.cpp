#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142055d10.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/141fa89b0.h"
#include "unsorted/144d9a260.h"

struct class_146504a00 *class_146504a00::vf0(uint32_t a2)
{
    void *v1, *v4, *v5;
    uint32_t v2, v9, v11, v12;
    uint64_t v3, v6, v7, v10, v13, v14;
    struct s_142055d10_32 *v8;
    bool v15;

    this->vt = ((struct class_146504a00_vtbl *)((void *)&g_146504a00));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 4) = 0;
            v5 = ((char *)(v4)) + 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v7 = this->f0x10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0ef8));
    v9 = ((uint64_t)this - v8->f0x0_64) / v8->f0x8_32;
    v10 = v8->f0x20_64;
    v11 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0x7fe0000) | v9) + 0x20000;
    v12 = (v11 & 0x7fe0000) != 0 ? v11 : (v9 & 0x1ffff) | 0x20000;
    v8->f0x10_32 = v8->f0x10_32 - 1;
    v13 = v12 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v13 << 2)) = ((uint32_t)v10 & 0x1ffff) | (v12 & 0x7fe0000);
        v14 = v8->f0x20_64;
        v15 = v10 == v14;
        v8->f0x20_64 = v15 ? ((v10 & 0xffffffff00000000) | v13) + 0x100000000 : v14;
        if (v10 != v14) {
            v10 = v15 ? v10 : v14;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        sub_140189080(v8, this);
    }
    return this;
}
