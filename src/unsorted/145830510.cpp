#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145830510.h"
#include "unsorted/142dd2b60.h"
#include "unsorted/144d9a260.h"

struct class_14637ff40 *sub_145830510(void)
{
    struct class_14637ff40 *v1;

    v1 = (struct class_14637ff40 *)sub_144d9c160(72, 8);
    if (v1 != NULL) {
        ((struct class_14637ff40 *)(v1))->ctor();
    }
    return v1;
}

struct class_14637ff40 *class_14637ff40::ctor()
{
    ((struct class_14637ff20 *)((struct class_14637ff20 *)this))->ctor();
    this->vt = (void *)&g_14637ff40;
    *(v256_u *)((void *)this + 24) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 36) = v256(0, 0, 0, 0);
    return this;
}

struct class_14637ff20 *class_14637ff20::ctor()
{
    this->vt = (void *)&g_14637ff20;
    this->f0x8_64 = 0xbf800000bf800000;
    this->f0x10_32 = 0;
    return this;
}
