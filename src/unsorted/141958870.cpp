#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141958870.h"
#include "unsorted/1416bebb0.h"
#include "unsorted/1416bec00.h"
#include "unsorted/144d9a260.h"

void sub_141958870(void)
{
    struct class_14658dff0 *v1;

    v1 = (struct class_14658dff0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14658dff0 *)(v1))->ctor();
    }
    return;
}

struct class_14658dff0 *class_14658dff0::ctor()
{
    ((struct class_14658df30 *)((struct class_14658df30 *)this))->ctor();
    this->vt = ((struct class_14658dff0_vtbl *)((void *)&g_14658dff0));
    this->f0x10_8 = 0;
    return this;
}
