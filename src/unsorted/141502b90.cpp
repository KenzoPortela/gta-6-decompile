#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141502b90.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140669c40.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/1413b9460.h"
#include "unsorted/14148f720.h"
#include "unsorted/144d9a260.h"

struct class_1461b3b00 *sub_141502b90(void)
{
    struct class_1461b3b00 *v1;

    v1 = (struct class_1461b3b00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(376, 8);
    if (v1 != NULL) {
        ((struct class_1461b3b00 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b3b00 *class_1461b3b00::ctor()
{
    ((struct class_1461b44b0 *)((struct class_1461b44b0 *)this))->ctor();
    this->vt = ((struct class_1461b3b00_vtbl *)((void *)&g_1461b3b00));
    this->f0x8_64 = (uint64_t)&g_1461b3ba8;
    this->f0x10_64 = (uint64_t)&g_1461b3bb8;
    this->f0x18_64 = (uint64_t)&g_1461b3bc8;
    this->f0x20_64 = (uint64_t)&g_1461b3bd8;
    this->f0x28_64 = (uint64_t)&g_1461b3be8;
    this->f0x48_32 = 0;
    ((struct class_1461a9290 *)((struct class_1461a9290 *)((uint64_t)this + 80)))->ctor();
    sub_141502c50(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 352)));
    this->f0x170_8 = 0;
    this->f0x172_32 = 0;
    this->f0x176_8 = 1;
    return this;
}

struct s_141502c50_0 *sub_141502c50(struct s_141502c50_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x8_64 = 0;
    return a1;
}

struct class_1461b44b0 *class_1461b44b0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b44b0_vtbl *)((void *)&g_1461b44b0));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    this->f0x40_32 = 0;
    this->f0x44_16 = 0;
    return this;
}
