#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145997530.h"
#include "unsorted/140686620.h"
#include "unsorted/142be80b0.h"
#include "unsorted/142be80c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145810630.h"

void sub_145997530(void)
{
    struct class_14633fb20 *v1;

    v1 = (struct class_14633fb20 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14633fb20 *)(v1))->ctor();
    }
    return;
}

struct class_14633fb20 *class_14633fb20::ctor()
{
    ((struct class_14633fb00 *)((struct class_14633fb00 *)this))->ctor();
    this->vt = ((struct class_14633fb20_vtbl *)((void *)&g_14633fb20));
    this->f0x20_64 = 0;
    return this;
}
