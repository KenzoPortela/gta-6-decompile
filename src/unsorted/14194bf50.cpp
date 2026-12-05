#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194bf50.h"
#include "unsorted/14159d980.h"
#include "unsorted/14159d9e0.h"
#include "unsorted/144d9a260.h"

void sub_14194bf50(void)
{
    struct class_14639dcb0 *v1;

    v1 = (struct class_14639dcb0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14639dcb0 *)(v1))->ctor();
    }
    return;
}

struct class_14639dcb0 *class_14639dcb0::ctor()
{
    ((struct class_14639b640 *)((struct class_14639b640 *)this))->ctor();
    this->vt = ((struct class_14639dcb0_vtbl *)((void *)&g_14639dcb0));
    this->f0x18_32 = 0;
    return this;
}
