#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423451a0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/142344dc0.h"
#include "unsorted/142344e30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1461a9ca0 *class_1461bb638::ctor(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = (void *)this - 40;
    v1->vt = (void *)&g_1461bb560;
    *(ptr_u *)((void *)this - 32) = (void *)&g_1461bb5f8;
    *(ptr_u *)((void *)this - 24) = (void *)&g_1461bb608;
    *(ptr_u *)((void *)this - 16) = (void *)&g_1461bb618;
    *(ptr_u *)((void *)this - 8) = (void *)&g_1461bb628;
    this->vt = (void *)&g_1461bb638;
    this->f0x18_64 = (uint64_t)&g_146317150;
    sub_144fb0750(this->f0x28_64);
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 104);
    }
    return v1;
}
