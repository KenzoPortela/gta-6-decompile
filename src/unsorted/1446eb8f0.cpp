#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446eb8f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1422390c0.h"
#include "unsorted/142d34b00.h"
#include "unsorted/143854460.h"

struct class_146665bd0 *class_146665bd0::ctor(struct s_1400016d0_33 *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146665bd0_vtbl *)((void *)&g_146665bd0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    ((struct class_14666d538 *)((struct class_14666d538 *)((uint64_t)this + 288)))->ctor(a2);
    this->f0x400_8 = a3;
    this->f0x404_32 = a4;
    this->f0x408_32 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 1040) = 0;
    this->f0x420_64 = 0x1ffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 4;
    if ((*(uint8_t *)&g_14a955010 & 0x10) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x10;
    }
    if ((*(uint8_t *)&g_14a955090 & 0x10) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x10;
    }
    return this;
}

struct class_146665bd0 *class_146665bd0::vf4()
{
    struct s_1446eb9c0_32 *v1;
    uint64_t v2, v3, v4, v6, v11, v13;
    bool v5;
    void *v7;
    struct class_146665bd0 *v8;
    uint32_t v9, v10, v16, v17;
    uint8_t v12;
    struct s_14385fd80_1 *v14;
    struct s_1446eb9c0_33 *v15;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v8 = ((struct class_146665bd0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x160_32;
            v10 = this->f0x408_32;
            v11 = this->f0x404_32;
            v12 = this->f0x400_8;
            v13 = (uint64_t)v9 & 0x1ffff;
            if (v13 == 0x1ffff) {
                v14 = NULL;
            } else {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) {
                    v14 = NULL;
                } else {
                    v16 = v15->f0x30_32;
                    v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                    v14 = (struct s_14385fd80_1 *)((((v9 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0);
                }
            }
            ((struct class_146665bd0 *)(v8))->ctor(v14, v12, v11, v10);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
