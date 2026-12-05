#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a89ad0.h"
#include "unsorted/140669c40.h"
#include "unsorted/141223420.h"
#include "unsorted/142a42790.h"
#include "unsorted/144d9a260.h"

void sub_145a89ad0(void)
{
    struct class_146310820 *v1;

    v1 = (struct class_146310820 *)sub_144d9c160(464);
    if (v1 != NULL) {
        ((struct class_146310820 *)(v1))->ctor();
    }
    return;
}

struct class_146310820 *class_146310820::ctor()
{
    ((struct class_146310470 *)((struct class_146310470 *)this))->ctor();
    this->vt = ((struct class_146310820_vtbl *)((void *)&g_146310820));
    this->f0x8_64 = (uint64_t)&g_146310b78;
    this->f0x10_64 = (uint64_t)&g_146310b88;
    this->f0x18_64 = (uint64_t)&g_146310b98;
    this->f0x20_64 = (uint64_t)&g_146310ba8;
    this->f0x28_64 = (uint64_t)&g_146310bb8;
    this->f0x1c0_32 = 0;
    this->f0x1c4_64 = 0;
    return this;
}
