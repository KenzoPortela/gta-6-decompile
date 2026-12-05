#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145855cc0.h"
#include "unsorted/144d9a260.h"

void sub_145855cc0(void)
{
    struct class_146323410 *v1;

    v1 = (struct class_146323410 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146323410 *)(v1))->ctor();
    }
    return;
}

struct class_146323410 *class_146323410::ctor()
{
    this->vt = ((struct class_146323410_vtbl *)((void *)&g_146323410));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
