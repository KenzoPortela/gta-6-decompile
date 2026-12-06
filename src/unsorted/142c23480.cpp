#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c23480.h"
#include "unsorted/142c20010.h"
#include "unsorted/142c20060.h"
#include "unsorted/142c23410.h"
#include "unsorted/144f97130.h"

struct class_146348120 *class_146347e50::vf5()
{
    struct class_146348120 *v1;

    v1 = (struct class_146348120 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_146348120 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_146348120 *class_146348120::ctor(struct class_146347e50 *a2)
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->ctor(a2);
    this->vt = (void *)&g_146348120;
    return this;
}
