#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419074d0.h"
#include "unsorted/144d9a260.h"

void sub_1419074d0(void)
{
    struct class_146531308 *v1;

    v1 = (struct class_146531308 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146531308 *)(v1))->ctor();
    }
    return;
}

struct class_146531308 *class_146531308::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146531308_vtbl *)((void *)&g_146531308));
    this->f0x10_64 = 0;
    return this;
}
