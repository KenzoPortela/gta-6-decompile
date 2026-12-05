#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a9e8d0.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/1427e4a60.h"
#include "unsorted/144d9a260.h"

void sub_145a9e8d0(void)
{
    struct class_1462ee480 *v1;

    v1 = (struct class_1462ee480 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1462ee480 *)(v1))->ctor();
    }
    return;
}

struct class_1462ee480 *class_1462ee480::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ee480_vtbl *)((void *)&g_1462ee480));
    this->f0x20_32 = 0;
    return this;
}
