#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b94400.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140669c40.h"
#include "unsorted/140fde930.h"
#include "unsorted/144d9a260.h"

void sub_145b94400(void)
{
    struct class_14619d520 *v1;

    v1 = (struct class_14619d520 *)sub_144d9c160(400);
    if (v1 != NULL) {
        ((struct class_14619d520 *)(v1))->ctor();
    }
    return;
}

struct class_14619d520 *class_14619d520::ctor()
{
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->ctor();
    this->vt = ((struct class_14619d520_vtbl *)((void *)&g_14619d520));
    this->f0x8_64 = (uint64_t)&g_14619d708;
    this->f0x10_64 = (uint64_t)&g_14619d718;
    this->f0x18_64 = (uint64_t)&g_14619d728;
    this->f0x20_64 = (uint64_t)&g_14619d738;
    this->f0x28_64 = (uint64_t)&g_14619d748;
    this->f0x158_64 = (uint64_t)&g_14619d760;
    this->f0x160_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0x3f800000;
    this->f0x18c_16 = 0;
    return this;
}
