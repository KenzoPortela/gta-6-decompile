#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14124ca80.h"
#include "unsorted/144d9a260.h"

void sub_14124ca80(void)
{
    struct class_14633ee90 *v1;

    v1 = (struct class_14633ee90 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633ee90 *)(v1))->ctor();
    }
    return;
}

struct class_14633ee90 *class_14633ee90::ctor()
{
    this->vt = ((struct class_14633ee90_vtbl *)((void *)&g_14633ee90));
    this->f0x8_16 = 1;
    return this;
}
