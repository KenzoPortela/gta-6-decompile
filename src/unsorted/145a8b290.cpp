#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8b290.h"
#include "unsorted/141223280.h"
#include "unsorted/141223310.h"
#include "unsorted/1443972e0.h"
#include "unsorted/144d9a260.h"

void sub_145a8b290(void)
{
    struct class_1465ec9d0 *v1;

    v1 = (struct class_1465ec9d0 *)sub_144d9c160(208);
    if (v1 != NULL) {
        ((struct class_1465ec9d0 *)(v1))->ctor();
    }
    return;
}

struct class_1465ec9d0 *class_1465ec9d0::ctor()
{
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->ctor();
    this->vt = ((struct class_1465ec9d0_vtbl *)((void *)&g_1465ec9d0));
    return this;
}
