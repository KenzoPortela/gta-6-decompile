#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a4790.h"
#include "unsorted/144d9a260.h"

void sub_1414a4790(void)
{
    struct class_14633ee30 *v1;

    v1 = (struct class_14633ee30 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633ee30 *)(v1))->ctor();
    }
    return;
}

struct class_14633ee30 *class_14633ee30::ctor()
{
    this->vt = ((struct class_14633ee30_vtbl *)((void *)&g_14633ee30));
    this->f0x8_64 = 0;
    return this;
}
