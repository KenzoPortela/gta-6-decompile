#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14304c9a0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14048ebe0.h"
#include "unsorted/1408e1950.h"

struct class_1463be4b0 *class_1463be4b0::ctor(uint16_t a2)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463be4b0_vtbl *)((void *)&g_1463be4b0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    sub_14304ca30(this, a2);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x83;
    if ((*(uint8_t *)&g_14a955020 & 8) == 0) {
        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 8;
    }
    if ((*(uint8_t *)&g_14a9550a0 & 8) == 0) {
        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 8;
    }
    return this;
}

void sub_14304ca30(struct class_1463be4b0 *a1, uint16_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        if (a1->f0x128_32 != 0) {
            a1->f0x128_32 = 0;
        }
    } else {
        v1 = a2 + *(uint32_u *)&g_149e40a5c;
        if (a1->f0x128_32 != v1) {
            a1->f0x128_32 = v1;
            return;
        }
    }
    return;
}

struct class_1463be4b0 *class_1463be4b0::vf4()
{
    uint32_t v1;
    uint16_t v2;
    int32_t v3;
    struct s_14304ca70_32 *v4;
    uint64_t v5, v6, v7, v9;
    bool v8;
    void *v10;
    struct class_1463be4b0 *v11;

    v1 = this->f0x128_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_149e40a5c - v1;
        v2 = ~(v3 >> 31) & v3;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_1463be4b0 *)(((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5));
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            ((struct class_1463be4b0 *)(v11))->ctor(v2);
            return v11;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}
