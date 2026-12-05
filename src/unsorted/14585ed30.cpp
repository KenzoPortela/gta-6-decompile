#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14585ed30.h"
#include "unsorted/14172f710.h"
#include "unsorted/14172f750.h"
#include "unsorted/142be8550.h"
#include "unsorted/142be8560.h"
#include "unsorted/144d9a260.h"

void sub_14585ed30(void)
{
    struct class_14633faa0 *v1;

    v1 = (struct class_14633faa0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14633faa0 *)(v1))->ctor();
    }
    return;
}

struct class_14633faa0 *class_14633faa0::ctor()
{
    ((struct class_14633fa80 *)((struct class_14633fa80 *)this))->ctor();
    this->vt = ((struct class_14633faa0_vtbl *)((void *)&g_14633faa0));
    this->f0x18_64 = 0;
    return this;
}
