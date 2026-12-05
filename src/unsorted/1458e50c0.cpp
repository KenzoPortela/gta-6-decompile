#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e50c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14190fa50.h"
#include "unsorted/14190fb40.h"
#include "unsorted/142928800.h"
#include "unsorted/142928840.h"
#include "unsorted/144d9a260.h"

void sub_1458e50c0(void)
{
    struct class_146301730 *v1;

    v1 = (struct class_146301730 *)sub_144d9c160(168);
    if (v1 != NULL) {
        ((struct class_146301730 *)(v1))->ctor();
    }
    return;
}

struct class_146301730 *class_146301730::ctor()
{
    ((struct class_1463016d0 *)((struct class_1463016d0 *)this))->ctor();
    this->vt = ((struct class_146301730_vtbl *)((void *)&g_146301730));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 128)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 144)), 0, 0);
    this->f0xa0_16 = 0;
    return this;
}
