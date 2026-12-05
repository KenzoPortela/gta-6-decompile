#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e5f40.h"
#include "unsorted/140669c40.h"
#include "unsorted/141223420.h"
#include "unsorted/1414f55f0.h"
#include "unsorted/1419aa780.h"
#include "unsorted/144d9a260.h"

void sub_1459e5f40(void)
{
    struct class_1461a3160 *v1;

    v1 = (struct class_1461a3160 *)sub_144d9c160(456);
    if (v1 != NULL) {
        ((struct class_1461a3160 *)(v1))->ctor();
    }
    return;
}

struct class_1461a3160 *class_1461a3160::ctor()
{
    ((struct class_146310470 *)((struct class_146310470 *)this))->ctor();
    this->vt = ((struct class_1461a3160_vtbl *)((void *)&g_1461a3160));
    this->f0x8_64 = (uint64_t)&g_1461a34b8;
    this->f0x10_64 = (uint64_t)&g_1461a34c8;
    this->f0x18_64 = (uint64_t)&g_1461a34d8;
    this->f0x20_64 = (uint64_t)&g_1461a34e8;
    this->f0x28_64 = (uint64_t)&g_1461a34f8;
    this->f0x1c0_32 = 0;
    this->f0x1c4_8 = 0;
    return this;
}
