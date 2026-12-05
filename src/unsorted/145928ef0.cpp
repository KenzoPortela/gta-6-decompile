#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145928ef0.h"
#include "unsorted/1416a6220.h"
#include "unsorted/144d9a260.h"

void sub_145928ef0(void)
{
    struct class_146323860 *v1;

    v1 = (struct class_146323860 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146323860 *)(v1))->ctor();
    }
    return;
}

struct class_146323860 *class_146323860::ctor()
{
    this->vt = ((struct class_146323860_vtbl *)((void *)&g_146323860));
    this->f0x8_64 = 0;
    return this;
}
