#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d66960.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140844220.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/143d668f0.h"

void class_146546430::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    void *v4;
    struct class_1462f9ce8 *v8;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = a2;
            v3 = (v2 << 5) + (v2 << 6);
            v4 = ((char *)((void *)this)) + v3 + 56;
            v5 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 96;
                v5 = v5 - 96;
            } while (v5 != 0);
        }
    } else {
        v6 = a2;
        v7 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        v8 = ((struct class_1462f9ce8 *)(((char *)((void *)this)) + v7 + 56));
        v9 = (v6 << 5) + (v6 << 6) - v7;
        do {
            ((struct class_1462f9ce8 *)(v8))->ctor_7();
            v8 = ((struct class_1462f9ce8 *)(((char *)((void *)v8)) + 96));
            v9 = v9 - 96;
        } while (v9 != 0);
    }
    this->f0x34_32 = a2;
    return;
}

void sub_143d669f0(struct s_143d669f0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 56;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    a1->f0x30_64 = 6;
    return;
}

struct class_1462f9ce8 *class_1462f9ce8::ctor_7()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1462f9ce8_vtbl *)((void *)&g_1462f9ce8));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    this->f0x54_64 = 0xffffffff00000000;
    return this;
}
