#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cedb60.h"
#include "unsorted/1408f7020.h"
#include "unsorted/140c00e20.h"
#include "unsorted/14112db50.h"
#include "unsorted/1415a5040.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/141ce5450.h"
#include "unsorted/145a4d9c0.h"

struct class_146394160 *class_146394160::ctor(void *a2, void *a3, struct class_14670ed20 *a4, uint32_t a5)
{
    uint64_t v1;
    void *v2, *v4, *v5, *v7;
    uint32_t v3, v6;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor_2(((uint64_t)(a2)), a3, a5);
    this->vt = ((struct class_146394160_vtbl *)((void *)&g_146394160));
    this->f0x150_64 = (uint64_t)&g_14655d050;
    v1 = a4->f0xd_64;
    this->f0x158_64 = a4->f0x8_64;
    this->f0x15d_64 = v1;
    this->f0x150_64 = (uint64_t)&g_14670ed20;
    this->f0x168_64 = a4->f0x18_64;
    v2 = ((char *)((void *)this)) + 368;
    *(uint128_u *)v2 = 0;
    v3 = a4->f0x24_32;
    if (v3 != 0) {
        v4 = (void *)a4->f0x28_64;
        sub_145a4d9c0(((struct s_140058f30_0 *)(v2)), v3);
        memcpy(((void *)(this->f0x178_64)), v4, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
        this->f0x174_32 = v3;
    }
    v5 = ((char *)((void *)this)) + 384;
    *(uint128_u *)v5 = 0;
    v6 = a4->f0x34_32;
    if (v6 != 0) {
        v7 = (void *)a4->f0x38_64;
        sub_1418d8b20(((struct s_1409cd730_32 *)(v5)), v6);
        memcpy(((void *)(this->f0x188_64)), v7, (uint64_t)v6 << 2);
        this->f0x184_32 = v6;
    }
    this->f0x198_64 = (uint64_t)this + 416;
    this->f0x190_64 = 4;
    return this;
}
