#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b63930.h"
#include "unsorted/140669c40.h"
#include "unsorted/141223420.h"
#include "unsorted/142a34f00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a89ad0.h"

void sub_145b63930(void)
{
    struct class_14631b7f0 *v1;

    v1 = (struct class_14631b7f0 *)sub_144d9c160(464);
    if (v1 != NULL) {
        ((struct class_14631b7f0 *)(v1))->ctor();
    }
    return;
}

struct class_14631b7f0 *class_14631b7f0::ctor()
{
    ((struct class_146310470 *)((struct class_146310470 *)this))->ctor();
    this->f0x1c0_64 = 0;
    this->f0x1c8_32 = 0;
    this->vt = ((struct class_14631b7f0_vtbl *)((void *)&g_14631b7f0));
    this->f0x8_64 = (uint64_t)&g_146310b78;
    this->f0x10_64 = (uint64_t)&g_146310b88;
    this->f0x18_64 = (uint64_t)&g_146310b98;
    this->f0x20_64 = (uint64_t)&g_146310ba8;
    this->f0x28_64 = (uint64_t)&g_146310bb8;
    return this;
}
