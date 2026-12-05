#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145834150.h"
#include "unsorted/14159d9e0.h"
#include "unsorted/14159da00.h"
#include "unsorted/142f17490.h"
#include "unsorted/144d9a260.h"

void sub_145834150(void)
{
    struct class_14639b1c0 *v1;

    v1 = (struct class_14639b1c0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14639b1c0 *)(v1))->ctor_2();
    }
    return;
}

struct class_14639b1c0 *class_14639b1c0::ctor_2()
{
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->ctor();
    this->vt = ((struct class_14639b1c0_vtbl *)((void *)&g_14639b1c0));
    this->f0x10_64 = 0;
    return this;
}
