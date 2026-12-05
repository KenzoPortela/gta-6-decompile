#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14234f060.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14148f720.h"
#include "unsorted/141502b90.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void class_1461b3bd8::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 32;
    *(ptr_u *)v1 = (void *)&g_1461b3b00;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461b3ba8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461b3bb8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461b3bc8;
    this->vt = ((struct class_1461b3bd8_vtbl *)((void *)&g_1461b3bd8));
    this->f0x8_64 = (uint64_t)&g_1461b3be8;
    this->f0x30_64 = (uint64_t)&g_146316cb0;
    this->f0x120_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x130_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
