#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413e1d60.h"
#include "unsorted/140007980.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1405005f0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1412647e0.h"

struct class_1463c3be0 *class_1463d7c70__vf6(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_1413e1d60_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463c3be0 *v8;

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
            v8 = ((struct class_1463c3be0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463c3be0 *)(v8))->ctor(a2, a3);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463c3be0 *class_1463c3be0::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->ctor(a2, a3, 1);
    this->vt = ((struct class_1463c3be0_vtbl *)((void *)&g_1463c3be0));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x112;
    if ((*(uint8_t *)&g_14a955032 & 4) == 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x40000;
    }
    if ((*(uint8_t *)&g_14a9550b2 & 4) == 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x40000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
