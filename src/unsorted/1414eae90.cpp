#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414eae90.h"
#include "unsorted/1414eae40.h"

struct class_14655f3f0 *class_14655f3f0::ctor()
{
    this->vt = (void *)&g_14655f3f0;
    *(uint64_u *)((void *)this + 16) = 0x3f800000;
    *(uint64_u *)((void *)this + 24) = 0x3f80000000000000;
    *(uint64_u *)((void *)this + 32) = 0x3f80000000000000;
    *(uint64_u *)((void *)this + 40) = 0;
    *(uint64_u *)((void *)this + 48) = 0;
    *(uint64_u *)((void *)this + 56) = 0x3f800000;
    this->f0x50_64 = 0;
    *(uint128_t *)((void *)this + 64) = 0;
    return this;
}
