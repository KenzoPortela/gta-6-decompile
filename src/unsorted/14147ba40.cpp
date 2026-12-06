#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14147ba40.h"
#include "unsorted/140878980.h"
#include "unsorted/144d9a260.h"

struct class_146326d60 *sub_14147ba40(void)
{
    struct class_146326d60 *v1;

    v1 = (struct class_146326d60 *)sub_144d9c160(48, 16);
    if (v1 != NULL) {
        ((struct class_146326d60 *)(v1))->ctor();
    }
    return v1;
}

struct class_146326d60 *class_146326d60::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = (void *)&g_146326d60;
    *(uint128_t *)((void *)this + 16) = 0;
    this->f0x20_64 = 0;
    return this;
}
