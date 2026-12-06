#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a2f7c0.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453c8090.h"

struct class_14655c400 *sub_141a2f7c0(void)
{
    struct class_14655c400 *v1;

    v1 = (struct class_14655c400 *)sub_144d9c160(48, 16);
    if (v1 != NULL) {
        ((struct class_14655c400 *)(v1))->ctor();
    }
    return v1;
}

struct class_14655c400 *class_14655c400::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = (void *)&g_14655c400;
    sub_1453c8090((void *)this + 32);
    this->f0x28_32 = 0;
    return this;
}
