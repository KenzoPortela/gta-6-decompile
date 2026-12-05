#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ae3d0.h"
#include "unsorted/1442be780.h"
#include "unsorted/1442be940.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14585eba0.h"

void sub_1459ae3d0(void)
{
    struct class_1465ce7f0 *v1;

    v1 = (struct class_1465ce7f0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1465ce7f0 *)(v1))->ctor();
    }
    return;
}

struct class_1465ce7f0 *class_1465ce7f0::ctor()
{
    ((struct class_1465ce7d0 *)((struct class_1465ce7d0 *)this))->ctor();
    this->vt = ((struct class_1465ce7f0_vtbl *)((void *)&g_1465ce7f0));
    this->f0x28_64 = 0x412000003f800000;
    return this;
}
