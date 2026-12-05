#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c20010.h"
#include "unsorted/142c1ff90.h"
#include "unsorted/142c20060.h"
#include "unsorted/144f97130.h"

void class_146348050::vf5()
{
    struct class_146348760 *v1;

    v1 = (struct class_146348760 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_146348760 *)(v1))->ctor(this);
    }
    return;
}

struct class_146348760 *class_146348760::ctor(struct class_146348050 *a2)
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->ctor(((struct class_146347e10 *)(a2)));
    this->vt = ((struct class_146348760_vtbl *)((void *)&g_146348760));
    return this;
}
