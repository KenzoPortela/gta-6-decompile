#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f67ba0.h"
#include "unsorted/14026adf0.h"
#include "unsorted/1403d6a30.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/145290580.h"

struct class_14618c280 *class_14618c280::ctor_2(uint64_t a2)
{
    this->vt = ((struct class_14618c280_vtbl *)((void *)&g_14618c280));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = a2;
    sub_145290d80(sub_144e3bfa0(((void *)(a2))), this);
    return this;
}
