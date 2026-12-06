#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c22bc0.h"
#include "unsorted/142c20010.h"
#include "unsorted/142c20060.h"
#include "unsorted/142c22b80.h"
#include "unsorted/144f97130.h"

struct class_146348300 *class_146347f10::vf5()
{
    struct class_146348300 *v1;

    v1 = (struct class_146348300 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_146348300 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_146348300 *class_146348300::ctor(struct class_146347f10 *a2)
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->ctor(a2);
    this->vt = (void *)&g_146348300;
    return this;
}
