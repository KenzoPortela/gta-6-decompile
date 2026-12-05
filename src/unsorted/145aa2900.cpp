#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa2900.h"
#include "unsorted/1440327a0.h"
#include "unsorted/1440327b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457fa6f0.h"

void sub_145aa2900(void)
{
    struct class_14658e410 *v1;

    v1 = (struct class_14658e410 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_14658e410 *)(v1))->ctor();
    }
    return;
}

struct class_14658e410 *class_14658e410::ctor()
{
    ((struct class_14658e340 *)((struct class_14658e340 *)this))->ctor();
    this->f0x40_64 = 0;
    this->vt = ((struct class_14658e410_vtbl *)((void *)&g_14658e410));
    return this;
}
