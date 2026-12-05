#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416bebb0.h"
#include "unsorted/1416bec00.h"
#include "unsorted/144d9a260.h"

void sub_1416bebb0(void)
{
    struct class_14658dfb0 *v1;

    v1 = (struct class_14658dfb0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14658dfb0 *)(v1))->ctor();
    }
    return;
}

struct class_14658dfb0 *class_14658dfb0::ctor()
{
    ((struct class_14658df30 *)((struct class_14658df30 *)this))->ctor();
    this->vt = ((struct class_14658dfb0_vtbl *)((void *)&g_14658dfb0));
    return this;
}
