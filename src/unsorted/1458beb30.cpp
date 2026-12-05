#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458beb30.h"
#include "unsorted/142bea8b0.h"
#include "unsorted/144d9a260.h"

void sub_1458beb30(void)
{
    struct class_14633ef20 *v1;

    v1 = (struct class_14633ef20 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633ef20 *)(v1))->ctor();
    }
    return;
}

struct class_14633ef20 *class_14633ef20::ctor()
{
    this->vt = ((struct class_14633ef20_vtbl *)((void *)&g_14633ef20));
    this->f0x8_32 = 0;
    return this;
}
