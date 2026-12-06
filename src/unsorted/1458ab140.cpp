#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ab140.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1418d30f0.h"
#include "unsorted/144d9a260.h"

struct class_14638d6a0 *sub_1458ab140(void)
{
    struct class_14638d6a0 *v1;

    v1 = (struct class_14638d6a0 *)sub_144d9c160(120, 8);
    if (v1 != NULL) {
        ((struct class_14638d6a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14638d6a0 *class_14638d6a0::ctor()
{
    ((struct class_14638d650 *)((struct class_14638d650 *)this))->ctor();
    this->vt = (void *)&g_14638d6a0;
    this->f0x70_8 = 0;
    return this;
}
