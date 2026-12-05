#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142994d70.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140670e00.h"
#include "unsorted/140bd3310.h"
#include "unsorted/140d95330.h"
#include "unsorted/141dff460.h"
#include "unsorted/142223970.h"
#include "unsorted/142990a90.h"
#include "unsorted/144d9a260.h"

int32_t class_14630aa00::dtor()
{
    uint64_t v1, v2, v7, v8, v9, v11, v12, v17, v18, v19, v22, v26;
    struct s_142994d70_32 *v3;
    uint32_t v4, v5, v6, v14, v15, v16, v21, v23;
    bool v10, v20;
    struct s_142994d70_33 *v13;
    struct s_142994d70_34 *v24, *v25;

    this->vt = ((struct class_14630aa00_vtbl *)((void *)&g_14630aa00));
    v1 = 0xd190;
    do {
        v2 = *(uint64_u *)(((char *)((void *)this)) + v1 - 40);
        if (v2 == 0) goto continue_b6;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc5d78));
        v4 = (v2 - v3->f0x0_64) / v3->f0x8_32;
        v5 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
        v6 = (v5 & 0x7f000000) != 0 ? v5 : (v4 & 0xffffff) | 0x1000000;
        v7 = v3->f0x20_64;
        v3->f0x10_32 = v3->f0x10_32 - 1;
        v8 = v6 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v7 & 0xffffff) | (v6 & 0x7f000000);
            v9 = v3->f0x20_64;
            v10 = v7 == v9;
            v3->f0x20_64 = v10 ? ((v7 & 0xffffffff00000000) + 0x100000000) | v8 : v9;
            if (v7 != v9) {
                v7 = v10 ? v7 : v9;
            } else {
                break;
            }
        }
        if (v3->f0x18_64 != 0) {
            sub_140189080(v3, ((void *)(v2)));
        }
    continue_b6:
        v1 = v1 - 96;
    } while (v1 != 0xba50);
    v11 = 0xba40;
    do {
        v12 = *(uint64_u *)(((char *)((void *)this)) + v11 - 40);
        if (v12 == 0) goto continue_b13;
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc5d78));
        v14 = (v12 - v13->f0x0_64) / v13->f0x8_32;
        v15 = ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0x7f000000) | v14) + 0x1000000;
        v16 = (v15 & 0x7f000000) != 0 ? v15 : (v14 & 0xffffff) | 0x1000000;
        v17 = v13->f0x20_64;
        v13->f0x10_32 = v13->f0x10_32 - 1;
        v18 = v16 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v13->f0x28_64 + (v18 << 2)) = ((uint32_t)v17 & 0xffffff) | (v16 & 0x7f000000);
            v19 = v13->f0x20_64;
            v20 = v17 == v19;
            v13->f0x20_64 = v20 ? ((v17 & 0xffffffff00000000) + 0x100000000) | v18 : v19;
            if (v17 != v19) {
                v17 = v20 ? v17 : v19;
            } else {
                break;
            }
        }
        if (v13->f0x18_64 != 0) {
            sub_140189080(v13, ((void *)(v12)));
        }
    continue_b13:
        v11 = v11 - 96;
    } while (v11 != 64);
    v21 = this->f0x30_32;
    if (v21 != 0) {
        v22 = 0;
        v23 = v21;
        do {
            v24 = ((struct s_142994d70_34 *)(*(ptr_u *)(this->f0x28_64 + (v22 << 3))));
            if (v24 == NULL) goto continue_b19;
            do {
                v25 = (struct s_142994d70_34 *)v24->f0x10_64;
                sub_144d9c130(((uint64_t)(v24)));
                v24 = v25;
            } while (v24 != NULL);
            v23 = this->f0x30_32;
        continue_b19:
            v22 = v22 + 1;
        } while (v22 < v23);
    }
    v26 = this->f0x28_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    this->f0x30_32 = 0;
    return 0;
}

struct class_1463093a0 *class_1463093a0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_140d95680_0 *v3;
    uint64_t v4;

    this->vt = ((struct class_1463093a0_vtbl *)((void *)&g_1463093a0));
    v1 = (void *)this->f0xd2b0_64;
    v2 = this->f0xd2a4_32;
    if (v2 != 0) {
        v3 = ((struct s_140d95680_0 *)(((char *)(v1)) + 160));
        v4 = (uint64_t)v2 * 208;
        do {
            sub_140d95680(v3);
            v3 = ((struct s_140d95680_0 *)(((char *)((void *)v3)) + 208));
            v4 = v4 - 208;
        } while (v4 != 0);
        v1 = (void *)this->f0xd2b0_64;
    }
    this->f0xd2a4_32 = 0;
    if (((v1 == NULL) | ((uint64_t)this + 0xd2c0 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xd2a0_32 = 8;
    this->f0xd2b0_64 = 0;
    ((struct class_14630aa00 *)((struct class_14630aa00 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
