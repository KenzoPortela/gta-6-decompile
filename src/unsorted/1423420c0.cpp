#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423420c0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14232c610.h"
#include "unsorted/142341de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1461a9ca0 *class_1461bb908::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = (void *)this - 8;
    v1->vt = (void *)&g_1461bb870;
    this->vt = (void *)&g_1461bb908;
    this->f0x8_64 = (uint64_t)&g_1461bb918;
    this->f0x10_64 = (uint64_t)&g_1461bb928;
    this->f0x18_64 = (uint64_t)&g_1461bb938;
    this->f0x20_64 = (uint64_t)&g_1461bb948;
    this->f0x48_64 = (uint64_t)&g_146317150;
    sub_144fb0750(this->f0x58_64);
    sub_14232d3e0(v1);
    if (a2 != 0) {
        sub_144d9c130(v1, 104);
    }
    return v1;
}
