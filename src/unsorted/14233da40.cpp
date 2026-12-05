#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14233da40.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_14233da40(void)
{
    struct class_1461b6850 *v1;

    v1 = (struct class_1461b6850 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_1461b6850 *)(v1))->ctor();
    }
    return;
}

void sub_14233da70(uint64_t a1, struct class_1461b6850 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b6850 *)(a2))->ctor(); return;
}

struct class_1461b6850 *class_1461b6850::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b6850_vtbl *)((void *)&g_1461b6850));
    this->f0x8_64 = (uint64_t)&g_1461b68e8;
    this->f0x10_64 = (uint64_t)&g_1461b68f8;
    this->f0x18_64 = (uint64_t)&g_1461b6908;
    this->f0x20_64 = (uint64_t)&g_1461b6918;
    this->f0x28_64 = (uint64_t)&g_1461b6928;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    return this;
}

void sub_14233daf0(void *a1, uint32_t a2)
{
    ((struct class_1461b6850 *)((struct class_1461b6850 *)((uint64_t)a1 - 40)))->deleting_dtor(a2); return;
}

struct class_1461b6850 *class_1461b6850::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1461b6850::dtor()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->vt = ((struct class_1461b6850_vtbl *)((void *)&g_1461b6850));
    this->f0x8_64 = (uint64_t)&g_1461b68e8;
    this->f0x10_64 = (uint64_t)&g_1461b68f8;
    this->f0x18_64 = (uint64_t)&g_1461b6908;
    this->f0x20_64 = (uint64_t)&g_1461b6918;
    this->f0x28_64 = (uint64_t)&g_1461b6928;
    v1 = this->f0x4a_16;
    if (v1 == 0) {
        ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor(); return;
    }
    v2 = (void *)this->f0x40_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v4)) + 8))));
        sub_144fb0750(((void *)(*(uint64_u *)v4)));
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor(); return;
}
