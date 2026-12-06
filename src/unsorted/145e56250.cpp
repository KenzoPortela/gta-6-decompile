#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e56250.h"
#include "unsorted/140a85da0.h"
#include "unsorted/144da3240.h"
#include "unsorted/144fb4270.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1453758b0.h"

int8_t class_14662dfd0::vf1()
{
    void *v1;
    uint128_t v2;

    v1 = (void *)this + 104;
    *(uint128_t *)((void *)this + 128) = 0;
    *(uint128_u *)((void *)this + 152) = 0;
    this->f0xa8_32 = 0;
    sub_1453758b0(v1, 0.001f, 1);
    sub_144fb4270(sub_144da3240(this->f0x40_64), 16,   &v2);
    return sub_1450c4da0(v1, v2);
}
