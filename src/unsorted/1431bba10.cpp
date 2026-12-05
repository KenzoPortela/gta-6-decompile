#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431bba10.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14027f120.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/14156d2e0.h"
#include "unsorted/1417abe10.h"
#include "unsorted/1431bb9e0.h"
#include "unsorted/144e6d7e0.h"

struct class_1463d6100 *class_1463d8d70::vf2(uint64_t a2)
{
    struct s_1431bba10_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463d6100 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1463d6100 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463d6100 *)(v8))->ctor(this, a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463d6100 *class_1463d6100::ctor(struct class_1463d8d70 *a2, uint64_t a3)
{
    struct s_14027f120_0 *v1;

    ((struct class_1463d60c0 *)((struct class_1463d60c0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463d6100_vtbl *)((void *)&g_1463d6100));
    v1 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156)))));
    this->f0x20_32 = 0;
    if ((uint8_t)sub_14027f120(v1, 0xf99d92ca, ((char *)((void *)this)) + 32) == 0) {
        this->f0x20_32 = 0x40200000;
    }
    this->f0x24_32 = 0;
    if ((uint8_t)sub_14027f120(v1, 0xaed93151, ((char *)((void *)this)) + 36) == 0) {
        this->f0x24_32 = 0x40c00000;
    }
    return this;
}

struct class_1463d60c0 *class_1463d60c0::ctor(struct class_1463d8d70 *a2, uint64_t a3)
{
    ((struct class_1463d6080 *)((struct class_1463d6080 *)this))->ctor(a2, ((void *)(a3)));
    this->vt = ((struct class_1463d60c0_vtbl *)((void *)&g_1463d60c0));
    this->f0x18_32 = 0x3f800000;
    return this;
}
