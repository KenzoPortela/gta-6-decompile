#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f13950.h"
#include "unsorted/140057650.h"
#include "unsorted/14080c3e0.h"
#include "unsorted/142f13900.h"
#include "unsorted/144f97130.h"
#include "unsorted/14574e910.h"

void class_1463aac60::vf1()
{
    struct class_14639fda0 *v1;

    v1 = (struct class_14639fda0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639fda0 *)(v1))->ctor(this);
    }
    return;
}

struct class_14659e650 *class_1463aac60__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a623a0));
}

struct class_14639fda0 *class_14639fda0::ctor(struct class_1463aac60 *a2)
{
    ((struct class_14639fcd0 *)((struct class_14639fcd0 *)this))->ctor(a2);
    this->vt = ((struct class_14639fda0_vtbl *)((void *)&g_14639fda0));
    return this;
}
