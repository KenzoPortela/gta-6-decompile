#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c22a70.h"
#include "unsorted/142c20010.h"
#include "unsorted/142c20060.h"
#include "unsorted/142c22a30.h"
#include "unsorted/144f97130.h"

struct class_1463483a0 *class_146347f50::vf5()
{
    struct class_1463483a0 *v1;

    v1 = (struct class_1463483a0 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_1463483a0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463483a0 *class_1463483a0::ctor(struct class_146347f50 *a2)
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->ctor(a2);
    this->vt = (void *)&g_1463483a0;
    return this;
}
