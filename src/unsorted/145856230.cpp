#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145856230.h"
#include "unsorted/140a76730.h"
#include "unsorted/1422cc940.h"
#include "unsorted/144f97130.h"
#include "unsorted/1456d0270.h"
#include "unsorted/1456d02b0.h"

void class_14619cdc0::vf8()
{
    struct class_14619cdc0 *v1;

    v1 = (struct class_14619cdc0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14619cdc0 *)(v1))->ctor_2(this);
    }
    return;
}

struct class_14619cdc0 *class_14619cdc0::ctor_2(struct class_14619cdc0 *a2)
{
    ((struct class_14630f660 *)((struct class_14630f660 *)this))->ctor_2(((struct class_14630f660 *)(a2)));
    this->vt = ((struct class_14619cdc0_vtbl *)((void *)&g_14619cdc0));
    this->f0x8_64 = (uint64_t)&g_14619ce18;
    this->f0x20_32 = a2->f0x20_32;
    return this;
}

struct class_14630f660 *class_14630f660::ctor_2(struct class_14630f660 *a2)
{
    ((struct class_14630fe20 *)((struct class_14630fe20 *)this))->ctor(a2->f0x10_64);
    this->vt = ((struct class_14630f660_vtbl *)((void *)&g_14630f660));
    this->f0x8_64 = (uint64_t)&g_14630f6b8;
    this->f0x18_64 = a2->f0x18_64;
    return this;
}
