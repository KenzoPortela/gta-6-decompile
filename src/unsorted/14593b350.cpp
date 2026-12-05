#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593b350.h"
#include "unsorted/144d9a260.h"

void sub_14593b350(void)
{
    struct class_146323770 *v1;

    v1 = (struct class_146323770 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146323770 *)(v1))->ctor();
    }
    return;
}

struct class_146323770 *class_146323770::ctor()
{
    this->vt = ((struct class_146323770_vtbl *)((void *)&g_146323770));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
