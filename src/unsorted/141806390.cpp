#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141806390.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/1401e6b00.h"
#include "unsorted/14132fa10.h"

struct class_1465cfd10 *class_1465d0180::vf1(struct s_14007cb10_32 *a2)
{
    struct s_141806390_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465cfd10 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
            v8 = ((struct class_1465cfd10 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465cfd10 *)(v8))->ctor(a2, this);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1465cfd10 *class_1465cfd10::ctor(struct s_14007cb10_32 *a2, struct class_1465d0180 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->f0x2f_8 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    if (a2 != NULL) {
        this->f0x38_32 = a2->f0x54_32;
    }
    this->vt = ((struct class_1465cfd10_vtbl *)((void *)&g_1465cfd10));
    this->f0x40_64 = (uint64_t)a3;
    this->f0x48_16 = 0;
    this->f0x4a_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xb0_64 = (uint64_t)&g_1465d24b0;
    this->f0xd0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    return this;
}
