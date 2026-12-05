#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574e7f0.h"
#include "unsorted/14080bae0.h"
#include "unsorted/1418abd90.h"
#include "unsorted/142f11fd0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14574e840.h"

void class_1463aad20::vf1()
{
    struct class_14639f2f0 *v1;

    v1 = (struct class_14639f2f0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14639f2f0 *)(v1))->ctor(this);
    }
    return;
}

struct class_14639f2f0 *class_14639f2f0::ctor(struct class_1463aad20 *a2)
{
    ((struct class_1463a0030 *)((struct class_1463a0030 *)this))->ctor(((struct class_14639f3e0 *)(a2)));
    this->vt = ((struct class_14639f2f0_vtbl *)((void *)&g_14639f2f0));
    return this;
}
