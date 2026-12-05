#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145964230.h"
#include "unsorted/142e8fb70.h"
#include "unsorted/144d9a260.h"

void sub_145964230(void)
{
    struct class_1462ea3b0 *v1;

    v1 = (struct class_1462ea3b0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1462ea3b0 *)(v1))->ctor();
    }
    return;
}

struct class_1462ea3b0 *class_1462ea3b0::ctor()
{
    this->vt = ((struct class_1462ea3b0_vtbl *)((void *)&g_1462ea3b0));
    this->f0x8_64 = 0xbf80000041c80000;
    this->f0x10_8 = 0;
    return this;
}
