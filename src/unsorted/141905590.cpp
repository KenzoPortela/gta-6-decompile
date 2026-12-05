#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141905590.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140669c40.h"
#include "unsorted/140fde8c0.h"
#include "unsorted/140fde930.h"
#include "unsorted/144d9a260.h"

void sub_141905590(void)
{
    struct class_14619d220 *v1;

    v1 = (struct class_14619d220 *)sub_144d9c160(360);
    if (v1 != NULL) {
        ((struct class_14619d220 *)(v1))->ctor();
    }
    return;
}

struct class_14619d220 *class_14619d220::ctor()
{
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->ctor();
    this->vt = ((struct class_14619d220_vtbl *)((void *)&g_14619d220));
    this->f0x8_64 = (uint64_t)&g_14619d408;
    this->f0x10_64 = (uint64_t)&g_14619d418;
    this->f0x18_64 = (uint64_t)&g_14619d428;
    this->f0x20_64 = (uint64_t)&g_14619d438;
    this->f0x28_64 = (uint64_t)&g_14619d448;
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    return this;
}
