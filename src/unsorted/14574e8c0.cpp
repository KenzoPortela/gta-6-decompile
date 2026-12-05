#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574e8c0.h"
#include "unsorted/14080bcf0.h"
#include "unsorted/14080c3e0.h"
#include "unsorted/142f138d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14574e910.h"

void class_1463aac80::vf1()
{
    struct class_14639fe70 *v1;

    v1 = (struct class_14639fe70 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639fe70 *)(v1))->ctor(this);
    }
    return;
}

struct class_14639fe70 *class_14639fe70::ctor(struct class_1463aac80 *a2)
{
    ((struct class_14639fcd0 *)((struct class_14639fcd0 *)this))->ctor(a2);
    this->vt = ((struct class_14639fe70_vtbl *)((void *)&g_14639fe70));
    return this;
}
