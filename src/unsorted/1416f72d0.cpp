#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f72d0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140678010.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a53260.h"
#include "unsorted/141264990.h"

struct class_1463c6900 *class_1463d8210__vf6(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_1416f72d0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463c6900 *v8;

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
            v8 = ((struct class_1463c6900 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463c6900 *)(v8))->ctor(a2, a3);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463c6900 *class_1463c6900::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463c30a0 *)((struct class_1463c30a0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463c6900_vtbl *)((void *)&g_1463c6900));
    this->f0x830_32 = 0;
    this->f0x834_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2032) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1936) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2000) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2048) = v256(0, 0, 0, 0);
    this->f0x836_8 = 1;
    this->f0x837_32 = 0;
    this->f0x83b_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2124) = v256(0, 0, 0, 0);
    this->f0x890_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2160) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x119;
    if ((*(uint8_t *)&g_14a955033 & 2) == 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x2000000;
    }
    if ((*(uint8_t *)&g_14a9550b3 & 2) == 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x2000000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
