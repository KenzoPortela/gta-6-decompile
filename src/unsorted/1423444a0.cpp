#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423444a0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/1416f6fd0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/142344250.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1461a9ca0 *class_1461bb700::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = (void *)this - 16;
    v1->vt = (void *)&g_1461bb650;
    *(ptr_u *)((void *)this - 8) = (void *)&g_1461bb6f0;
    this->vt = (void *)&g_1461bb700;
    this->f0x8_64 = (uint64_t)&g_1461bb710;
    this->f0x10_64 = (uint64_t)&g_1461bb720;
    this->f0x18_64 = (uint64_t)&g_1461bb730;
    this->f0x38_64 = (uint64_t)&g_146317150;
    sub_144fb0750(this->f0x48_64);
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 96);
    }
    return v1;
}
