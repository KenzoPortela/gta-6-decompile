#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458105b0.h"
#include "unsorted/141b39860.h"
#include "unsorted/144d9a260.h"

void sub_1458105b0(void)
{
    struct class_14633efe0 *v1;

    v1 = (struct class_14633efe0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633efe0 *)(v1))->ctor();
    }
    return;
}

struct class_14633efe0 *class_14633efe0::ctor()
{
    this->vt = ((struct class_14633efe0_vtbl *)((void *)&g_14633efe0));
    this->f0x8_64 = 2;
    return this;
}
