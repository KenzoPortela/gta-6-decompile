#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144039cb0.h"
#include "unsorted/140151c40.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14503d800.h"

void class_146568d90::dtor()
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;

    this->vt = ((struct class_146568d90_vtbl *)((void *)&g_146568d90));
    v1 = (struct s_14503e5c0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    sub_14503e5c0(v2); return;
}
