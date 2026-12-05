#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141612860.h"
#include "unsorted/140007980.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403d79d0.h"
#include "unsorted/1415f4850.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"

struct class_14659d6b0 *class_14659d6b0::vf0(uint32_t a2)
{
    struct s_141612860_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ed30));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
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

void class_14659d6b0::ctor()
{
    uint16_t v1, v20;
    uint64_t v2, v10, v13, v17, v19, v22, v24;
    void *v3, *v5, *v8, *v11, *v12, *v14, *v16, *v18, *v21, *v23;
    uint32_t v4, v6, v7, v9, v15;

    this->vt = ((struct class_14659d6b0_vtbl *)((void *)&g_14659d6b0));
    v1 = this->f0x38_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_141612b10(((struct s_140050480_35 *)(this->f0x58_64 + v2)));
            v2 = v2 + 32;
        } while ((uint32_t)v1 << 5 != v2);
    }
    v3 = (void *)this->f0x78_64;
    v4 = this->f0x74_32;
    v5 = v3;
    v6 = v4;
    while (v6 != 0) {
        if (*(uint64_u *)v5 != 0) {
            v7 = v6 - 1;
            *(uint64_u *)v5 = 0;
            this->f0x74_32 = v7;
            v6 = v7;
        }
        v5 = ((char *)(v5)) + 16;
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    v8 = (void *)this->f0x68_64;
    v9 = this->f0x64_32;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            *(uint32_u *)(((char *)(v11)) + 4) = 0;
            v12 = ((char *)(v11)) + 8;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)v11 = 0;
            *(uint64_u *)v12 = 0;
            v10 = v10 + 16;
        } while ((uint64_t)v9 << 4 != v10);
        v8 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    v14 = (void *)this->f0x58_64;
    v15 = this->f0x54_32;
    if (v15 != 0) {
        v16 = ((char *)(v14)) + 16;
        v17 = (uint64_t)v15 << 5;
        do {
            sub_144e3af50(v16);
            *(uint32_u *)(((char *)(v16)) - 12) = 0;
            v18 = ((char *)(v16)) - 8;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(((char *)(v16)) - 16) = 0;
            *(uint64_u *)v18 = 0;
            v16 = ((char *)(v16)) + 32;
            v17 = v17 - 32;
        } while (v17 != 0);
        v14 = (void *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x10_64 = (uint64_t)&g_14659d7b0;
    v20 = this->f0x3a_16;
    if (v20 == 0) {
        return;
    }
    v21 = (void *)this->f0x30_64;
    v22 = 0;
    do {
        v23 = ((char *)(v21)) + v22;
        if (*(uint16_u *)(((char *)(v23)) + 10) == 0) goto continue_b25;
        v24 = *(uint64_u *)v23;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    continue_b25:
        v22 = v22 + 24;
    } while ((uint64_t)((uint32_t)v20 << 3) * 3 != v22);
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21))); return;
    }
    return;
}

void sub_141612b10(struct s_141612b10_0 *a1)
{
    sub_1403d7db0(((struct s_1400095e0_32 *)(a1)));
    sub_144e3af50(((char *)((void *)a1)) + 16);
    a1->f0x14_32 = 0;
    return;
}
