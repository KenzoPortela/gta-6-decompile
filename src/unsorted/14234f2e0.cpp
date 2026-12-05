#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14234f2e0.h"
#include "unsorted/140669c40.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14148f720.h"
#include "unsorted/141502b90.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1461b3b00 *class_1461b3b00::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461b3b00_vtbl *)((void *)&g_1461b3b00));
    this->f0x8_64 = (uint64_t)&g_1461b3ba8;
    this->f0x10_64 = (uint64_t)&g_1461b3bb8;
    this->f0x18_64 = (uint64_t)&g_1461b3bc8;
    this->f0x20_64 = (uint64_t)&g_1461b3bd8;
    this->f0x28_64 = (uint64_t)&g_1461b3be8;
    this->f0x50_64 = (uint64_t)&g_146316cb0;
    this->f0x140_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x150_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
