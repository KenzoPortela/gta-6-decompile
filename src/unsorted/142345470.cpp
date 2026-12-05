#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142345470.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/142344db0.h"
#include "unsorted/142344dc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1461b4cd0 *class_1461b4cd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461b4cd0_vtbl *)((void *)&g_1461bb560));
    this->f0x8_64 = (uint64_t)&g_1461bb5f8;
    this->f0x10_64 = (uint64_t)&g_1461bb608;
    this->f0x18_64 = (uint64_t)&g_1461bb618;
    this->f0x20_64 = (uint64_t)&g_1461bb628;
    this->f0x28_64 = (uint64_t)&g_1461bb638;
    this->f0x40_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x50_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
