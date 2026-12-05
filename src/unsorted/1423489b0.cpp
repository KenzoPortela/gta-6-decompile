#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423489b0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/142348780.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1461bd480 *class_1461bd480::deleting_dtor(uint32_t a2)
{
    this->f0x40_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x50_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
