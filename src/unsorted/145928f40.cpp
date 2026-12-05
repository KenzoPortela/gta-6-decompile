#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145928f40.h"
#include "unsorted/1416a6280.h"
#include "unsorted/144d9a260.h"

void sub_145928f40(void)
{
    struct class_146323830 *v1;

    v1 = (struct class_146323830 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146323830 *)(v1))->ctor();
    }
    return;
}

struct class_146323830 *class_146323830::ctor()
{
    this->vt = ((struct class_146323830_vtbl *)((void *)&g_146323830));
    this->f0x8_64 = 0;
    return this;
}
