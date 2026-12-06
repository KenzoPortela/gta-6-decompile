#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145960640.h"
#include "unsorted/14224a030.h"
#include "unsorted/144d9a260.h"

struct class_146196f80 *sub_145960640(void)
{
    struct class_146196f80 *v1;

    v1 = (struct class_146196f80 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        ((struct class_146196f80 *)(v1))->ctor();
    }
    return v1;
}

struct class_146196f80 *class_146196f80::ctor()
{
    this->vt = (void *)&g_146196f80;
    *(uint128_u *)((void *)this + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
