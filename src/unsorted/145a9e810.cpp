#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a9e810.h"
#include "unsorted/141975a60.h"
#include "unsorted/141975ab0.h"
#include "unsorted/1422ec550.h"
#include "unsorted/144d9a260.h"

void sub_145a9e810(void)
{
    struct class_1461ae4b0 *v1;

    v1 = (struct class_1461ae4b0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1461ae4b0 *)(v1))->ctor();
    }
    return;
}

struct class_1461ae4b0 *class_1461ae4b0::ctor()
{
    ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)this))->ctor();
    this->vt = ((struct class_1461ae4b0_vtbl *)((void *)&g_1461ae4b0));
    this->f0x30_32 = 1;
    return this;
}
