#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b54f50.h"
#include "unsorted/140669c40.h"
#include "unsorted/140938880.h"
#include "unsorted/140fde930.h"
#include "unsorted/144d9a260.h"

void sub_145b54f50(void)
{
    struct class_1461a2f00 *v1;

    v1 = (struct class_1461a2f00 *)sub_144d9c160(344);
    if (v1 != NULL) {
        ((struct class_1461a2f00 *)(v1))->ctor();
    }
    return;
}

struct class_1461a2f00 *class_1461a2f00::ctor()
{
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->ctor();
    this->vt = ((struct class_1461a2f00_vtbl *)((void *)&g_1461a2f00));
    this->f0x8_64 = (uint64_t)&g_1461a30e8;
    this->f0x10_64 = (uint64_t)&g_1461a30f8;
    this->f0x18_64 = (uint64_t)&g_1461a3108;
    this->f0x20_64 = (uint64_t)&g_1461a3118;
    this->f0x28_64 = (uint64_t)&g_1461a3128;
    this->f0x148_32 = this->f0x148_32 | 8;
    return this;
}
