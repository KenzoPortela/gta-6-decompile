#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c22d60.h"
#include "unsorted/142c20010.h"
#include "unsorted/142c20060.h"
#include "unsorted/142c22d20.h"
#include "unsorted/144f97130.h"

void class_146347ed0::vf5()
{
    struct class_146348260 *v1;

    v1 = (struct class_146348260 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_146348260 *)(v1))->ctor(this);
    }
    return;
}

struct class_146348260 *class_146348260::ctor(struct class_146347ed0 *a2)
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->ctor(((struct class_146347e10 *)(a2)));
    this->vt = ((struct class_146348260_vtbl *)((void *)&g_146348260));
    return this;
}
