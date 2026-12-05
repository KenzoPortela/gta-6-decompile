#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a9ce70.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/1427e5010.h"
#include "unsorted/144d9a260.h"

void sub_145a9ce70(void)
{
    struct class_1462ee2a0 *v1;

    v1 = (struct class_1462ee2a0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1462ee2a0 *)(v1))->ctor();
    }
    return;
}

struct class_1462ee2a0 *class_1462ee2a0::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ee2a0_vtbl *)((void *)&g_1462ee2a0));
    this->f0x20_16 = 1;
    return this;
}
