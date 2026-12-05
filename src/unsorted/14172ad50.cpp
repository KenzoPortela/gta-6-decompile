#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14172ad50.h"
#include "unsorted/144d9a260.h"

void sub_14172ad50(void)
{
    struct class_14633ee00 *v1;

    v1 = (struct class_14633ee00 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633ee00 *)(v1))->ctor();
    }
    return;
}

struct class_14633ee00 *class_14633ee00::ctor()
{
    this->vt = ((struct class_14633ee00_vtbl *)((void *)&g_14633ee00));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
