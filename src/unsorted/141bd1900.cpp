#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd1900.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007980.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004c030.h"
#include "unsorted/140079270.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140281010.h"
#include "unsorted/140291880.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1406251a0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1412c9820.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145155df0.h"
#include "unsorted/1452247f0.h"

int32_t class_1464ee820__vf6(uint64_t a1, struct s_141bd1900_1 *a2, void *a3)
{
    struct s_141bd1900_32 *v1;
    struct s_141bd1900_33 *v2;
    uint32_t v3;
    struct s_141bd1900_34 *v4;
    struct s_141bd1900_35 *v5;
    struct s_141bd1900_36 *v6;
    struct s_140079270_0 *v7;
    struct s_141bd1900_37 *v8;
    uint64_t v9, v10, v11, v13;
    bool v12;
    void *v14, *v15;
    float v16;
    uint8_t local_58[16];

    v1 = (struct s_141bd1900_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v2 = (struct s_141bd1900_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x10_32 != 85) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_141bd1900_34 *)sub_144e23bb0(v3);
    if (v4 != NULL && (v4->f0x10_8 & 3) != 0) {
        return 0;
    }
    v5 = (struct s_141bd1900_35 *)sub_144fa1860(v3);
    if (v5 != NULL && (v5->f0xe48_8 & 0x40) != 0) {
        return 0;
    }
    v6 = (struct s_141bd1900_36 *)sub_1406253e0(((struct s_140225460_33 *)(v2)));
    if (v6 != NULL) {
        v7 = (struct s_140079270_0 *)sub_144d9f7c0(v6->f0x9c_32);
        if (v7 != NULL) {
            if ((uint8_t)sub_144eea730(v7, 1, 2) != 0) {
                return 0;
            }
        }
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = v8->f0x20_64;
        v12 = v9 == v11;
        v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
        if (v9 == v11) {
            v8->f0x10_32 = v8->f0x10_32 + 1;
            v13 = v8->f0x28_64 + v10;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
            v14 = (void *)v8->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v15);
            }
            v16 = f32_sqrt(v2->f0xf0_f32);
            ((struct class_146212a90 *)((struct class_146212a90 *)v2))->vf59(local_58);
            ((struct class_1466d4fa0 *)((struct class_1466d4fa0 *)v15))->ctor(v6, local_58, ((char *)((void *)v2)) + 192, v16);
            *(ptr_u *)a3 = v15;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v9 = v12 ? v9 : v11;
    }
    __trap("bp");
}

void *class_146212a90::vf59(void *a2)
{
    uint32_t v1, v3, v4;
    struct s_141bd1aa0_32 *v2;
    void *v5;
    uint128_t local_18;

    v1 = this->f0xbc_32;
    if (v1 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            local_18 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
            sub_144dc3790(&local_18, a2);
            return a2;
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}

struct class_1466d4fa0 *class_1466d4fa0::ctor(struct s_1400016d0_33 *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d4fa0_vtbl *)((void *)&g_1466d4fa0));
    sub_145224aa0(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 256)), a2);
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 320));
    *(uint128_t *)(((char *)((void *)this)) + 464) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 480) = *(uint128_t *)a4;
    this->f0x1f0_32 = v1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x90;
    if ((*(uint8_t *)&g_14a955022 & 1) == 0) {
        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x10000;
    }
    if ((*(uint8_t *)&g_14a9550a2 & 1) == 0) {
        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x10000;
    }
    return this;
}
